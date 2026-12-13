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

u64 F_1403812A0_sub_140380D30(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_140383EBC_sub_140383F69(u64, u64, u64, u64);
u64 F_14039CE10_sub_140383F69(u64, u64, u64, u64);
u64 F_1402D19C0_sub_14038404D(u64, u64, u64, u64);
u64 F_140382B70_sub_140387560(u64, u64, u64, u64);
u64 F_140382BA0_sub_140387560(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140387560(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140387560(u64, u64, u64, u64);
u64 F_140382C00_sub_140387DC0(u64, u64, u64, u64);
u64 F_14037BB60_sub_140388250(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140388250(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140388250(u64, u64, u64, u64);
u64 F_140382B70_sub_140388300(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140388698(u64, u64, u64, u64);
u64 F_140377F30_sub_140388A70(u64, u64, u64, u64);
u64 F_14037C0A0_sub_140388A70(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140388A70(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140388A70(u64, u64, u64, u64);
extern u8 g_rip_1426A48A8;
extern u8 g_rip_1426A6870;
extern u8 g_rip_1426A69F0;
u64 F_140372570_sub_140388B80(u64, u64, u64, u64);
u64 F_14037BB60_sub_140388B80(u64, u64, u64, u64);
u64 F_14037BBA0_sub_140388B80(u64, u64, u64, u64);
u64 F_140386CF0_sub_140388B80(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140388B80(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140388B80(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_140388B80(u64, u64, u64, u64);
extern u8 g_rip_1426A66F0;
u64 F_140385940_sub_140388ED0(u64, u64, u64, u64);
u64 F_140388E10_sub_140388ED0(u64, u64, u64, u64);
u64 F_140388E10_sub_140388F40(u64, u64, u64, u64);
u64 F_14020AD90_sub_140392620(u64, u64, u64, u64);
u64 F_1404E0910_sub_140392640(u64, u64, u64, u64);
u64 F_140392C10_sub_140392680(u64, u64, u64, u64);
u64 F_1404E0940_sub_140392680(u64, u64, u64, u64);
u64 F_140393560_sub_140393BE0(u64, u64, u64, u64);
u64 F_140394580_sub_140394040(u64, u64, u64, u64);
u64 F_140393C40_sub_14039415E(u64, u64, u64, u64);
u64 F_140393DF0_sub_14039415E(u64, u64, u64, u64);
extern u8 g_rip_1426A7EE8;
u64 F_1401FFE10_sub_140395090(u64, u64, u64, u64);
u64 F_1403955B0_sub_140395090(u64, u64, u64, u64);
extern u8 g_rip_1426A7FF8;
extern u8 g_rip_1426A8018;
extern u8 g_rip_1426A8030;
extern u8 g_rip_1426A8048;
extern u8 g_rip_1426A8068;
extern u8 g_rip_1426A8080;
u64 F_140396320_sub_140396B60(u64, u64, u64, u64);
u64 F_140396600_sub_140396B60(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140397870(u64, u64, u64, u64);
u64 F_1401FFE90_sub_140397870(u64, u64, u64, u64);
u64 F_14020AD90_sub_140397870(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140397870(u64, u64, u64, u64);
u64 F_14020AD90_sub_140397A55(u64, u64, u64, u64);
u64 F_1401FE710_sub_140397F6A(u64, u64, u64, u64);
u64 F_140397E90_sub_140398A00(u64, u64, u64, u64);
u64 F_1403982C0_sub_140398A00(u64, u64, u64, u64);
u64 F_140398AF0_sub_140398A00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140398DE7(u64, u64, u64, u64);
u64 F_1401FE710_sub_14039B26B(u64, u64, u64, u64);
u64 F_1401FFF20_sub_14039D650(u64, u64, u64, u64);
extern u8 g_rip_1425EEE10;
extern u8 g_rip_1426A4B28;
u64 F_140209CE0_sub_14039E820(u64, u64, u64, u64);
u64 F_1403C8320_sub_14039E820(u64, u64, u64, u64);
u64 F_14038C420_sub_1403A265E(u64, u64, u64, u64);
u64 F_1404DC9D0_sub_1403A3980(u64, u64, u64, u64);
u64 F_14038C5D0_sub_1403A4C50(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1403A80E0(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403AA060(u64, u64, u64, u64);
u64 F_1403B0F00_sub_1403AA090(u64, u64, u64, u64);
u64 F_1403CF070_sub_1403AA090(u64, u64, u64, u64);
u64 F_1403CF130_sub_1403AA090(u64, u64, u64, u64);
u64 F_1403CF940_sub_1403AA090(u64, u64, u64, u64);
u64 F_1403AE820_sub_1403AA390(u64, u64, u64, u64);
u64 F_1403B3AC0_sub_1403AA390(u64, u64, u64, u64);
u64 F_1403AEB70_sub_1403AA459(u64, u64, u64, u64);
extern u8 g_rip_1426A98B8;
extern u8 g_rip_142CAFDE0;
extern u8 g_rip_142CB0008;
u64 F_140209E60_sub_1403AACA0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403AACA0(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403AACA0(u64, u64, u64, u64);
extern u8 g_rip_1426A9918;
u64 F_140209E60_sub_1403AAF60(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403AAF60(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403AAF60(u64, u64, u64, u64);
extern u8 g_rip_1426A9AF8;
u64 F_140209E60_sub_1403AB0B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403AB0B0(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403AB0B0(u64, u64, u64, u64);
extern u8 g_rip_1426A9A38;
u64 F_14020AD90_sub_1403AB1E0(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403AB1E0(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403AC040(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403AC2B0(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403AC957(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1403AF208(u64, u64, u64, u64);
u64 F_1403B4EA0_sub_1403AF208(u64, u64, u64, u64);
extern u8 g_rip_1426A9598;
extern u8 g_rip_1426A9BC0;
u64 F_1403B4EA0_sub_1403AF500(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403AF500(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403AF500(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403AF500(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403AF500(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1403AFC8D(u64, u64, u64, u64);
u64 F_1403B4EA0_sub_1403AFC8D(u64, u64, u64, u64);
u64 F_1403CECE0_sub_1403B1300(u64, u64, u64, u64);
u64 F_1403D1B40_sub_1403B1300(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403B3320(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403B3430(u64, u64, u64, u64);
u64 F_1403D17B0_sub_1403B3430(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403B34D0(u64, u64, u64, u64);
u64 F_1403D1410_sub_1403B34D0(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403B34D0(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403B3540(u64, u64, u64, u64);
u64 F_1403D1650_sub_1403B3540(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403B3540(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403B3720(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403B3720(u64, u64, u64, u64);
extern u8 g_rip_1403CC420;
extern u8 g_rip_142CB0010;
u64 F_1403CC660_sub_1403B3A20(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1403B3A20(u64, u64, u64, u64);
extern u8 g_rip_1426A9388;
u64 F_1403CC660_sub_1403B3BF0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1403B3BF0(u64, u64, u64, u64);
u64 F_1403CC660_sub_1403B3E00(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1403B3E00(u64, u64, u64, u64);
extern u8 g_rip_142CAFDC8;
extern u8 g_rip_142CAFDD0;
extern u8 g_rip_142CAFDD8;
extern u8 g_rip_142CAFDE8;
extern u8 g_rip_142CAFDF0;
extern u8 g_rip_142CAFDF8;
extern u8 g_rip_142CAFE00;
extern u8 g_rip_142CAFE08;
extern u8 g_rip_142CAFE10;
extern u8 g_rip_142CAFE18;
u64 F_1403B7340_sub_1403B64D6(u64, u64, u64, u64);
extern u8 g_rip_1426A9F00;
u64 F_14020A000_sub_1403B66C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403B66C0(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403B66C0(u64, u64, u64, u64);
u64 F_140209E60_sub_1403B6A10(u64, u64, u64, u64);
u64 F_1403B6E2F_sub_1403B6E16(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403B6E16(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403B8EE0(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403B8EE0(u64, u64, u64, u64);
extern u8 g_rip_1403BA5F0;
extern u8 g_rip_142CAFE68;
u64 F_1403B4F30_sub_1403BA5B0(u64, u64, u64, u64);
u64 F_1403BA390_sub_1403BA5B0(u64, u64, u64, u64);
u64 F_1403CD170_sub_1403BA5B0(u64, u64, u64, u64);
u64 F_1403BC8F0_sub_1403BA790(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403BA976(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403BA976(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403BD340(u64, u64, u64, u64);
extern u8 g_rip_1403BE890;
extern u8 g_rip_142CAFEB8;
u64 F_1403BE3B0_sub_1403BE860(u64, u64, u64, u64);
u64 F_1403CD170_sub_1403BE860(u64, u64, u64, u64);
u64 F_140209E60_sub_1403BED90(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403BED90(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403BED90(u64, u64, u64, u64);
u64 F_1403BF640_sub_1403BF2C0(u64, u64, u64, u64);

u64 sub_140380D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1403812A0_sub_140380D30(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = (u64)(u32)(*(u8*)(rsi + 0x18));
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    *(u16*)(r15) = (u16)(rbx);
    return rax;
}

u64 sub_1403814C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403814D3;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403814D3;
    rax = (u64)(*(u16*)(rcx + 0x10));
    return rax;
    L_1403814D3:;
    rdx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140381504;
    rax = (u64)(*(u16*)(rdx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140381500;
    L_1403814F0:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403814F0;
    rax = (u64)(rcx);
    return rax;
    L_140381500:;
    rax = (u64)(rdx);
    return rax;
    L_140381504:;
    rax = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14038151C;
    L_140381510:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140381510;
    L_14038151C:;
    return rax;
    return rax;
}

u64 sub_1403817B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403817C0;
    rax = (u64)(*(u16*)(r8));
    return rax;
    L_1403817C0:;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_140381D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_1403820B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x8024ULL);
    *(u8*)(rbp - 0x7c) = (u8)(((*(u8*)(rbp - 0x7c)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x7c)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7c)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + rcx*4 - 0x4c)) & (u8)(0x24ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0xc8));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    if (!zf) goto L_1403820E2;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403820E2;
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403820E2:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403829DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140383400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140383400:;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0x120)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140383439;
    rdx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383400;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140383436;
    L_140383420:;
    rdx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383400;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140383420;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383400;
    L_140383436:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140383439:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140383436(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140383440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x68));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403834B6;
    rcx = (u64)(*(u16*)(rcx + 0x60));
    rdx = (u64)(*(u16*)(rax));
    r8 = (u64)(rax + rcx*8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383480;
    rcx = (u64)(rax + 8);
    rax = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140383476;
    L_140383465:;
    rdx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383480;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140383465;
    L_140383476:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403834B6;
    L_140383480:;
    rcx = (u64)(*(u16*)(rdx + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0x120)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403834B9;
    rdx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383480;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403834B6;
    L_1403834A0:;
    rdx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383480;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1403834A0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383480;
    L_1403834B6:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1403834B9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_140383F69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = F_14039CE10_sub_140383F69(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rbx));
    return F_140383EBC_sub_140383F69(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14038404D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x70) = (u16)(r15);
    rcx = (u64)(*(u16*)(rbp + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384065;
    rax = F_1402D19C0_sub_14038404D(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x58) = (u16)(r15);
    L_140384065:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403869B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403869BE;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1403869BE:;
    rsi = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140386F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi - 0x10));
    *(u16*)(rsi - 0x10) = (u16)(r12);
    *(u16*)(rbp - 0x59) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi - 8));
    *(u16*)(rsi - 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 8) = (u16)(r12);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(r12);
    rdi = (u64)(*(u16*)(rsi - 8));
    *(u16*)(rsi - 0x10) = (u16)(rax);
    *(u16*)(rsi - 8) = (u16)(rcx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140387560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx + 0x128);
    rbx = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_140387560(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F20_sub_140387560(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    r9 = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r10 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F60_sub_140387560(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140382BA0_sub_140387560(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx + 0x128);
    rbx = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_140387560(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F20_sub_140387560(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    r9 = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x88));
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(r14);
    rax = (u64)(*(u16*)(rsp + 0x80));
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x20)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F60_sub_140387560(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140382BA0_sub_140387560(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140387DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(((rcx) + (0x128ULL)));
    zf = ((u64)(((rcx) + (0x128ULL))) == 0); sf = ((u64)(((rcx) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140387DE1;
    rcx = (u64)(((rcx) + (0x110ULL)));
    zf = ((u64)(((rcx) + (0x110ULL))) == 0); sf = ((u64)(((rcx) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140387DE1:;
    rdx = (u64)(rsp + 0x30);
    rax = F_140382C00_sub_140387DC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140388250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(rbx + 0x28);
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_140388250(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1404E0F60_sub_140388250(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140388287;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140388289;
    L_140388287:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140388289:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rsp + 0x38));
    if (!zf) goto L_1403882A1;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403882A1;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1403882A1:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(u32)((((u32)(rbx)) ^ (*(u16*)(rdi + 0x4b))));
    zf = ((u32)((((u32)(rbx)) ^ (*(u16*)(rdi + 0x4b)))) == 0); sf = ((u32)((((u32)(rbx)) ^ (*(u16*)(rdi + 0x4b)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x28);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_140388250(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe0));
    rax = F_14037BB60_sub_140388250(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1404E0F60_sub_140388250(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140388300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx + 0x110);
    r13 = (u64)(rcx);
    rcx = (u64)(rbp - 9);
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_140388300(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0xd0));
    rdx = (u64)(rbp - 0x21);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x21));
    rdi = (u64)(*(u16*)(rbp - 0x19));
    return rax;
}

u64 sub_140388610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbp + 0xf);
    return rax;
}

u64 sub_140388698(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404E0F20_sub_140388698(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0xa0));
    rdx = (u64)(*(u16*)(rbp - 0x41));
    return rax;
}

u64 sub_140388A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F20_sub_140388A70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(rsp + 0x30);
    rdi = (u64)(*(u16*)(rbx + 0xf0));
    rcx = (u64)(*(u16*)(rax + 0x220));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_14037C0A0_sub_140388A70(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F60_sub_140388A70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F20_sub_140388A70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x70));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140388B03;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140388B21;
    L_140388B03:;
    rcx = (u64)(*(u16*)(rdi + 0x70));
    rbx = (u64)(*(u16*)(rdi + 0x80));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rax));
    rax = F_140377F30_sub_140388A70(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140388B21:;
    rcx = (u64)(rdi + 0x28);
    rax = F_1404E0F60_sub_140388A70(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140388B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140372570_sub_140388B80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140388BCA;
    rax = F_140372570_sub_140388B80(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140388BCA;
    rax = (u64)((u64)(&g_rip_1426A69F0));
    r9 = (u64)(u32)(0x174ULL);
    r8 = (u64)((u64)(&g_rip_1426A6870));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_140388B80(rcx, rdx, r8, r9);
    L_140388BCA:;
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F20_sub_140388B80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe0));
    rax = F_14037BB60_sub_140388B80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140388C0B;
    rcx = (u64)(*(u16*)(rbx + 0x90));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe0));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_14037BBA0_sub_140388B80(rcx, rdx, r8, r9);
    L_140388C0B:;
    rcx = (u64)(*(u16*)(rbx + 0xd0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_140386CF0_sub_140388B80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_140388B80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140388ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0x60));
    *(u16*)(rsi + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x68));
    *(u16*)(rsi + 0x68) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426A66F0));
    *(u16*)(rsi + 0x70) = (u16)(rax);
    rax = F_140385940_sub_140388ED0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0xa0));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 0xa0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xa8));
    *(u16*)(rsi + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xb0));
    *(u16*)(rsi + 0xb0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xb8));
    *(u16*)(rsi + 0xb8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xc0));
    *(u16*)(rsi + 0xc0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xc8));
    *(u16*)(rsi + 0xc8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xd0));
    *(u16*)(rsi + 0xd0) = (u16)(rax);
    *(u16*)(rsi) = (u16)(r15);
    r8 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rbp + 8));
    rcx = (u64)(r14);
    rax = F_140388E10_sub_140388ED0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(rax);
    r8 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(r14);
    rax = F_140388E10_sub_140388ED0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbp + 0x18));
    *(u8*)(rsi + 0x18) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140388F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp + 0xc8));
    *(u16*)(rsi + 0xc8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0xd0));
    *(u16*)(rsi + 0xd0) = (u16)(rax);
    *(u16*)(rsi) = (u16)(r15);
    r8 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rbp + 8));
    rcx = (u64)(r14);
    rax = F_140388E10_sub_140388F40(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(rax);
    r8 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(r14);
    rax = F_140388E10_sub_140388F40(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbp + 0x18));
    *(u8*)(rsi + 0x18) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14038C420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rcx + 0x18);
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(r12);
    rdi = (u64)(rdx);
    return rax;
}

u64 sub_14038CF5B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14038DB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038DB3B;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14038DB3B:;
    rcx = (u64)(u32)(*(u16*)(r9 + 0xb8));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(*(u16*)(rax + 0xb8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14038DB5C;
    rax = (u64)(*(u16*)(rax + 0xc0));
    { u16 _a = (u16)(*(u16*)(r9 + 0xc0)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    return rax;
    L_14038DB5C:;
    rax = (rax & ~0xFFULL) | (u8)(((sf != of) ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_14038E2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0xc0));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    return rax;
}

u64 sub_14038E30B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x480b75c0) = (u16)((*(u16*)(rbp + 0x480b75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x480b75c0)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x100));
    rax = (u64)(u32)(*(u16*)(rcx + 0x30));
    return rax;
}

u64 sub_14038F470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x109) = (u8)(1ULL);
    return rax;
}

u64 sub_14038F880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14038F890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140392260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140392342(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xe0) = (u16)(r15);
    return rax;
}

u64 sub_140392620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140392620(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140392640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx + 0x88);
    rdi = (u64)(r8);
    r14 = (u64)(rcx + 0x60);
    rsi = (u64)(rdx);
    rcx = (u64)(rbp);
    rax = F_1404E0910_sub_140392640(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    return rax;
}

u64 sub_140392680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403926AD;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_140392C10_sub_140392680(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rsi + 8) = (u8)(1ULL);
    *(u16*)(rsi) = (u16)(rax);
    goto L_1403926B1;
    L_1403926AD:;
    *(u8*)(rsi + 8) = (u8)(0ULL);
    L_1403926B1:;
    rcx = (u64)(rbp);
    rax = F_1404E0940_sub_140392680(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140393BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x200));
    { u16 _a = (u16)(*(u16*)(rdi + 0x200)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140393C31;
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    r9 = (u64)(rbx + 0x18);
    r8 = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)(rdi + 0x18);
    rcx = (u64)(*(u16*)(rdi + 0x20));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_140393560_sub_140393BE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140393C31;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140393C31:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140394040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x98) = (u16)(r14);
    rax = F_140394580_sub_140394040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x120);
    *(u16*)(rbx + 0xf0) = (u16)(r14);
    *(u16*)(rbx + 0xf8) = (u16)(r14);
    *(u16*)(rbx + 0x100) = (u16)(r14);
    *(u16*)(rbx + 0x108) = (u16)(r14);
    *(u16*)(rbx + 0x110) = (u16)(r14);
    rax = F_140394580_sub_140394040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x178);
    *(u16*)(rbx + 0x148) = (u16)(r14);
    *(u16*)(rbx + 0x150) = (u16)(r14);
    *(u16*)(rbx + 0x158) = (u16)(r14);
    *(u16*)(rbx + 0x160) = (u16)(r14);
    *(u16*)(rbx + 0x168) = (u16)(r14);
    rax = F_140394580_sub_140394040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1d0);
    *(u16*)(rbx + 0x1a0) = (u16)(r14);
    *(u16*)(rbx + 0x1a8) = (u16)(r14);
    *(u16*)(rbx + 0x1b0) = (u16)(r14);
    *(u16*)(rbx + 0x1b8) = (u16)(r14);
    *(u16*)(rbx + 0x1c0) = (u16)(r14);
    rax = F_140394580_sub_140394040(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x1f8) = (u16)(r14);
    *(u16*)(rbx + 0x200) = (u16)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403940DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 0x1f8) = (u16)(r14);
    *(u16*)(rbx + 0x200) = (u16)(r14);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039415E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140393DF0_sub_14039415E(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140393C40_sub_14039415E(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x88) = (u16)((*(u16*)(rax + 0x88)) + 1); zf = ((u16)(*(u16*)(rax + 0x88)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_140394A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rcx + 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140395090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    r13 = (u64)(rcx);
    rdx = (u64)(rdi);
    r8 = (u64)(r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403955B0_sub_140395090(rcx, rdx, r8, r9);
    r14 = (u64)((u64)(&g_rip_1426A7EE8));
    *(u16*)(rsp + 0xa8) = (u16)(rax);
    *(u16*)(r13) = (u16)(r14);
    rcx = (u64)(r13 + 8);
    r8 = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFE10_sub_140395090(rcx, rdx, r8, r9);
    *(u16*)(r13 + 0x30) = (u16)(1ULL);
    r12 = (u64)(r13 + 0x38);
    rdx = (u64)(*(u16*)(rdi));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r12) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(r12 + 0x10) = (u16)(rcx);
    rcx = (u64)(r12);
    *(u16*)(r12 + 8) = (u16)(r15);
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    return rax;
}

u64 sub_140396B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x68) = (u16)(rax);
    rax = F_140396600_sub_140396B60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x70) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426A7FF8));
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rbp + 0x78) = (u16)(rax);
    rcx = (u64)(r13);
    rax = (u64)(rbp + 0x70);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140396320_sub_140396B60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x80) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426A8018));
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rbp + 0x88) = (u16)(rax);
    rcx = (u64)(r13);
    rax = (u64)(rbp + 0x80);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140396320_sub_140396B60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x90) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426A8030));
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rbp + 0x98) = (u16)(rax);
    rcx = (u64)(r13);
    rax = (u64)(rbp + 0x90);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140396320_sub_140396B60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x38));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0xa0) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426A8048));
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rbp + 0xa8) = (u16)(rax);
    rcx = (u64)(r13);
    rax = (u64)(rbp + 0xa0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140396320_sub_140396B60(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    rax = (u64)(rsp + 0x50);
    *(u16*)(rbp + 0xb8) = (u16)(rax);
    rax = (u64)(rbp + 0xb0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)((u64)(&g_rip_1426A8068));
    r9 = (u64)(u32)(4ULL);
    rcx = (u64)(r13);
    rax = F_140396320_sub_140396B60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0xc0) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426A8080));
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_140397750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140397870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_140397870(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(rbp - 0x50);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    r8 = (u64)(*(u16*)(r12 + 8));
    rdx = (u64)(*(u16*)(r12));
    *(u16*)(rbp - 0x48) = (u16)(rbx);
    rax = F_1401FFE90_sub_140397870(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    r8 = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rax = F_1401FFE10_sub_140397870(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403978C2;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140397870(rcx, rdx, r8, r9);
    L_1403978C2:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403978DF;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140397870(rcx, rdx, r8, r9);
    L_1403978DF:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(r15);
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

u64 sub_140397A55(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140397A55(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x40));
    return rax;
}

u64 sub_140397F6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) - (*(u16*)(rbp - 0x30))));
    zf = ((u32)((u32)(rsi)) == (u32)(*(u16*)(rbp - 0x30))); cf = ((u32)((u32)(rsi)) < (u32)(*(u16*)(rbp - 0x30))); sf = ((u32)((((u32)(rsi)) - (*(u16*)(rbp - 0x30)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbp - 0x30);
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1401FE710_sub_140397F6A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140398A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x48);
    rax = F_1403982C0_sub_140398A00(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403982C0_sub_140398A00(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x98);
    rax = F_140397E90_sub_140398A00(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x70);
    rax = F_140397E90_sub_140398A00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140398AF0_sub_140398A00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140398DE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_140398DE7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14039B26B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rdi = (u64)(((rdi) - (*(u16*)(rsp + 0x48))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rsp + 0x48))); cf = ((u64)(rdi) < (u64)(*(u16*)(rsp + 0x48))); sf = ((u64)(((rdi) - (*(u16*)(rsp + 0x48)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_14039B26B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14039CB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) | ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) | ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) | ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (u64)(u32)(rax + 1);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14039CB53;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14039CB53:;
    r11 = (u64)(rsp + 0x1050);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039D650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14039D662;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_14039D650(rcx, rdx, r8, r9);
    L_14039D662:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039E820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x4cea75c0) = (u16)((*(u16*)(rbp + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xc8ULL);
    rax = F_140209CE0_sub_14039E820(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E872;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A4B28));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E874;
    rax = F_1403C8320_sub_14039E820(rcx, rdx, r8, r9);
    goto L_14039E874;
    L_14039E872:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039E874:;
    rax = (u64)(rbx + 0x10);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039F4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A0D47(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(3ULL);
    rdx = (u64)(u32)(r9 - 1);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r13));
    return rax;
}

u64 sub_1403A265E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x78) = (u16)(rbx);
    rax = F_14038C420_sub_1403A265E(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r15 = (u64)(*(u16*)(rsp + 0x170));
    return rax;
}

u64 sub_1403A3980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rax + r13)));
    rcx = (u64)(rbp - 0x31);
    rax = F_1404DC9D0_sub_1403A3980(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_1403A4C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1403A4C6C;
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rax + rcx*2) = (u16)((u16)(rbp));
    *(u16*)(rdi + 0x40) = (u16)(rcx);
    L_1403A4C6C:;
    rbx = (u64)(*(u16*)(rdi + 0x40));
    rcx = (u64)(rdi + 0x38);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rbx);
    rax = F_14038C5D0_sub_1403A4C50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x40));
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rax + rcx*2) = (u16)((u16)(rsi));
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rax + rbx*2) = (u16)((u16)(rbp));
    *(u16*)(rdi + 0x40) = (u16)(rbx);
    r9 = (u64)(*(u16*)(rdi + 0x28));
    r9 = (u64)(((r9) - (*(u16*)(rdi + 0x20))));
    zf = ((u64)(r9) == (u64)(*(u16*)(rdi + 0x20))); cf = ((u64)(r9) < (u64)(*(u16*)(rdi + 0x20))); sf = ((u64)(((r9) - (*(u16*)(rdi + 0x20)))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(((r9) + (2ULL)));
    zf = ((u64)(((r9) + (2ULL))) == 0); sf = ((u64)(((r9) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (*(u16*)(rdi + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rdi + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(rdi + 8))); sf = ((u64)(((rax) - (*(u16*)(rdi + 8)))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(rdi + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(((long long)(r9) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r9) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r9) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r10)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A4CD2;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    rdx = (u64)(rcx + rax*2);
    rax = (u64)(*(u16*)(rdi + 0x40));
    r8 = (u64)(rcx + rax*2);
    goto L_1403A4CDB;
    L_1403A4CD2:;
    rdx = (u64)(rbp);
    r8 = (u64)(rbp);
    rcx = (u64)(rbp);
    L_1403A4CDB:;
    *(u16*)(rdi + 8) = (u16)(rcx);
    *(u16*)(rdi + 0x18) = (u16)(r8);
    *(u16*)(rdi + 0x10) = (u16)(rdx);
    { u8 _r = (u8)((u8)(r10)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A4D0B;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rdi + 0x20) = (u16)(rcx);
    rax = (u64)(rcx + r9*2);
    *(u16*)(rdi + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x48));
    rcx = (u64)(rcx + rax*2);
    *(u16*)(rdi + 0x30) = (u16)(rcx);
    goto L_1403A4D17;
    L_1403A4D0B:;
    *(u16*)(rdi + 0x20) = (u16)(rbp);
    *(u16*)(rdi + 0x28) = (u16)(rbp);
    *(u16*)(rdi + 0x30) = (u16)(rbp);
    L_1403A4D17:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)((u16)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A5121(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_1403A558B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x72b7001b) = (u16)(((*(u16*)(rcx - 0x72b7001b)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rcx - 0x72b7001b)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x72b7001b)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0x48ULL);
    rdi = (u64)(u32)(*(u16*)(rax + 8));
    r15 = (u64)(*(u16*)(rax));
    rdx = (u64)(rdi);
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x48) = (u16)(r13);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    return rax;
}

u64 sub_1403A80E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403A80F7;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1403A80E0(rcx, rdx, r8, r9);
    L_1403A80F7:;
    rcx = (u64)(u32)(*(u16*)(rbp + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A8111;
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rdi + 0x30) = (u16)(((*(u16*)(rdi + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rbp + 0x30));
    L_1403A8111:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403A8BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(0x10ULL);
    return rax;
    *(u16*)(rcx) = (u16)(0ULL);
    return rax;
    return rax;
}

u64 sub_1403AA060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1403D0320_sub_1403AA060(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AA090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403AA0B6;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1403AA0B6;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_1403AA0CB;
    L_1403AA0B6:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_1403CF940_sub_1403AA090(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AA11D;
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    L_1403AA0CB:;
    *(u16*)(rbx + 0x38) = (u16)((*(u16*)(rbx + 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + 0x38)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x3c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1403AA11D;
    rcx = (u64)(rbx);
    rax = F_1403CF130_sub_1403AA090(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_1403B0F00_sub_1403AA090(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AA11D;
    { u8 _a = (u8)(*(u8*)(rbx + 0x24)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403AA11D;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1403CF070_sub_1403AA090(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1403AA10B;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_1403AA10B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403AA11D:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AA1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AA390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x184f8948) = (u8)(((*(u8*)(rax + 0x184f8948)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x184f8948)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x184f8948)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403B3AC0_sub_1403AA390(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1403AE820_sub_1403AA390(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AA459(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403AEB70_sub_1403AA459(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AACA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426A98B8));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AACFD;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AACFD;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AACE9;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AACA0(rcx, rdx, r8, r9);
    L_1403AACE9:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AACA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403AACFD:;
    rdi = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AAD3C;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AAD3C;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AAD28;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AACA0(rcx, rdx, r8, r9);
    L_1403AAD28:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AACA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403AAD3C:;
    rdi = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AAD74;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AAD74;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AAD67;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AACA0(rcx, rdx, r8, r9);
    L_1403AAD67:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AACA0(rcx, rdx, r8, r9);
    L_1403AAD74:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CAFDE0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AADA3;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AAD90;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403AAD90:;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AADA3;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403AADA3:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AADC1;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AACA0(rcx, rdx, r8, r9);
    L_1403AADC1:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403AACA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403AAF60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426A9918));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AAFBD;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AAFBD;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AAFA9;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AAF60(rcx, rdx, r8, r9);
    L_1403AAFA9:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AAF60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403AAFBD:;
    rdi = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AAFFC;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AAFFC;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AAFE8;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AAF60(rcx, rdx, r8, r9);
    L_1403AAFE8:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AAF60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403AAFFC:;
    rdi = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AB034;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AB034;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AB027;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AAF60(rcx, rdx, r8, r9);
    L_1403AB027:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AAF60(rcx, rdx, r8, r9);
    L_1403AB034:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AB052;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AAF60(rcx, rdx, r8, r9);
    L_1403AB052:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403AAF60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403AB0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426A9AF8));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AB10D;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AB10D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AB0F9;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AB0B0(rcx, rdx, r8, r9);
    L_1403AB0F9:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AB0B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403AB10D:;
    rdi = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AB145;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AB145;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AB138;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AB0B0(rcx, rdx, r8, r9);
    L_1403AB138:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AB0B0(rcx, rdx, r8, r9);
    L_1403AB145:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AB163;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AB0B0(rcx, rdx, r8, r9);
    L_1403AB163:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403AB0B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403AB1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426A9A38));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    return rax;
}

u64 sub_1403AB1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AB1E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403AB1E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403AC040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403AC054;
    rcx = (u64)(u32)((u32)(r15));
    rax = F_1403D0320_sub_1403AC040(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_1403AC054:;
    rcx = (u64)(u32)(r14 + r15);
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)((u32)(rbx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rdi + 0x34) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AC2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x30));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AC3C9;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AC2FF;
    rbx = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403AC2EB;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1403AC2FA;
    L_1403AC2EB:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403AC2B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_1403AC2FA:;
    rbx = (u64)(u32)(rcx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403AC2FF:;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AC334;
    rbp = (u64)(*(u16*)(rdi + 0x40));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403AC31F;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1403AC32E;
    L_1403AC31F:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403AC2B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_1403AC32E:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403AC334:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AC365;
    rbp = (u64)(*(u16*)(rdi + 0x48));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403AC350;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1403AC35F;
    L_1403AC350:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403AC2B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_1403AC35F:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403AC365:;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AC396;
    rbp = (u64)(*(u16*)(rdi + 0x50));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403AC381;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1403AC390;
    L_1403AC381:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403AC2B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_1403AC390:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403AC396:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AC3C4;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x58));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403AC3B1;
    rsi = (u64)(u32)(0xaULL);
    goto L_1403AC3C0;
    L_1403AC3B1:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403AC3C0;
    rax = F_1403D0320_sub_1403AC2B0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_1403AC3C0:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403AC3C4:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_1403AC3C9:;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x34) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AC957(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) goto L_1403AC95F;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1403AC96E;
    L_1403AC95F:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403AC957(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_1403AC96E:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AC9A5;
    rbp = (u64)(*(u16*)(rdi + 0x48));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403AC990;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1403AC99F;
    L_1403AC990:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403AC957(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_1403AC99F:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403AC9A5:;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1403ACB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x30));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1403ACB4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403AD390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(r8 + 8) = (u16)(r9);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x30));
    rdx = (u64)(u32)((((u32)(rdx)) >> (6ULL)));
    zf = ((u32)((((u32)(rdx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AD3BB;
    rdx = (u64)(*(u16*)(rcx + 0x68));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AD3BB;
    rax = (u64)(*(u16*)(rdx));
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(rdx + 8) = (u16)(r9);
    L_1403AD3BB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u8*)(rax) = (u8)((u8)(r9));
    *(u16*)(rcx + 0x10) = (u16)(r9);
    return rax;
    return rax;
}

u64 sub_1403AD990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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

u64 sub_1403ADA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rbx + 8) = (u16)(0x24ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AE1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_1403AF208(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1403AF20C;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403AF20C:;
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AF221;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1403AF208(rcx, rdx, r8, r9);
    L_1403AF221:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403AF208(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403AF500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403AF556;
    r9 = (u64)(u32)(0xe8aULL);
    r8 = (u64)((u64)(&g_rip_1426A9BC0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC540_sub_1403AF500(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403AF500(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403CC730_sub_1403AF500(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1403AF556:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AF564;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC670_sub_1403AF500(rcx, rdx, r8, r9);
    L_1403AF564:;
    rdx = (u64)(rbx + 8);
    rcx = (u64)(rdi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403AF500(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403AF580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1403AFC8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rsp));
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403AFCA3;
    rcx = (u64)(r12);
    L_1403AFCA3:;
    *(u16*)(rbx + 0x68) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AFCB8;
    r8 = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rdi));
    rax = F_1401FFF20_sub_1403AFC8D(rcx, rdx, r8, r9);
    L_1403AFCB8:;
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0xb8));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    rsi = (u64)(*(u16*)(rsp + 0xa8));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    rdx = (u64)(rbp + 8);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403AFC8D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B1300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CECE0_sub_1403B1300(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403D1B40_sub_1403B1300(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x60);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rbp = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B3320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_1403B334C;
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1860_sub_1403B3320(rcx, rdx, r8, r9);
    L_1403B334C:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B336B;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1860_sub_1403B3320(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B336B:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B3388;
    rdx = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1860_sub_1403B3320(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B3388:;
    rax = (u64)(u32)((u32)(rcx));
    return rax;
}

u64 sub_1403B3430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403B3430:;
    rdx = (u64)(*(u16*)(rbx + 0x78));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x64ULL);
    rdx = (u64)(*(u16*)(rdx + rbp));
    rax = F_1403D17B0_sub_1403B3430(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbp = (u64)(rbp + 8);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x80)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403B3430;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403B3430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B34D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1860_sub_1403B34D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B3500;
    rdx = (u64)(*(u16*)(rbx + 0x50));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D1860_sub_1403B34D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B3500:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B3518;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x58));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(5ULL);
    rax = F_1403D1410_sub_1403B34D0(rcx, rdx, r8, r9);
    L_1403B3518:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403B34D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B3540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_1403B3567;
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1860_sub_1403B3540(rcx, rdx, r8, r9);
    L_1403B3567:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B3586;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1860_sub_1403B3540(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B3586:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B35A3;
    rdx = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1860_sub_1403B3540(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B35A3:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B35D0;
    rdx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B35C0;
    rax = (u64)(*(u16*)(&g_rip_142CAFDE0));
    rdx = (u64)(*(u16*)(rax + 0x50));
    L_1403B35C0:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D1650_sub_1403B3540(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B35D0:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (4ULL)));
    zf = ((u32)((((u32)(rcx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B35F9;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B35EC;
    rax = (u64)(*(u16*)(&g_rip_142CAFDE0));
    rdx = (u64)(*(u16*)(rax + 0x58));
    L_1403B35EC:;
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x64ULL);
    rax = F_1403D1650_sub_1403B3540(rcx, rdx, r8, r9);
    L_1403B35F9:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403B3540(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B3720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403D1860_sub_1403B3720(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403B3720(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B3A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1403B3A20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1403B3A20(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x34) = (u16)(0ULL);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_1403B3BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403B3C2E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1403B3BF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1403B3BF0(rcx, rdx, r8, r9);
    L_1403B3C2E:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x34) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1403B3E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403B3E3E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1403B3E00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1403B3E00(rcx, rdx, r8, r9);
    L_1403B3E3E:;
    *(u16*)(rbx + 0x34) = (u16)(0ULL);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B3EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x60));
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_1403B55FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x58) = (u16)(rbx);
    return rax;
}

u64 sub_1403B56CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x50) = (u16)(rbx);
    return rax;
}

u64 sub_1403B579E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x48) = (u16)(rbx);
    return rax;
}

u64 sub_1403B593B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x18) = (u16)((u32)(rdi));
    *(u8*)(rcx) = (u8)((u8)(r14));
    return rax;
}

u64 sub_1403B5F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CAFDF8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5F4A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5F4A:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFDC8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5F60;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5F60:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFDE0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5F76;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5F76:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFDD0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5F8C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5F8C:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFDD8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5FA2;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5FA2:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFDE8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5FB8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5FB8:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFDF0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5FCE;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5FCE:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFE08));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5FE4;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5FE4:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFE00));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5FFA;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B5FFA:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFE18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B6010;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B6010:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFE10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B602B;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B602B:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1403B607F;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403B6050:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rdi + rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rdi = (u64)(rdi + 8);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403B6050;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403B607F:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B64D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(r8));
    rax = F_1403B7340_sub_1403B64D6(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B66C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_1426A9F00));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(u32)((u32)(rdi));
    { u16 _a = (u16)(*(u16*)(rcx + 0x64)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1403B6717;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    r14 = (u64)(u32)((u32)(rdi));
    L_1403B66F0:;
    rax = (u64)(*(u16*)(rbx + 0x58));
    rcx = (u64)(*(u16*)(r14 + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B6707;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B6707:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x64)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403B66F0;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    L_1403B6717:;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_14020A000_sub_1403B66C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1403B6752;
    rsi = (u64)(rdi);
    L_1403B6730:;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B6747;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B6747:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403B6730;
    L_1403B6752:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_14020A000_sub_1403B66C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    if ((sf != of)) goto L_1403B6783;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403B66C0(rcx, rdx, r8, r9);
    L_1403B6783:;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403B66C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B6A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x30));
    if (zf) goto L_1403B6A23;
    rdx = (u64)(u32)(0x78ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1403B6A10(rcx, rdx, r8, r9);
    L_1403B6A23:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B6B17(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B6D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r14 + 8));
    return rax;
}

u64 sub_1403B6D36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rbp + 0x10))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rbp + 0x10)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rbp + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x34) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_1403B6E16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1403B6E2F_sub_1403B6E16(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403B6E27;
    rax = (u64)(u32)(1ULL);
    return F_1403B6E2F_sub_1403B6E16(rcx, rdx, r8, r9);
    L_1403B6E27:;
    rax = F_1403D0320_sub_1403B6E16(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B6E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(0xc1c28bf8ULL);
    return rax;
}

u64 sub_1403B85C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x30) = (u16)(rax);
    *(u16*)(rcx + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x70) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1403B8EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(*(u64*)rsp); rsp += 8;
    if (zf) goto L_1403B8F0A;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B8EF7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B8EF7:;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B8F0A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403B8F0A:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403B8F28;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403B8EE0(rcx, rdx, r8, r9);
    L_1403B8F28:;
    rcx = (u64)(rbx);
    rax = F_1403CDCB0_sub_1403B8EE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B9360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B936C;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403B936C;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1403B936C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    return rax;
}

u64 sub_1403BA5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(*(u64*)rsp); rsp += 8;
    rax = F_1403B4F30_sub_1403BA5B0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CAFE68));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403BA5D8;
    rax = F_1403BA390_sub_1403BA5B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CAFE68));
    L_1403BA5D8:;
    rcx = (u64)((u64)(&g_rip_1403BA5F0));
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = F_1403CD170_sub_1403BA5B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403BA790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x100) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x108) = (u16)(rdx);
    *(u16*)(rbx + 0x110) = (u16)((u32)(rdx));
    rax = F_1403BC8F0_sub_1403BA790(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403BA976(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403BA976(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403BA976(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BB024(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x73) = (u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403BC9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0xa4) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0xf8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403BD340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rdi + 0x68));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403BD352;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1403BD361;
    L_1403BD352:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403BD340(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    L_1403BD361:;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BD397;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x70));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403BD383;
    rsi = (u64)(u32)(0xaULL);
    goto L_1403BD392;
    L_1403BD383:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1403BD392;
    rax = F_1403D0320_sub_1403BD340(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_1403BD392:;
    rbx = (u64)(u32)((((u32)(rbx)) + (2ULL)));
    zf = ((u32)((((u32)(rbx)) + (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403BD397:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10))));
    zf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10)))) == 0); sf = ((u32)((((u32)(rbx)) + (*(u16*)(rdi + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x34) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403BD3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x8bULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x8bULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x8bULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403BE860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403BE3B0_sub_1403BE860(rcx, rdx, r8, r9);
    goto L_1403BE86F;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403BE86F:;
    rcx = (u64)((u64)(&g_rip_1403BE890));
    *(u16*)(&g_rip_142CAFEB8) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CD170_sub_1403BE860(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403BED90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(*(u64*)rsp); rsp += 8;
    if (zf) goto L_1403BEDC3;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BEDC3;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403BEDB6;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403BED90(rcx, rdx, r8, r9);
    L_1403BEDB6:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403BED90(rcx, rdx, r8, r9);
    L_1403BEDC3:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403BEDE1;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403BED90(rcx, rdx, r8, r9);
    L_1403BEDE1:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403CDCB0_sub_1403BED90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BF2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0x1bf9d792ULL);
    rdx = (u64)(u32)(0x9959d142ULL);
    return F_1403BF640_sub_1403BF2C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BF650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rax = (u64)(u32)((u32)(r12));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    return rax;
}

extern u8 g_rip_142BE7CF0;
u64 F_14020AD90_sub_1403813D0(u64, u64, u64, u64);
u64 F_1403813B0_sub_1403813D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140381EE0(u64, u64, u64, u64);
u64 F_140381950_sub_140381EE0(u64, u64, u64, u64);
u64 F_140381F9E_sub_140381EE0(u64, u64, u64, u64);
extern u8 g_rip_1426A6170;
extern u8 g_rip_1426A6258;
extern u8 g_rip_1426A6298;
extern u8 g_rip_1426A64C8;
extern u8 g_rip_1426A64D0;
u64 F_1401FFF20_sub_140384D80(u64, u64, u64, u64);
u64 F_140209CE0_sub_140384D80(u64, u64, u64, u64);
u64 F_140385750_sub_140384D80(u64, u64, u64, u64);
extern u8 g_rip_1426A6171;
extern u8 g_rip_1426A62A8;
extern u8 g_rip_1426A62B8;
extern u8 g_rip_1426A62C8;
extern u8 g_rip_1426A62D8;
extern u8 g_rip_1426A62E8;
extern u8 g_rip_1426A6300;
extern u8 g_rip_1426A6320;
extern u8 g_rip_1426A6338;
extern u8 g_rip_1426A6348;
extern u8 g_rip_1426A6360;
extern u8 g_rip_1426A6370;
extern u8 g_rip_1426A6388;
extern u8 g_rip_1426A63A8;
extern u8 g_rip_1426A63C0;
extern u8 g_rip_1426A63D8;
extern u8 g_rip_1426A63E8;
extern u8 g_rip_1426A6400;
extern u8 g_rip_1426A6418;
extern u8 g_rip_1426A6430;
extern u8 g_rip_1426A6448;
u64 F_1401FFF20_sub_140384F90(u64, u64, u64, u64);
u64 F_140209CE0_sub_140384F90(u64, u64, u64, u64);
u64 F_1403843F0_sub_140384F90(u64, u64, u64, u64);
u64 F_140384620_sub_140384F90(u64, u64, u64, u64);
u64 F_140384750_sub_140384F90(u64, u64, u64, u64);
u64 F_140384860_sub_140384F90(u64, u64, u64, u64);
u64 F_140385750_sub_140384F90(u64, u64, u64, u64);
extern u8 g_rip_1426A6A08;
u64 F_140372570_sub_140386BC0(u64, u64, u64, u64);
u64 F_14037BB60_sub_140386BC0(u64, u64, u64, u64);
u64 F_14037BBA0_sub_140386BC0(u64, u64, u64, u64);
u64 F_14039E9E0_sub_140386BC0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140386BC0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140386BC0(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_140386BC0(u64, u64, u64, u64);
u64 F_140382BA0_sub_1403877D2(u64, u64, u64, u64);
u64 F_140250BA0_sub_140388160(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140388160(u64, u64, u64, u64);
u64 F_14039D8D0_sub_140388DA0(u64, u64, u64, u64);
extern u8 g_rip_1425E1D0C;
u64 F_14038D05B_sub_14038CF70(u64, u64, u64, u64);
extern u8 g_rip_1426A7204;
extern u8 g_rip_1426A7208;
u64 F_1401FE710_sub_14038D180(u64, u64, u64, u64);
u64 F_14038C9E0_sub_14038D180(u64, u64, u64, u64);
u64 F_14038CAD0_sub_14038D180(u64, u64, u64, u64);
u64 F_14038D413_sub_14038D180(u64, u64, u64, u64);
u64 F_14038DAD0_sub_14038D180(u64, u64, u64, u64);
u64 F_1401FFF20_sub_140390DD8(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403921B0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403921B0(u64, u64, u64, u64);
u64 F_1403A5440_sub_140392270(u64, u64, u64, u64);
u64 F_1404E0910_sub_140392270(u64, u64, u64, u64);
u64 F_1404E0940_sub_140392270(u64, u64, u64, u64);
extern u8 g_rip_1426A7D50;
extern u8 g_rip_1426A7E20;
u64 F_14020AD90_sub_140392AD0(u64, u64, u64, u64);
u64 F_140372570_sub_140392AD0(u64, u64, u64, u64);
u64 F_14038F100_sub_140392AD0(u64, u64, u64, u64);
u64 F_1403A5720_sub_140392AD0(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_140392AD0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_14039B6E0(u64, u64, u64, u64);
extern u8 g_rip_1426A89E8;
extern u8 g_rip_1426A89F8;
extern u8 g_rip_1426A8A08;
u64 F_1401FFF20_sub_14039D300(u64, u64, u64, u64);
u64 F_140209CE0_sub_14039D300(u64, u64, u64, u64);
u64 F_140385750_sub_14039D300(u64, u64, u64, u64);
u64 F_14039D5B0_sub_14039D300(u64, u64, u64, u64);
extern u8 g_rip_1426A8A18;
u64 F_1401FE120_sub_14039D730(u64, u64, u64, u64);
u64 F_140371B20_sub_14039D730(u64, u64, u64, u64);
u64 F_1404E0910_sub_14039D730(u64, u64, u64, u64);
u64 F_1404E0940_sub_14039D730(u64, u64, u64, u64);
u64 F_1404E0B00_sub_14039D730(u64, u64, u64, u64);
extern u8 g_rip_1425EEE11;
extern u8 g_rip_1426A8B60;
u64 F_140209CE0_sub_14039E130(u64, u64, u64, u64);
u64 F_1403BA700_sub_14039E130(u64, u64, u64, u64);
u64 F_1403BA700_sub_14039E1A0(u64, u64, u64, u64);
extern u8 g_rip_1426A7308;
u64 F_140209CE0_sub_14039EA00(u64, u64, u64, u64);
u64 F_140211060_sub_14039EA00(u64, u64, u64, u64);
u64 F_1403CB0B0_sub_14039EA00(u64, u64, u64, u64);
u64 F_1401FE710_sub_14039FAE4(u64, u64, u64, u64);
u64 F_1403A4AF0_sub_1403A068D(u64, u64, u64, u64);
extern u8 g_rip_142BE7E20;
u64 F_14020AD90_sub_1403A06F0(u64, u64, u64, u64);
u64 F_14038C5D0_sub_1403A06F0(u64, u64, u64, u64);
u64 F_1403A4A00_sub_1403A06F0(u64, u64, u64, u64);
u64 F_1403A4AF0_sub_1403A06F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403A06F0(u64, u64, u64, u64);
u64 F_1401FFE10_sub_1403A0B70(u64, u64, u64, u64);
u64 F_1403A4A80_sub_1403A0B70(u64, u64, u64, u64);
extern u8 g_rip_142BE8040;
u64 F_14020AD90_sub_1403A0F70(u64, u64, u64, u64);
extern u8 g_rip_1425D1068;
u64 F_1401FE120_sub_1403A1040(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403A1040(u64, u64, u64, u64);
u64 F_140212C10_sub_1403A1040(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403A1040(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403A33F0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403A33F0(u64, u64, u64, u64);
extern u8 g_rip_1426A8F60;
extern u8 g_rip_1426A8F64;
u64 F_1401FE710_sub_1403A3DB0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403A3DB0(u64, u64, u64, u64);
u64 F_1403A2470_sub_1403A3DB0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403A3DB0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403A3DB0(u64, u64, u64, u64);
extern u8 g_rip_142BE8041;
u64 F_14020ACA0_sub_1403A4850(u64, u64, u64, u64);
u64 F_1403A4A00_sub_1403A4850(u64, u64, u64, u64);
extern u8 g_rip_1426A93F8;
u64 F_1403A87E0_sub_1403A86B0(u64, u64, u64, u64);
u64 F_1403AF250_sub_1403AA640(u64, u64, u64, u64);
u64 F_1403B3CD0_sub_1403AA640(u64, u64, u64, u64);
u64 F_1403AF580_sub_1403AA760(u64, u64, u64, u64);
u64 F_1403B3D70_sub_1403AA760(u64, u64, u64, u64);
u64 F_1403AF810_sub_1403AA8C0(u64, u64, u64, u64);
u64 F_1403B3DF0_sub_1403AA8C0(u64, u64, u64, u64);
extern u8 g_rip_1425F1820;
u64 F_1401FFF20_sub_1403AE744(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403AE744(u64, u64, u64, u64);
u64 F_1403B4EA0_sub_1403AE744(u64, u64, u64, u64);
extern u8 g_rip_1425F1821;
u64 F_1401FFF20_sub_1403AE820(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403AE820(u64, u64, u64, u64);
u64 F_1403B4EA0_sub_1403AE820(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403AE820(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403AE820(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403AE820(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403AE820(u64, u64, u64, u64);
extern u8 g_rip_1426A99D8;
extern u8 g_rip_1426A9BC1;
u64 F_140209CE0_sub_1403B29E0(u64, u64, u64, u64);
u64 F_1403B3940_sub_1403B29E0(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403B381F(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403B381F(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403B7F80(u64, u64, u64, u64);
u64 F_1403CEBC0_sub_1403B7F80(u64, u64, u64, u64);
u64 F_1403CECE0_sub_1403B7F80(u64, u64, u64, u64);
u64 F_1403CF700_sub_1403B7F80(u64, u64, u64, u64);
u64 F_1403D0BA0_sub_1403B7F80(u64, u64, u64, u64);
u64 F_1403D0E60_sub_1403B7F80(u64, u64, u64, u64);
u64 F_1403D1A50_sub_1403B7F80(u64, u64, u64, u64);
u64 F_1403D1B40_sub_1403B7F80(u64, u64, u64, u64);
extern u8 g_rip_1426A9F60;
extern u8 g_rip_1426AA0F8;
u64 F_1403B94A0_sub_1403B8B20(u64, u64, u64, u64);
u64 F_1403BA110_sub_1403B8B20(u64, u64, u64, u64);
extern u8 g_rip_1426A5540;
extern u8 g_rip_142CAFE70;
u64 F_1401FFF20_sub_1403B95E0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403B95E0(u64, u64, u64, u64);
u64 F_14038ECB0_sub_1403B95E0(u64, u64, u64, u64);
u64 F_1403B4EA0_sub_1403B95E0(u64, u64, u64, u64);
u64 F_1403B97A0_sub_1403B95E0(u64, u64, u64, u64);
u64 F_1403CC660_sub_1403BA110(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1403BA110(u64, u64, u64, u64);
extern u8 g_rip_1426AA640;
u64 F_1401FFF20_sub_1403BFA40(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403BFA40(u64, u64, u64, u64);
u64 F_1403B4EA0_sub_1403BFA40(u64, u64, u64, u64);

u64 sub_1403813D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rcx);
    L_1403813D3:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rbp);
    rax = F_1403813B0_sub_1403813D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x28));
    rsi = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038141C;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14038141C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14038141C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14038141C:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7CF0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403813D0(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403813D3;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140381EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) ^ (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)((u16)(rax));
    rcx = (u64)(rbp + 0x6f);
    rax = (u64)(*(u16*)(rbp - 0x19));
    *(u8*)(rax + 0x12) = (u8)(0ULL);
    *(u16*)(rbp - 0x11) = (u16)(0x12ULL);
    rax = F_140381950_sub_140381EE0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 9)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140381F1C;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140381EE0(rcx, rdx, r8, r9);
    L_140381F1C:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x73)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140381F27;
    r14 = (r14 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140381F9E_sub_140381EE0(rcx, rdx, r8, r9);
    L_140381F27:;
    rax = (u64)(*(u16*)(rbp + 0x6f));
    rbx = (u64)(u32)(0x7d0ULL);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140381F37;
    rbx = (u64)((long long)(i32)((u32)(rax)));
    L_140381F37:;
    rdi = (u64)(rbx);
    { u64 _xt = (u64)(rdi); rdi = (u64)(*(u16*)(rsi + 0x10)); *(u16*)(rsi + 0x10) = (u16)(_xt); }
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140382BD1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x46ff4800ULL) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_140384D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x72b3e2b6) = (u8)(((*(u8*)(rbp - 0x72b3e2b6)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x72b3e2b6)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x72b3e2b6)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x23213e5ULL)));
    zf = ((u32)((((u32)(rax)) + (0x23213e5ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x23213e5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140209CE0_sub_140384D80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384DAC;
    *(u16*)(rax + 8) = (u16)(r15);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r12);
    *(u8*)(rax) = (u8)((u8)(r15));
    goto L_140384DAF;
    L_140384DAC:;
    rcx = (u64)(r15);
    L_140384DAF:;
    *(u16*)(rbp + 0x38) = (u16)(rcx);
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A6258));
    rdx = (u64)((u64)(&g_rip_1426A6258));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0x19ULL)));
    zf = ((u32)((((u32)(r8)) & (0x19ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFF20_sub_140384D80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbp + 0x30) = (u16)(((*(u16*)(rbp + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140384E43;
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_140384DF0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140384DF0;
    r8 = (u64)((u64)(&g_rip_1426A6170));
    *(u16*)(rsp + 0x20) = (u16)(0x2e6ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_140384D80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384E3C;
    *(u16*)(rax + 8) = (u16)(r15);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r12);
    *(u8*)(rax) = (u8)((u8)(r15));
    goto L_140384E3F;
    L_140384E3C:;
    rcx = (u64)(r15);
    L_140384E3F:;
    *(u16*)(rbp + 0x40) = (u16)(rcx);
    L_140384E43:;
    r8 = (u64)(u32)(7ULL);
    rdx = (u64)((u64)(&g_rip_1426A64C8));
    rax = F_1401FFF20_sub_140384D80(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_140385750_sub_140384D80(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    *(u16*)(rax + 0x30) = (u16)(((*(u16*)(rax + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140384ED3;
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rbx));
    L_140384E80:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140384E80;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x29aULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    r8 = (u64)((u64)(&g_rip_1426A6170));
    rax = F_140209CE0_sub_140384D80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384ECC;
    *(u16*)(rax + 8) = (u16)(r15);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r12);
    *(u8*)(rax) = (u8)((u8)(r15));
    goto L_140384ECF;
    L_140384ECC:;
    rcx = (u64)(r15);
    L_140384ECF:;
    *(u16*)(rbp + 0x38) = (u16)(rcx);
    L_140384ED3:;
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A6298));
    rdx = (u64)((u64)(&g_rip_1426A6298));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0xcULL)));
    zf = ((u32)((((u32)(r8)) & (0xcULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFF20_sub_140384D80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbp + 0x30) = (u16)(((*(u16*)(rbp + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140384F54;
    L_140384F00:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140384F00;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x2e6ULL);
    r8 = (u64)((u64)(&g_rip_1426A6170));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x28);
    rax = F_140209CE0_sub_140384D80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384F4D;
    *(u16*)(rax + 8) = (u16)(r15);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r12);
    *(u8*)(rax) = (u8)((u8)(r15));
    goto L_140384F50;
    L_140384F4D:;
    rcx = (u64)(r15);
    L_140384F50:;
    *(u16*)(rbp + 0x40) = (u16)(rcx);
    L_140384F54:;
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_1426A64D0));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FFF20_sub_140384D80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140384F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx + 8));
    rbp = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_1426A62A8));
    r14 = (u64)(rcx);
    rax = F_140384750_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0xb8));
    rdx = (u64)((u64)(&g_rip_1426A62B8));
    rcx = (u64)(r14);
    rax = F_140384750_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0xc0);
    rcx = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_1426A62C8));
    rax = F_140384620_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0xc8));
    rdx = (u64)((u64)(&g_rip_1426A62D8));
    rcx = (u64)(r14);
    rax = F_140384750_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x1e0));
    rdx = (u64)((u64)(&g_rip_1426A62E8));
    rcx = (u64)(r14);
    rax = F_140384750_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x1e8));
    rdx = (u64)((u64)(&g_rip_1426A6300));
    rcx = (u64)(r14);
    rax = F_140384750_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp + 0xf8));
    rdx = (u64)((u64)(&g_rip_1426A6320));
    rcx = (u64)(r14);
    rax = F_1403843F0_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0xfc));
    rdx = (u64)((u64)(&g_rip_1426A6338));
    rcx = (u64)(r14);
    rax = F_140384860_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x100);
    rcx = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_1426A6348));
    rax = F_140384620_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x108));
    rdx = (u64)((u64)(&g_rip_1426A6360));
    rcx = (u64)(r14);
    rax = F_140384750_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x110);
    rcx = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_1426A6370));
    rax = F_140384620_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(rbp + 0x118);
    rcx = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_1426A6388));
    rax = F_140384620_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x120));
    rdx = (u64)((u64)(&g_rip_1426A63A8));
    rcx = (u64)(r14);
    rax = F_140384860_sub_140384F90(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    r12 = (u64)(rbp + 0x128);
    rax = F_140385750_sub_140384F90(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    rdi = (u64)((u64)(&g_rip_1426A6171));
    rsi = (u64)(u32)(0x811c9dc5ULL);
    rbx = (u64)(u32)(0x44ULL);
    *(u16*)(rax + 0x30) = (u16)(((*(u16*)(rax + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140385170;
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_140385110:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140385110;
    r8 = (u64)((u64)(&g_rip_1426A6170));
    *(u16*)(rsp + 0x20) = (u16)(0x29aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_140384F90(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038516A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14038516C;
    L_14038516A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038516C:;
    *(u16*)(r15 + 0x38) = (u16)(rcx);
    L_140385170:;
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A63C0));
    rdx = (u64)((u64)(&g_rip_1426A63C0));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0x11ULL)));
    zf = ((u32)((((u32)(r8)) & (0x11ULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x11ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFF20_sub_140384F90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x40));
    *(u16*)(r15 + 0x30) = (u16)(((*(u16*)(r15 + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140385200;
    L_1403851A0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403851A0;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x2deULL);
    r8 = (u64)((u64)(&g_rip_1426A6170));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x28);
    rax = F_140209CE0_sub_140384F90(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403851FA;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(rbx));
    goto L_1403851FC;
    L_1403851FA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403851FC:;
    *(u16*)(r15 + 0x40) = (u16)(rcx);
    L_140385200:;
    { u64 _a = (u64)(rcx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140385213;
    r8 = (u64)(*(u16*)(r12 + 8));
    rdx = (u64)(*(u16*)(r12));
    rax = F_1401FFF20_sub_140384F90(rcx, rdx, r8, r9);
    L_140385213:;
    r8 = (u64)(rbp + 0x1d0);
    rcx = (u64)(r14);
    rdx = (u64)((u64)(&g_rip_1426A63D8));
    rax = F_140384620_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x1d8));
    rdx = (u64)((u64)(&g_rip_1426A63E8));
    rcx = (u64)(r14);
    rax = F_140384860_sub_140384F90(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rbp + 0x158));
    rdx = (u64)((u64)(&g_rip_1426A6400));
    rcx = (u64)(r14);
    rax = F_140384860_sub_140384F90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x1f0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)((u64)(&g_rip_1426A6418));
    rcx = (u64)(r14);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_140384860_sub_140384F90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x200)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)((u64)(&g_rip_1426A6430));
    rcx = (u64)(r14);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_140384860_sub_140384F90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x210)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)((u64)(&g_rip_1426A6448));
    rcx = (u64)(r14);
    r8 = (r8 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return F_140384860_sub_140384F90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140386BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_140372570_sub_140386BC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140386C11;
    rax = F_140372570_sub_140386BC0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140386C11;
    rax = (u64)((u64)(&g_rip_1426A6A08));
    r9 = (u64)(u32)(0x181ULL);
    r8 = (u64)((u64)(&g_rip_1426A6870));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_140386BC0(rcx, rdx, r8, r9);
    L_140386C11:;
    rcx = (u64)(rdi + 0x28);
    rax = F_1404E0F20_sub_140386BC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xe0));
    rax = F_14037BB60_sub_140386BC0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140386CC9;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x70) = (u16)(rbx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(*(u16*)(rax + 0x78));
    rax = F_14039E9E0_sub_140386BC0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    r8 = (u64)(*(u16*)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140386C8F;
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140386C8F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140386C8F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140386C8F:;
    rcx = (u64)(*(u16*)(rdi + 0x100));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x90));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x70)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x90));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xe0));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_14037BBA0_sub_140386BC0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    L_140386CC9:;
    rcx = (u64)(rdi + 0x28);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_140386BC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403877D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) + (0x4c8d4800ULL) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140382BA0_sub_1403877D2(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140388160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    if (!zf) goto L_140388175;
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = F_140250BA0_sub_140388160(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140388175;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140388177;
    L_140388175:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140388177:;
    rcx = (u64)(rdi);
    rax = F_1404E0F60_sub_140388160(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140388DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x148) = (u16)(rdi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140388DDB;
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140388DDB;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140388DDB;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140388DDB:;
    rcx = (u64)(*(u16*)(rsi + 0x140));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14039D8D0_sub_140388DA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14038BF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rdi = (u64)(*(u16*)(rdx + 8));
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_1425E1D0C)), _b = (u8)((u8)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r14 = (u64)(rcx);
    rsi = (u64)(*(u16*)(rdx));
    if (zf) goto L_14038BFF0;
    r9 = (u64)(u32)(2ULL);
    { u64 _a = (u64)(r9), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14038BFE9;
    rbx = (u64)(rsi);
    rbp = (u64)((u64)(&g_rip_1425E1D0C));
    rbx = (u64)(((rbx) - (r9)));
    zf = ((u64)(rbx) == (u64)(r9)); cf = ((u64)(rbx) < (u64)(r9)); sf = ((u64)(((rbx) - (r9))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) - (rbp)));
    zf = ((u64)(rbx) == (u64)(rbp)); cf = ((u64)(rbx) < (u64)(rbp)); sf = ((u64)(((rbx) - (rbp))) >> (63)) & 1; of = 0;
    L_14038BFC0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038BFC2:;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14038BFF0;
    rcx = (u64)(u32)(*(u8*)(rax + rbp));
    r8 = (u64)(rax + rbp);
    rdx = (u64)(rbx + r9);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14038BFDE;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_14038BFC2;
    L_14038BFDE:;
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14038BFC0;
    L_14038BFE9:;
    r11 = (u64)(0xffffffffffffffffULL);
    L_14038BFF0:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    { u64 _a = (u64)(rdi), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rax = (u64)(r14);
    if (cf) { r11 = (u64)(rdi); }
    *(u16*)(r14) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x20));
    { u64 _a = (u64)(r11), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdi = (u64)(r11); }
    *(u16*)(r14 + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14038C010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) { rdi = (u64)(u32)((u32)(rbx)); }
    *(u16*)(r14 + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14038C040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r9 = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_14038C0A8;
    r8 = (u64)(0xffffffffffffffffULL);
    L_14038C060:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14038C060;
    r11 = (u64)(*(u16*)(rcx + 8));
    r10 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038C0AF;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038C09F;
    L_14038C080:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038C082:;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14038C0B1;
    rcx = (u64)(u32)(*(u8*)(rax + r9));
    { u8 _a = (u8)(*(u8*)(r10 + rdx)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14038C097;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_14038C082;
    L_14038C097:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u64 _a = (u64)(rdx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14038C080;
    L_14038C09F:;
    rdx = (u64)(0xffffffffffffffffULL);
    goto L_14038C0B1;
    L_14038C0A8:;
    r11 = (u64)(*(u16*)(rcx + 8));
    r10 = (u64)(*(u16*)(rcx));
    L_14038C0AF:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038C0B1:;
    rax = (u64)(r11);
    { u64 _a = (u64)(rdx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) { rax = (u64)(rdx); }
    r11 = (u64)(((r11) - (rax)));
    zf = ((u64)(r11) == (u64)(rax)); cf = ((u64)(r11) < (u64)(rax)); sf = ((u64)(((r11) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rbx + 8) = (u16)(r11);
    rcx = (u64)(rax + r10);
    *(u16*)(rbx) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_14038CF70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x30);
    r9 = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rbp + 0x10) = (u16)(rbx);
    *(u16*)(rbp + 0x18) = (u16)(rsi);
    *(u16*)(rbp + 0x20) = (u16)(rdi);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038CFB5;
    rax = (u64)(rcx + 0x18);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rbx));
    return F_14038D05B_sub_14038CF70(rcx, rdx, r8, r9);
    L_14038CFB5:;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x18));
    return rax;
}

u64 sub_14038D180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7b) = (u16)((((u16)(*(u16*)(rax - 0x7b)) >> ((0xc9ULL) & 15)) | ((u16)(*(u16*)(rax - 0x7b)) << ((16 - ((0xc9ULL) & 15)) & 15))));
    if (!zf) goto L_14038D18A;
    rax = (u64)(*(u16*)(rdx + 0x38));
    L_14038D18A:;
    rax = (u64)(u32)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038D24B;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14038D1B3;
    rdx = (rdx & ~0xFFULL) | (u8)(0x20ULL);
    rcx = (u64)(rdi);
    rax = F_14038DAD0_sub_14038D180(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x38));
    rdx = (u64)(*(u16*)(&g_rip_142CAFDF8));
    L_14038D1B3:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038D1BC;
    rcx = (u64)(*(u16*)(rdx + 0x38));
    L_14038D1BC:;
    rdx = (u64)(*(u16*)(rcx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038D1D0;
    rax = (u64)(*(u16*)(&g_rip_142CAFDE0));
    rdx = (u64)(*(u16*)(rax + 0x58));
    L_14038D1D0:;
    rdx = (u64)(*(u16*)(rdx + 0x38));
    r8 = (u64)((u64)(&g_rip_1426A7208));
    rcx = (u64)(rdi);
    rax = F_14038CAD0_sub_14038D180(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_14038D180(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rdi));
    *(u8*)(rcx + rax) = (u8)(0x2fULL);
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)((u8)(rsi));
    *(u16*)(rdi + 8) = (u16)(rbx);
    rdx = (u64)(*(u16*)(r13 + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038D21F;
    rax = (u64)(*(u16*)(&g_rip_142CAFDF8));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_14038D21F:;
    rdx = (u64)(*(u16*)(rdx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038D233;
    rax = (u64)(*(u16*)(&g_rip_142CAFDE0));
    rdx = (u64)(*(u16*)(rax + 0x58));
    L_14038D233:;
    rdx = (u64)(*(u16*)(rdx + 0x40));
    r8 = (u64)((u64)(&g_rip_1426A7204));
    rcx = (u64)(rdi);
    rax = F_14038C9E0_sub_14038D180(rcx, rdx, r8, r9);
    return F_14038D413_sub_14038D180(rcx, rdx, r8, r9);
    L_14038D24B:;
    rbx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rsp + 0x80) = (u16)(r12);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038D280;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rdi);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_14038D180(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rdi));
    *(u8*)(rcx + rax) = (u8)(0x20ULL);
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)((u8)(rsi));
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_14038D280:;
    rax = (u64)(rbp - 0x18);
    return rax;
}

u64 sub_14038F55C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    return rax;
}

u64 sub_1403907C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403907D2;
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    return rax;
    L_1403907D2:;
    *(u8*)(rcx + 0x20) = (u8)(1ULL);
    *(u16*)(rcx + 0x28) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    return rax;
    *(u8*)(0x6846b8fe33b1ac1) = (u8)((u8)(rax));
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r8)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r8)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)(0ULL);
    return rax;
    return rax;
}

u64 sub_140390DD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_140390DFC;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140390DFC:;
    *(u16*)(rbp - 9) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140390E11;
    r8 = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFF20_sub_140390DD8(rcx, rdx, r8, r9);
    L_140390E11:;
    *(u16*)(rbp - 0x29) = (u16)(((*(u16*)(rbp - 0x29)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x29)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x29)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1403921B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x88));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403921B0(rcx, rdx, r8, r9);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    r15 = (u64)(*(u16*)(rsp + 0xb0));
    rsi = (u64)(*(u16*)(rsp + 0xe0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140392211;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140392211;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rbp)))); rbp = (u64)(u32)(_xt); }
    rdx = (u64)(u32)(rbp - 1);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140392211;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x18)))(rcx, rdx, r8, r9);
    L_140392211:;
    rax = (u64)(u32)((u8)(rdi));
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx + 0x90);
    rbx = (u64)(rcx);
    rcx = (u64)(rsi);
    rdi = (u64)(rdx);
    rax = F_1404E0910_sub_1403921B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x68);
    return rax;
}

u64 sub_140392270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x99) = (u8)(1ULL);
    return rax;
    rbp = (u64)(u32)(0xb1947f9bULL);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsi) = (u16)((((u16)(*(u16*)(rsi)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rsi)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx + 0x90);
    rbx = (u64)(rcx);
    rcx = (u64)(rbp);
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    rax = F_1404E0910_sub_140392270(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x68);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1403A5440_sub_140392270(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1404E0940_sub_140392270(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140392330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xd8) = (u16)(rsi);
    rsi = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_140392AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_140392B4F;
    rax = F_140372570_sub_140392AD0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140392B4D;
    rax = F_140372570_sub_140392AD0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140392B4D;
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403A5720_sub_140392AD0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x8cULL);
    r8 = (u64)((u64)(&g_rip_1426A7D50));
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)((u64)(&g_rip_1426A7E20));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404E9CC0_sub_140392AD0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140392B4D;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140392AD0(rcx, rdx, r8, r9);
    L_140392B4D:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140392B4F:;
    rcx = (u64)(rsp + 0x60);
    rax = F_14038F100_sub_140392AD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140394F6B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x33) = (u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)((((u16)(*(u16*)(rax - 0x73)) >> ((0x49ULL) & 15)) | ((u16)(*(u16*)(rax - 0x73)) << ((16 - ((0x49ULL) & 15)) & 15))));
    *(u16*)(rcx + rbp*2 - 0x38) = (u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140397AE8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbp - 0x28));
    rsi = (u64)(0x800000000000000fULL);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rdi = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x40));
    return rax;
}

u64 sub_14039B6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
    rbx = (u64)(*(u16*)(rcx));
    r12 = (u64)(r8);
    rsi = (u64)(rdx);
    r15 = (u64)(rcx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039B7A1;
    r14 = (u64)(*(u16*)(r8 + 8));
    r13 = (u64)(*(u16*)(r8));
    L_14039B720:;
    rbp = (u64)(*(u16*)(rbx + 0x28));
    rdi = (u64)(rbx);
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rbp);
    if (!cf) { r8 = (u64)(r14); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039B746;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(r13);
    rax = F_1404FFC70_sub_14039B6E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039B74B;
    L_14039B746:;
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rax)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    L_14039B74B:;
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039B758;
    rbx = (u64)(*(u16*)(rbx + 8));
    goto L_14039B75C;
    L_14039B758:;
    rbx = (u64)(*(u16*)(rbx + 0x10));
    L_14039B75C:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039B720;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039B7A1;
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(r14);
    if (!cf) { r8 = (u64)(rbp); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039B784;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(r13);
    rax = F_1404FFC70_sub_14039B6E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039B789;
    L_14039B784:;
    rax = (u64)(u32)((u32)(rbp));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r14))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r14))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r14))); sf = ((u32)((((u32)(rax)) - ((u32)(r14)))) >> (31)) & 1; of = 0;
    L_14039B789:;
    *(u16*)(rsi) = (u16)(rdi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14039B845;
    rax = (u64)(rdi + 0x10);
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_14039B84D;
    L_14039B7A1:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r15 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039B7B7;
    L_14039B7A7:;
    rax = (u64)(rdi + 8);
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rsi + 8) = (u16)(rax);
    goto L_14039B84D;
    L_14039B7B7:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14039B7CB;
    rax = (u64)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14039B7CB;
    rbx = (u64)(*(u16*)(rdi + 0x10));
    goto L_14039B80C;
    L_14039B7CB:;
    rbx = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039B7EE;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039B80C;
    L_14039B7E0:;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039B7E0;
    goto L_14039B80C;
    L_14039B7EE:;
    rbx = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039B80C;
    L_14039B800:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14039B800;
    L_14039B80C:;
    rbp = (u64)(*(u16*)(r12 + 8));
    r14 = (u64)(*(u16*)(rbx + 0x28));
    r8 = (u64)(rbp);
    { u64 _a = (u64)(rbp), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { r8 = (u64)(r14); }
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039B835;
    rdx = (u64)(*(u16*)(r12));
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = F_1404FFC70_sub_14039B6E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039B83C;
    L_14039B835:;
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rax)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    L_14039B83C:;
    if (sf) goto L_14039B7A7;
    *(u16*)(rsi) = (u16)(rbx);
    L_14039B845:;
    *(u16*)(rsi + 8) = (u16)(0ULL);
    L_14039B84D:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039D300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 0x38) = (u16)(rcx);
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A89E8));
    rdx = (u64)((u64)(&g_rip_1426A89E8));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0xaULL)));
    zf = ((u32)((((u32)(r8)) & (0xaULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFF20_sub_14039D300(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r13 + 0x38));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D334;
    rax = (u64)(*(u16*)(&g_rip_142CAFDF8));
    rax = (u64)(*(u16*)(rax + 0x38));
    L_14039D334:;
    rax = (u64)(*(u16*)(rax + 0x38));
    rcx = (u64)(*(u16*)(r14 + 0x40));
    rsi = (u64)(*(u16*)(rax));
    *(u16*)(r14 + 0x30) = (u16)(((*(u16*)(r14 + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(r14 + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(r14 + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039D3BD;
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_14039D360:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D360;
    r8 = (u64)((u64)(&g_rip_1426A6170));
    *(u16*)(rsp + 0x20) = (u16)(0x2e6ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_14039D300(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039D3B6;
    *(u16*)(rax + 8) = (u16)(r12);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_14039D3B9;
    L_14039D3B6:;
    rcx = (u64)(r12);
    L_14039D3B9:;
    *(u16*)(r14 + 0x40) = (u16)(rcx);
    L_14039D3BD:;
    { u8 _a = (u8)(*(u8*)(rsi)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14039D3DB;
    r8 = (u64)(0xffffffffffffffffULL);
    L_14039D3D0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + r8)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14039D3D0;
    goto L_14039D3DE;
    L_14039D3DB:;
    r8 = (u64)(r12);
    L_14039D3DE:;
    rdx = (u64)(rsi);
    rax = F_1401FFF20_sub_14039D300(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    rax = F_140385750_sub_14039D300(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    *(u16*)(rax + 0x30) = (u16)(((*(u16*)(rax + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039D46D;
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rdi);
    rcx = (u64)(u32)((u32)(rbx));
    L_14039D410:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D410;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x29aULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    r8 = (u64)((u64)(&g_rip_1426A6170));
    rax = F_140209CE0_sub_14039D300(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039D466;
    *(u16*)(rax + 8) = (u16)(r12);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_14039D469;
    L_14039D466:;
    rcx = (u64)(r12);
    L_14039D469:;
    *(u16*)(rsi + 0x38) = (u16)(rcx);
    L_14039D46D:;
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A89F8));
    rdx = (u64)((u64)(&g_rip_1426A89F8));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (8ULL)));
    zf = ((u32)((((u32)(r8)) & (8ULL))) == 0); sf = ((u32)((((u32)(r8)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFF20_sub_14039D300(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r13 + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D49D;
    rax = (u64)(*(u16*)(&g_rip_142CAFDF8));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_14039D49D:;
    rdx = (u64)(*(u16*)(rdx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D4B1;
    rax = (u64)(*(u16*)(&g_rip_142CAFDE0));
    rdx = (u64)(*(u16*)(rax + 0x58));
    L_14039D4B1:;
    rdx = (u64)(*(u16*)(rdx + 0x38));
    rcx = (u64)(rsi);
    rax = F_14039D5B0_sub_14039D300(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    rax = F_140385750_sub_14039D300(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    *(u16*)(rax + 0x30) = (u16)(((*(u16*)(rax + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039D53E;
    L_14039D4E0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D4E0;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x29aULL);
    r8 = (u64)((u64)(&g_rip_1426A6170));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x28);
    rax = F_140209CE0_sub_14039D300(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039D537;
    *(u16*)(rax + 8) = (u16)(r12);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_14039D53A;
    L_14039D537:;
    rcx = (u64)(r12);
    L_14039D53A:;
    *(u16*)(rsi + 0x38) = (u16)(rcx);
    L_14039D53E:;
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A8A08));
    rdx = (u64)((u64)(&g_rip_1426A8A08));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    r8 = (u64)(((r8) - (r8) - (cf ? 1 : 0)));
    r8 = (u64)(u32)((((u32)(r8)) & (0xbULL)));
    zf = ((u32)((((u32)(r8)) & (0xbULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1401FFF20_sub_14039D300(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r13 + 0x38));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D56E;
    rax = (u64)(*(u16*)(&g_rip_142CAFDF8));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_14039D56E:;
    rdx = (u64)(*(u16*)(rdx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D582;
    rax = (u64)(*(u16*)(&g_rip_142CAFDE0));
    rdx = (u64)(*(u16*)(rax + 0x58));
    L_14039D582:;
    rdx = (u64)(*(u16*)(rdx + 0x40));
    rcx = (u64)(rsi);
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
    return F_14039D5B0_sub_14039D300(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14039D730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426A8A18));
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0xa8ULL)));
    zf = ((u64)(((rcx) + (0xa8ULL))) == 0); sf = ((u64)(((rcx) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_14039D730(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x98));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsi + 0xa0));
    *(u16*)(rsi + 0x98) = (u16)(rax);
    *(u16*)(rsi + 0xa0) = (u16)(rax);
    rdi = (u64)(u32)(rax - 1);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039D78E;
    *(u8*)(rsi + 0x90) = (u8)((u8)(rax));
    rax = F_1404E0B00_sub_14039D730(rcx, rdx, r8, r9);
    L_14039D78E:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039D7BD;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039D7BD;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039D7BD;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14039D7BD:;
    rcx = (u64)(rsi + 0xa8);
    rax = F_1404E0940_sub_14039D730(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xa8);
    rax = F_1401FE120_sub_14039D730(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi + 0xa0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039D80B;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039D80B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039D80B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14039D80B:;
    rcx = (u64)(rsi + 0x20);
    rax = F_140371B20_sub_14039D730(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi + 0x18));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039D847;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039D847;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D847;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14039D847:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039E130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_1425EEE11));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_14039E150:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039E150;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0x128ULL);
    rax = F_140209CE0_sub_14039E130(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E1B2;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A8B60));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E1B4;
    rax = F_1403BA700_sub_14039E130(rcx, rdx, r8, r9);
    goto L_14039E1B4;
    L_14039E1B2:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039E1B4:;
    rax = (u64)(rbx + 0x10);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039E1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x89480230ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x7b))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x7b)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x7b)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_14039E1B4;
    rax = F_1403BA700_sub_14039E1A0(rcx, rdx, r8, r9);
    goto L_14039E1B4;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039E1B4:;
    rax = (u64)(rbx + 0x10);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14039EA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_14039EA10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039EA10;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_14039EA00(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039EA71;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A7308));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039EA73;
    rax = F_1403CB0B0_sub_14039EA00(rcx, rdx, r8, r9);
    goto L_14039EA73;
    L_14039EA71:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039EA73:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rax = (u64)(rbx + 0x10);
    *(u16*)(rdi) = (u16)(rax);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039EA89;
    rax = F_140211060_sub_14039EA00(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_14039EA89:;
    *(u16*)(rbx + 0x40) = (u16)(((*(u16*)(rbx + 0x40)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x40)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x40)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)((u32)(rsi));
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14039FAE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x20) = (u16)(rsi);
    rcx = (u64)(r11 - 0x30);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    rax = F_1401FE710_sub_14039FAE4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1403A068D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((long long)(short)(*(u16*)(rdx)));
    *(u16*)(rbx + rcx*4 + 1) = (u16)(((*(u16*)(rbx + rcx*4 + 1)) | (0x48ULL)));
    zf = ((u16)(((*(u16*)(rbx + rcx*4 + 1)) | (0x48ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + rcx*4 + 1)) | (0x48ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x24924925ULL);
    { u64 _xt = (u64)(rax); rax = (u64)(r10); r10 = (u64)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x49ULL)));
    zf = ((u8)((((u8)(rax)) & (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) - (*(u16*)(rdx))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rdx))); cf = ((u64)(r8) < (u64)(*(u16*)(rdx))); sf = ((u64)(((r8) - (*(u16*)(rdx)))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x21ULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x370c8215ULL)));
    zf = ((u32)((((u32)(rax)) + (0x370c8215ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x370c8215ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsp + rsi*8 + 0x7c9f01a1)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1403A06E0;
    r8 = (u64)(0xffffffffffffffffULL);
    L_1403A06D0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u16 _a = (u16)(*(u16*)(rdx + r8*2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403A06D0;
    return F_1403A4AF0_sub_1403A068D(rcx, rdx, r8, r9);
    L_1403A06E0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1403A4AF0_sub_1403A068D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403A06F0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r14 = (u64)(r8);
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    if (zf) goto L_1403A0774;
    rbx = (u64)(0xffffffffffffffffULL);
    L_1403A0720:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u16 _a = (u16)(*(u16*)(rdx + rbx*2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403A0720;
    rax = (u64)(rsp + 0x38);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)((u16)(rsi));
    rax = F_14038C5D0_sub_1403A06F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A07A7;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx + rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1403A06F0(rcx, rdx, r8, r9);
    goto L_1403A07A7;
    L_1403A0774:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rbx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x38) = (u16)((u16)(rsi));
    rax = F_14038C5D0_sub_1403A06F0(rcx, rdx, r8, r9);
    L_1403A07A7:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rax + rbx*2) = (u16)((u16)(rsi));
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rax = F_1403A4AF0_sub_1403A06F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    r8 = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rax = F_1403A4A00_sub_1403A06F0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A07FE;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE7E20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A06F0(rcx, rdx, r8, r9);
    L_1403A07FE:;
    r11 = (u64)(rsp + 0x60);
    rax = (u64)(rbp);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A0B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(*(u16*)(rdx));
    r8 = (u64)(rax + rax*4);
    rax = (u64)(0x6666666666666667ULL);
    r8 = (u64)(r8*8);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rbp = (u64)(rbx + r8);
    r14 = (u64)(rdx);
    r14 = (u64)(((long long)(r14) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rax)));
    zf = ((u64)(((r14) + (rax))) == 0); sf = ((u64)(((r14) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_1403A4A80_sub_1403A0B70(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(r14);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403A0C17;
    L_1403A0BF6:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A0C0A;
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx));
    rax = F_1401FFE10_sub_1403A0B70(rcx, rdx, r8, r9);
    L_1403A0C0A:;
    rdi = (u64)(((rdi) + (0x28ULL)));
    zf = ((u64)(((rdi) + (0x28ULL))) == 0); sf = ((u64)(((rdi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403A0BF6;
    L_1403A0C17:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1403A0F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0x38ULL)));
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403A0FB8;
    L_1403A0F92:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A0FAF;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE7E20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A0F70(rcx, rdx, r8, r9);
    L_1403A0FAF:;
    rbx = (u64)(((rbx) + (0x38ULL)));
    zf = ((u64)(((rbx) + (0x38ULL))) == 0); sf = ((u64)(((rbx) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403A0F92;
    L_1403A0FB8:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A0FDC;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE8040));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A0F70(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_1403A0FDC:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A1040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rax - 0x75)) - (cf ? 1 : 0)));
    *(u8*)(r8 - 0x7b) = (u8)(((*(u8*)(r8 - 0x7b)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1403A1058;
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1403A1058:;
    *(u8*)(rbx + 0x23) = (u8)(0ULL);
    rax = (u64)(u32)(*(u8*)(rbx + 0x20));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A107A;
    rax = (u64)(u32)(*(u8*)(rbx + 0x21));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A1072;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1068)))(rcx, rdx, r8, r9);
    L_1403A1072:;
    *(u8*)(rbx + 0x20) = (u8)(0ULL);
    *(u8*)(rbx + 0x21) = (u8)(0ULL);
    L_1403A107A:;
    rcx = (u64)(rbx + 0x50);
    *(u8*)(rbx + 0x24) = (u8)(0ULL);
    rax = F_1404E0940_sub_1403A1040(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x80);
    rax = F_140212C10_sub_1403A1040(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A10B1;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A1040(rcx, rdx, r8, r9);
    L_1403A10B1:;
    rcx = (u64)(rbx + 0x50);
    rax = F_1401FE120_sub_1403A1040(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A10D8;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A1040(rcx, rdx, r8, r9);
    L_1403A10D8:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A10E7;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1403A10E7:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A10F6;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1403A10F6:;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A1114;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403A1114;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1403A1114:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A33F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A33F0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x30)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A3417;
    rcx = (u64)(*(u16*)(rbp - 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A33F0(rcx, rdx, r8, r9);
    L_1403A3417:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x58)) & (u16)(rdi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rdi = (u64)(*(u16*)(rsp + 0x158));
    if (!zf) goto L_1403A343E;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A33F0(rcx, rdx, r8, r9);
    L_1403A343E:;
    rcx = (u64)(r12);
    rax = F_1404E0940_sub_1403A33F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x118ULL)));
    zf = ((u64)(((rsp) + (0x118ULL))) == 0); sf = ((u64)(((rsp) + (0x118ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A3DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_1403A3DB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsi + 0x24));
    rcx = (u64)(0x800000000000000fULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A3E13;
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403A3DB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    goto L_1403A3EA2;
    L_1403A3E13:;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(6ULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403A3DB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A8F60));
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rbx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A8F64));
    *(u16*)(rcx + 4) = (u16)((u16)(rax));
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + 6) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(6ULL);
    rax = F_1403A2470_sub_1403A3DB0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A3EA2;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A3DB0(rcx, rdx, r8, r9);
    L_1403A3EA2:;
    rcx = (u64)(rsi + 0x50);
    rax = F_1404E0940_sub_1403A3DB0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A4850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rcx);
    r15 = (u64)(0x7fffffffffffffffULL);
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A48AB;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (r15)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rbp);
    *(u16*)(rdx + 8) = (u16)(rbp);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403A48AB:;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rax = (u64)(0x4924924924924925ULL);
    *(u16*)(rcx + 8) = (u16)(rbp);
    rcx = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0x38ULL)));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rdx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x38) = (u16)(r12);
    rbx = (u64)(rcx + rdi);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    r12 = (u64)(rdx);
    r12 = (u64)(((long long)(r12) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r12);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r12), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1403A4901;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403A4964;
    L_1403A4901:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8040));
    rcx = (u64)((u64)(&g_rip_142BE8041));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A4936;
    L_1403A4920:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A4920;
    L_1403A4936:;
    rcx = (u64)(((long long)(r12) * (long long)(0x38ULL)));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142BE8040));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_1403A4850(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(r12);
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    L_1403A4964:;
    rsi = (u64)(*(u16*)(r14));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403A49DD;
    *(u16*)(rsp + 0x30) = (u16)(r13);
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(0x800000000000000fULL);
    L_1403A4980:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A49C7;
    rdx = (u64)(*(u16*)(rdi - 0x10));
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A49BB;
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (r15)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdi - 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(rdi + 8);
    *(u16*)(rdi - 0x10) = (u16)(rax);
    *(u16*)(rdi - 8) = (u16)(rbp);
    *(u16*)(rdi) = (u16)(r13);
    *(u16*)(rax) = (u16)((u16)(rbp));
    goto L_1403A49C7;
    L_1403A49BB:;
    r8 = (u64)(*(u16*)(rdi - 8));
    rcx = (u64)(rsi);
    rax = F_1403A4A00_sub_1403A4850(rcx, rdx, r8, r9);
    L_1403A49C7:;
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x38ULL)));
    zf = ((u64)(((rsi) + (0x38ULL))) == 0); sf = ((u64)(((rsi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403A4980;
    r13 = (u64)(*(u16*)(rsp + 0x30));
    L_1403A49DD:;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r14 + 8) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A86B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A86F4;
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426A93F8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403A87E0_sub_1403A86B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403A86F4:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) - (*(u16*)(rsi + 0x27925b47)) - (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u8*)(rcx + 0x10));
    rdi = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rcx + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A8725;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403A8725:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A9730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403A9730:;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rdx)));
    rax = (u64)(u32)(rcx - 0x61);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1403A973E;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u64)(long long)(-0x20LL))));
    zf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-0x20LL)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-0x20LL)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403A973E:;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) ^ (rbx)));
    zf = ((u64)(((rax) ^ (rbx))) == 0); sf = ((u64)(((rax) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r11)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(rdi)));
    rbx = (u64)(rax);
    rbx = (u64)(((rbx) >> (0x21ULL)));
    zf = ((u64)(((rbx) >> (0x21ULL))) == 0); sf = ((u64)(((rbx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) ^ (rax)));
    zf = ((u64)(((rbx) ^ (rax))) == 0); sf = ((u64)(((rbx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403A9730;
    rax = (u64)(*(u16*)(r14));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r9 + rax*8));
    rsi = (u64)(r9 + rax*8);
    return rax;
}

u64 sub_1403AA640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403B3CD0_sub_1403AA640(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1403AF250_sub_1403AA640(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AA760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426A9AF8));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403B3D70_sub_1403AA760(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1403AF580_sub_1403AA760(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AA8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403B3DF0_sub_1403AA8C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1403AF810_sub_1403AA8C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403AE744(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403AE754;
    r8 = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rdi));
    rax = F_1401FFF20_sub_1403AE744(rcx, rdx, r8, r9);
    L_1403AE754:;
    rax = (u64)(u32)(*(u16*)(r15 + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AE7E7;
    rdi = (u64)(*(u16*)(r15 + 0x70));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403AE7D6;
    L_1403AE780:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r14 = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1000193ULL)));
    rsi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403AE780;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x817ULL);
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rdx = (u64)(u32)(rsi + 0xb);
    rcx = (u64)(u32)(rsi + 0x28);
    rax = F_140209CE0_sub_1403AE744(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AE7CF;
    *(u16*)(rax + 8) = (u16)(r12);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403AE7D2;
    L_1403AE7CF:;
    rcx = (u64)(r12);
    L_1403AE7D2:;
    *(u16*)(rbx + 0x70) = (u16)(rcx);
    L_1403AE7D6:;
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AE7E7;
    r8 = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(*(u16*)(rdi));
    rax = F_1401FFF20_sub_1403AE744(rcx, rdx, r8, r9);
    L_1403AE7E7:;
    r13 = (u64)(*(u16*)(rsp + 0xa8));
    rdx = (u64)(r15 + 8);
    rcx = (u64)(rbx + 8);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rbp = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403AE744(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403AE820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rax = (u64)(u32)((u32)(r12));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403AE884;
    r9 = (u64)(u32)(0x81bULL);
    r8 = (u64)((u64)(&g_rip_1426A9BC0));
    rdx = (u64)(u32)(r12 + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1403AE820(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403AE820(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa0);
    rax = F_1403CC730_sub_1403AE820(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1403AE884:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AE892;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403AE820(rcx, rdx, r8, r9);
    L_1403AE892:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AEB4D;
    *(u16*)(rsp + 0xa8) = (u16)(rbp);
    rbp = (u64)((u64)(&g_rip_1425F1821));
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    rdi = (u64)(u32)(0x44ULL);
    *(u16*)(rsp + 0xb8) = (u16)(r13);
    r13 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x78) = (u16)(r14);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    r15 = (u64)(u32)(0x811c9dc5ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AE964;
    r14 = (u64)(*(u16*)(rsi + 0x38));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403AE953;
    r9 = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((u32)(rdi));
    L_1403AE900:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403AE900;
    r8 = (u64)((u64)(&g_rip_1425F1820));
    *(u16*)(rsp + 0x20) = (u16)(0xc1cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403AE820(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AE94C;
    *(u16*)(rax + 8) = (u16)(r12);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403AE94F;
    L_1403AE94C:;
    rcx = (u64)(r12);
    L_1403AE94F:;
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    L_1403AE953:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AE964;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1403AE820(rcx, rdx, r8, r9);
    L_1403AE964:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AE9F4;
    r14 = (u64)(*(u16*)(rsi + 0x40));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403AE9E3;
    r9 = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((u32)(rdi));
    L_1403AE990:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403AE990;
    r8 = (u64)((u64)(&g_rip_1425F1820));
    *(u16*)(rsp + 0x20) = (u16)(0xc68ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403AE820(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AE9DC;
    *(u16*)(rax + 8) = (u16)(r12);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403AE9DF;
    L_1403AE9DC:;
    rcx = (u64)(r12);
    L_1403AE9DF:;
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    L_1403AE9E3:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AE9F4;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1403AE820(rcx, rdx, r8, r9);
    L_1403AE9F4:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AEA84;
    r14 = (u64)(*(u16*)(rsi + 0x48));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403AEA73;
    r9 = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((u32)(rdi));
    L_1403AEA20:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403AEA20;
    r8 = (u64)((u64)(&g_rip_1425F1820));
    *(u16*)(rsp + 0x20) = (u16)(0xcb4ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403AE820(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AEA6C;
    *(u16*)(rax + 8) = (u16)(r12);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403AEA6F;
    L_1403AEA6C:;
    rcx = (u64)(r12);
    L_1403AEA6F:;
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    L_1403AEA73:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AEA84;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1403AE820(rcx, rdx, r8, r9);
    L_1403AEA84:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AEB17;
    r14 = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403AEB06;
    L_1403AEAB0:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r15 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403AEAB0;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0xd00ULL);
    r8 = (u64)((u64)(&g_rip_1425F1820));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x28);
    rax = F_140209CE0_sub_1403AE820(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AEAFF;
    *(u16*)(rax + 8) = (u16)(r12);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403AEB02;
    L_1403AEAFF:;
    rcx = (u64)(r12);
    L_1403AEB02:;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    L_1403AEB06:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AEB17;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1403AE820(rcx, rdx, r8, r9);
    L_1403AEB17:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x30));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0xb8));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AEB4D;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (0x10ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x10ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x10ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    L_1403AEB4D:;
    rdx = (u64)(rsi + 8);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403AE820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B29E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A9BC1));
    rax = (u64)(u32)(0x44ULL);
    L_1403B2A00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B2A00;
    r8 = (u64)((u64)(&g_rip_1426A9BC0));
    *(u16*)(rsp + 0x20) = (u16)(0x8afULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xa8ULL);
    rax = F_140209CE0_sub_1403B29E0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B2A76;
    rcx = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426A99D8));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0ULL);
    rcx = (u64)(rbx);
    rax = F_1403B3940_sub_1403B29E0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403B2A76:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B381F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1860_sub_1403B381F(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403B381F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B7F80(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_1403D1A50_sub_1403B7F80(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403CEBC0_sub_1403B7F80(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((u64)(&g_rip_1426A6171));
    r14 = (u64)(0x800000000000000fULL);
    L_1403B7FD0:;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403B7FEF;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1403B7FEF;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    goto L_1403B8003;
    L_1403B7FEF:;
    rcx = (u64)(rbx);
    rax = F_1403CF700_sub_1403B7F80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403B801B;
    L_1403B8003:;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1403B8047;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403B801B;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403B80F1;
    L_1403B801B:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B8199;
    rax = (u64)(u32)((u32)(rdx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (7ULL)));
    zf = ((u8)((((u8)(rax)) & (7ULL))) == 0); sf = ((u8)((((u8)(rax)) & (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1403B8199;
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(rbx);
    rax = F_1403D0E60_sub_1403B7F80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B7FD0;
    L_1403B8040:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1403B819B;
    L_1403B8047:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403B801B;
    *(u16*)(rdi + 0x30) = (u16)(((*(u16*)(rdi + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x38));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403B80C3;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(rbp);
    rax = (u64)(u32)(0x44ULL);
    L_1403B8070:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B8070;
    r8 = (u64)((u64)(&g_rip_1426A6170));
    *(u16*)(rsp + 0x20) = (u16)(0x2aaULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403B7F80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B80BC;
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_1403B80BF;
    L_1403B80BC:;
    rdx = (u64)(rsi);
    L_1403B80BF:;
    *(u16*)(rdi + 0x38) = (u16)(rdx);
    L_1403B80C3:;
    rcx = (u64)(rbx);
    rax = F_1403D0BA0_sub_1403B7F80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B8040;
    rax = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403B7FD0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1403B7FD0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_1403B80F1:;
    *(u16*)(rdi + 0x30) = (u16)(((*(u16*)(rdi + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x40));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403B8163;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)(rbp);
    rax = (u64)(u32)(0x44ULL);
    L_1403B8110:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B8110;
    r8 = (u64)((u64)(&g_rip_1426A6170));
    *(u16*)(rsp + 0x20) = (u16)(0x2f6ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403B7F80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B815C;
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_1403B815F;
    L_1403B815C:;
    rdx = (u64)(rsi);
    L_1403B815F:;
    *(u16*)(rdi + 0x40) = (u16)(rdx);
    L_1403B8163:;
    rcx = (u64)(rbx);
    rax = F_1403D0BA0_sub_1403B7F80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B8040;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403B7FD0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x2c)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403B8192;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403B7FD0;
    L_1403B8192:;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rsi));
    *(u8*)(rbx + 0x24) = (u8)(1ULL);
    L_1403B8199:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1403B819B:;
    rcx = (u64)(rsp + 0x40);
    rax = F_1403CECE0_sub_1403B7F80(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403D1B40_sub_1403B7F80(rcx, rdx, r8, r9);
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

u64 sub_1403B8958(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_1403B8960:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B8960;
    r8 = (u64)((u64)(&g_rip_1426A9F60));
    *(u16*)(rsp + 0x20) = (u16)(0x29ULL);
    return rax;
}

u64 sub_1403B8B20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426AA0F8));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403BA110_sub_1403B8B20(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1403B94A0_sub_1403B8B20(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B95E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B9600;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1403B9602;
    L_1403B9600:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403B9602:;
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403B9617;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1403B95E0(rcx, rdx, r8, r9);
    L_1403B9617:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B96A9;
    r14 = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403B9698;
    r9 = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbp);
    rax = (u64)(u32)((u32)(rsi));
    L_1403B9642:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B9642;
    r8 = (u64)((u64)(&g_rip_1426A5540));
    *(u16*)(rsp + 0x20) = (u16)(0x1ecULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403B95E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B9692;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1403B9694;
    L_1403B9692:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403B9694:;
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    L_1403B9698:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403B96A9;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1403B95E0(rcx, rdx, r8, r9);
    L_1403B96A9:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B973A;
    r14 = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403B9729;
    L_1403B96D0:;
    rsi = (u64)(u32)((((u32)(rsi)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rsi)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rsi)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r15 = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x1000193ULL)));
    rsi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B96D0;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x238ULL);
    r8 = (u64)((u64)(&g_rip_1426A5540));
    rdx = (u64)(u32)(rsi + 0xb);
    rcx = (u64)(u32)(rsi + 0x28);
    rax = F_140209CE0_sub_1403B95E0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B9723;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_1403B9725;
    L_1403B9723:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403B9725:;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    L_1403B9729:;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403B973A;
    r8 = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFF20_sub_1403B95E0(rcx, rdx, r8, r9);
    L_1403B973A:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    r15 = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    r13 = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xb0));
    rbp = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B978A;
    rcx = (u64)(rbx);
    rax = F_14038ECB0_sub_1403B95E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B9785;
    rax = (u64)(*(u16*)(&g_rip_142CAFE70));
    rdx = (u64)(*(u16*)(rax + 0x58));
    L_1403B9785:;
    rax = F_1403B97A0_sub_1403B95E0(rcx, rdx, r8, r9);
    L_1403B978A:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403B95E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BA110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0010));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403BA15E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1403BA110(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1403BA110(rcx, rdx, r8, r9);
    L_1403BA15E:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x34) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x16bdc165ULL);
    rax = (u64)(*(u16*)(0x8934418948c0335b));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x89ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) ^ ((u8)(rax))));
    zf = ((u8)((((u8)(r11)) ^ ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r11)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403BF27F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x1097e8c8) = (u8)(((*(u8*)(rbx + 0x1097e8c8)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(rcx + 1);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(rdx + 3);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(u32)((u32)(rdx)); }
    return rax;
}

u64 sub_1403BFA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rax = (u64)(u32)((u32)(rbp));
    L_1403BFA50:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403BFA50;
    r8 = (u64)((u64)(&g_rip_1426AA640));
    *(u16*)(rsp + 0x20) = (u16)(0x3cfULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403BFA40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFA9C;
    *(u16*)(rax + 8) = (u16)(r12);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403BFA9F;
    L_1403BFA9C:;
    rcx = (u64)(r12);
    L_1403BFA9F:;
    *(u16*)(rbx + 0x70) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403BFAB4;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1403BFA40(rcx, rdx, r8, r9);
    L_1403BFAB4:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (0xaULL)));
    zf = ((u32)((((u32)(rax)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFB4B;
    rsi = (u64)(*(u16*)(rdi + 0x90));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (0x400ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x400ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x400ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x90));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403BFB3A;
    L_1403BFAE0:;
    rbp = (u64)(u32)((((u32)(rbp)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rbp)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rbp)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(r14 + 1);
    r15 = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(0x1000193ULL)));
    rbp = (u64)(u32)(*(u8*)(r14 - 1));
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403BFAE0;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x439ULL);
    r8 = (u64)((u64)(&g_rip_1426AA640));
    rdx = (u64)(u32)(rbp + 0xb);
    rcx = (u64)(u32)(rbp + 0x28);
    rax = F_140209CE0_sub_1403BFA40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFB30;
    *(u16*)(rax + 8) = (u16)(r12);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403BFB33;
    L_1403BFB30:;
    rcx = (u64)(r12);
    L_1403BFB33:;
    *(u16*)(rbx + 0x90) = (u16)(rcx);
    L_1403BFB3A:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403BFB4B;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1403BFA40(rcx, rdx, r8, r9);
    L_1403BFB4B:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rsi = (u64)(*(u16*)(rsp + 0xa8));
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rbp = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403BFA40(rcx, rdx, r8, r9);
    return rax;
}

u64 F_14020ACA0_sub_1403812E0(u64, u64, u64, u64);
u64 F_1403812A0_sub_1403812E0(u64, u64, u64, u64);
extern u8 g_rip_142BE7DB0;
extern u8 g_rip_142BE7DB1;
u64 F_14020ACA0_sub_1403840F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403840F0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1403840F0(u64, u64, u64, u64);
extern u8 g_rip_1425F1940;
extern u8 g_rip_1426A68E0;
extern u8 g_rip_1426A6900;
extern u8 g_rip_1426A6A70;
u64 F_140209CE0_sub_140385DE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_140385DE0(u64, u64, u64, u64);
u64 F_14036F1B0_sub_140385DE0(u64, u64, u64, u64);
u64 F_140372570_sub_140385DE0(u64, u64, u64, u64);
u64 F_140382B70_sub_140385DE0(u64, u64, u64, u64);
u64 F_140382BA0_sub_140385DE0(u64, u64, u64, u64);
u64 F_14039D690_sub_140385DE0(u64, u64, u64, u64);
u64 F_14039D8D0_sub_140385DE0(u64, u64, u64, u64);
u64 F_14039EAC0_sub_140385DE0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140385DE0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140385DE0(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_140385DE0(u64, u64, u64, u64);
extern u8 g_rip_1426A6A48;
u64 F_140372570_sub_140387CA0(u64, u64, u64, u64);
u64 F_140382C00_sub_140387CA0(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_140387CA0(u64, u64, u64, u64);
u64 F_14038CBB8_sub_14038CB20(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14038CB20(u64, u64, u64, u64);
extern u8 g_rip_1426A7248;
u64 F_1401FE710_sub_14038CED0(u64, u64, u64, u64);
u64 F_1404EEEC0_sub_14038CED0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14038CED0(u64, u64, u64, u64);
extern u8 g_rip_1426A5B68;
extern u8 g_rip_1426A7738;
extern u8 g_rip_1426A7768;
u64 F_140209CE0_sub_14038EE10(u64, u64, u64, u64);
extern u8 g_rip_1425F4740;
extern u8 g_rip_1425F4748;
u64 F_1401FE710_sub_140395930(u64, u64, u64, u64);
u64 F_140395A48_sub_140395930(u64, u64, u64, u64);
u64 F_140395B80_sub_140396730(u64, u64, u64, u64);
u64 F_14038D650_sub_14039CD10(u64, u64, u64, u64);
u64 F_1403A8BC0_sub_14039CD10(u64, u64, u64, u64);
u64 F_14038D650_sub_14039CD80(u64, u64, u64, u64);
u64 F_1403A8BF0_sub_14039CD80(u64, u64, u64, u64);
u64 F_1403C42E0_sub_14039E5D0(u64, u64, u64, u64);
u64 F_1403C5EC0_sub_14039E670(u64, u64, u64, u64);
extern u8 g_rip_1426A8B20;
u64 F_14039DE60_sub_14039E710(u64, u64, u64, u64);
u64 F_1403C5F70_sub_14039E710(u64, u64, u64, u64);
extern u8 g_rip_1426A9040;
extern u8 g_rip_1426A9050;
extern u8 g_rip_1426A9060;
extern u8 g_rip_1426A9070;
extern u8 g_rip_1426A9080;
extern u8 g_rip_1426A9090;
extern u8 g_rip_1426A90A0;
extern u8 g_rip_1426A90F0;
u64 F_14020AD90_sub_1403A1870(u64, u64, u64, u64);
u64 F_140212C10_sub_1403A1870(u64, u64, u64, u64);
u64 F_14038C5D0_sub_1403A1870(u64, u64, u64, u64);
u64 F_1403A0B70_sub_1403A1870(u64, u64, u64, u64);
u64 F_1403A1B01_sub_1403A1870(u64, u64, u64, u64);
u64 F_1403A3580_sub_1403A1870(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1426A9DC0;
extern u8 g_rip_1426A9DD0;
extern u8 g_rip_1426A9DD8;
u64 F_1403D0580_sub_1403B84D0(u64, u64, u64, u64);
u64 F_1403D13D0_sub_1403B84D0(u64, u64, u64, u64);
u64 F_1403D1410_sub_1403B84D0(u64, u64, u64, u64);
u64 F_1403D1610_sub_1403B84D0(u64, u64, u64, u64);
u64 F_1403D1650_sub_1403B84D0(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403B84D0(u64, u64, u64, u64);
u64 F_1403D1930_sub_1403B84D0(u64, u64, u64, u64);
extern u8 g_rip_1426AA210;
extern u8 g_rip_1426AA220;
u64 F_1401FE710_sub_1403B9370(u64, u64, u64, u64);
extern u8 g_rip_1426AA1E8;
extern u8 g_rip_1426AA1F8;
extern u8 g_rip_1426AA208;
u64 F_1401FE710_sub_1403B93F0(u64, u64, u64, u64);
u64 F_1403D0580_sub_1403BA0E0(u64, u64, u64, u64);
u64 F_1403D14E0_sub_1403BA0E0(u64, u64, u64, u64);
extern u8 g_rip_1426AA641;
extern u8 g_rip_1426AA6D0;
u64 F_1401FFF20_sub_1403BFB80(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403BFB80(u64, u64, u64, u64);
u64 F_1403B4EA0_sub_1403BFB80(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403BFB80(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403BFB80(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403BFB80(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403BFB80(u64, u64, u64, u64);

u64 sub_1403812E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140381306;
    L_1403812F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403812F0;
    L_140381306:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE7CF0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x25);
    rax = F_14020ACA0_sub_1403812E0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140381366;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rax + 0x20) = (u16)(rcx);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rax + 0x28) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140381366;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038135E;
    L_140381350:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_140381366;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140381350;
    L_14038135E:;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    L_140381366:;
    *(u16*)(rbx) = (u16)(rbp);
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rax = F_1403812A0_sub_1403812E0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(rsi);
    rax = F_1403812A0_sub_1403812E0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140382632(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rax))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_140382657;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140382657;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_140382657:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_14038266B;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_140382683;
    L_14038266B:;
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
    L_140382683:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    rdi = (u64)(u32)(8ULL);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(rdx); }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1403840F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    rbx = (u64)(u32)(8ULL);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(rdx); }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(r8); }
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14038412D;
    L_140384125:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140384125;
    L_14038412D:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14038413D;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140384284;
    L_14038413D:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE7DB0));
    rcx = (u64)((u64)(&g_rip_142BE7DB1));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384186;
    L_140384170:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140384170;
    L_140384186:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142BE7DB0));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_1403840F0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403841C7;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1403840F0(rcx, rdx, r8, r9);
    L_1403841C7:;
    rax = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384260;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140384260;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_140384200:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384258;
    r9 = (u64)(rbx - 1);
    L_140384210:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (*(u16*)(r8 + 8))));
    zf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) == 0); sf = ((u64)(((rcx) ^ (*(u16*)(r8 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r10)));
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r8));
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r9)));
    zf = ((u64)(((rdx) & (r9))) == 0); sf = ((u64)(((rdx) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14 + rdx*8));
    *(u16*)(r8) = (u16)(rax);
    *(u16*)(r14 + rdx*8) = (u16)(r8);
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140384210;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_140384258:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140384200;
    L_140384260:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7DB0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403840F0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    L_140384284:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140385B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0 - 0x75) = (u8)(((*(u8*)(rdx + 0 - 0x75)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx + 0 - 0x75)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0 - 0x75)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x661474c0) = (u8)(((*(u8*)(rbp + 0x661474c0)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x661474c0)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x661474c0)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140385B60:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_140385B75;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140385B60;
    *(u16*)(rdi + 0x90) = (u16)(r14);
    L_140385B75:;
    rcx = (u64)(*(u16*)(rbp + 0x87));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdi + 0xa0) = (u16)(rax);
    rdx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdi + 0xa8) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385BB5;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385BAE;
    L_140385BA0:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_140385BB5;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140385BA0;
    L_140385BAE:;
    *(u16*)(rdi + 0xa0) = (u16)(r14);
    L_140385BB5:;
    rcx = (u64)(*(u16*)(rbp + 0x77));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdi + 0xb0) = (u16)(rax);
    rdx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdi + 0xb8) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385BF5;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385BEE;
    L_140385BE0:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_140385BF5;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140385BE0;
    L_140385BEE:;
    *(u16*)(rdi + 0xb0) = (u16)(r14);
    L_140385BF5:;
    rcx = (u64)(*(u16*)(rbp + 0x9f));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdi + 0xc0) = (u16)(rax);
    rdx = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_140385DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) ^ ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rdx)) ^ ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1404E9CC0_sub_140385DE0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425F1940));
    rax = (u64)(rbp - 0x61);
    *(u16*)(rbp - 0x79) = (u16)(rax);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    *(u16*)(rbp - 0x69) = (u16)(rax);
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x71) = (u16)(rsi);
    *(u8*)(rbp - 0x61) = (u8)((u8)(rsi));
    rdx = (u64)(*(u16*)(rax + 0x228));
    r8 = (u64)(*(u16*)(rax + 0x220));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385E52;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385E4F;
    L_140385E41:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_140385E52;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140385E41;
    L_140385E4F:;
    r8 = (u64)(rsi);
    L_140385E52:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x38) = (u16)(r8);
    *(u16*)(rsp + 0x40) = (u16)(rdx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385E92;
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140385E92;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140385E92;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140385E92:;
    rax = (u64)(*(u16*)(r12));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rax + 0x1d0));
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    rcx = (u64)(rbp - 0x49);
    rax = F_14036F1B0_sub_140385DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rax) = (u16)(rsi);
    *(u16*)(rax + 8) = (u16)(rsi);
    rbx = (u64)(*(u16*)(rdi + 0xc8));
    *(u16*)(rdi + 0xc0) = (u16)(rcx);
    *(u16*)(rdi + 0xc8) = (u16)(rdx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385F04;
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140385F04;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140385F04;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140385F04:;
    rbx = (u64)(*(u16*)(rbp - 0x41));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385F39;
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140385F39;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140385F39;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140385F39:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x69)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140385F56;
    rcx = (u64)(*(u16*)(rbp - 0x79));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140385DE0(rcx, rdx, r8, r9);
    L_140385F56:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385F8C;
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140385F8C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140385F8C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140385F8C:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    { u8 _a = (u8)(*(u8*)(rax + 0xfc)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140385FD5;
    rax = F_140372570_sub_140385DE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140385FD5;
    rax = F_140372570_sub_140385DE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140385FD5;
    r9 = (u64)(u32)(0x69ULL);
    rax = (u64)((u64)(&g_rip_1426A68E0));
    r8 = (u64)((u64)(&g_rip_1426A6870));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rdx = (u64)(u32)(r9 - 0x68);
    rax = F_1404E9CC0_sub_140385DE0(rcx, rdx, r8, r9);
    L_140385FD5:;
    rbx = (u64)(*(u16*)(rdi + 0x18));
    { u8 _a = (u8)(*(u8*)(rbx + 0x158)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140386108;
    rax = F_140372570_sub_140385DE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140386023;
    rax = F_140372570_sub_140385DE0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140386023;
    rax = (u64)((u64)(&g_rip_1426A6900));
    r9 = (u64)(u32)(0x8aULL);
    r8 = (u64)((u64)(&g_rip_1426A6870));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_140385DE0(rcx, rdx, r8, r9);
    L_140386023:;
    rbx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)((u64)(&g_rip_1425EEE11));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_140386040:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140386040;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xc0ULL);
    rax = F_140209CE0_sub_140385DE0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403860AC;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rcx = (u64)(rsi + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A6A70));
    *(u16*)(rsi) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403860AE;
    r8 = (u64)(rbx + 0x160);
    rdx = (u64)(rdi);
    rax = F_14039D690_sub_140385DE0(rcx, rdx, r8, r9);
    goto L_1403860AE;
    L_1403860AC:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403860AE:;
    rbx = (u64)(*(u16*)(rdi + 0x148));
    rax = (u64)(rsi + 0x10);
    *(u16*)(rdi + 0x140) = (u16)(rax);
    *(u16*)(rdi + 0x148) = (u16)(rsi);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403860F8;
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403860F8;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403860F8;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1403860F8:;
    rcx = (u64)(*(u16*)(rdi + 0x140));
    rax = F_14039D8D0_sub_140385DE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x18));
    L_140386108:;
    rdx = (u64)(*(u16*)(rbx + 0x1f0));
    rbx = (u64)(*(u16*)(rbx + 0x1f8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140386175;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140386130;
    L_140386122:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rbx + 8))) { *(u16*)(rbx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 8)); zf = 0; }
    if (zf) goto L_14038616D;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140386122;
    L_140386130:;
    rax = (u64)(*(u16*)(0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038613A:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140386180;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140386180;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    goto L_140386180;
    L_14038616D:;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(rdx);
    goto L_14038613A;
    L_140386175:;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_140386180:;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp - 0x39);
    rax = F_14039EAC0_sub_140385DE0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rbp - 0x29);
    rdx = (u64)(r15);
    rbx = (u64)(*(u16*)(rax));
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_140385DE0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rax = F_1404E0F20_sub_140385DE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x90));
    rdx = (u64)(rbp - 0x11);
    r8 = (u64)(rbx);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rax = F_1404E0F60_sub_140385DE0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x29);
    rax = F_140382BA0_sub_140385DE0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp - 0x31));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038620A;
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14038620A;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(r14)))); r14 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r14 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038620A;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14038620A:;
    r11 = (u64)(rsp + 0xd0);
    rax = (u64)(rdi);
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

u64 sub_140387B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 0xc8));
    rax = (u64)(*(u16*)(rcx + 0xc0));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140387B48;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140387B41;
    L_140387B32:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(r8 + 8))) { *(u16*)(r8 + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(r8 + 8)); zf = 0; }
    if (zf) goto L_140387B48;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140387B32;
    L_140387B41:;
    *(u16*)(rdx) = (u16)(0ULL);
    L_140387B48:;
    rax = (u64)(rdx);
    return rax;
    return rax;
}

u64 sub_140387CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140387CA0:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(r9 + 8))) { *(u16*)(r9 + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(r9 + 8)); zf = 0; }
    if (zf) goto L_140387CB6;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140387CA0;
    *(u16*)(rdx) = (u16)(0ULL);
    L_140387CB6:;
    rax = (u64)(rdx);
    return rax;
    rsi = (u64)(u32)((((u32)(rsi)) << (0xdULL)));
    zf = ((u32)((((u32)(rsi)) << (0xdULL))) == 0); sf = ((u32)((((u32)(rsi)) << (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x89485fc2ULL);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(u32)((u32)(rdx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140387D2F;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140387D26;
    rax = F_140372570_sub_140387CA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140387D19;
    rax = F_140372570_sub_140387CA0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140387D19;
    rcx = (u64)((u64)(&g_rip_1426A6A48));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)((u64)(&g_rip_1426A6870));
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    r9 = (u64)(u32)(0x209ULL);
    rdx = (u64)(u32)(3ULL);
    rax = F_1404E9CC0_sub_140387CA0(rcx, rdx, r8, r9);
    L_140387D19:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140387D26:;
    rcx = (u64)(((rcx) + (0x128ULL)));
    zf = ((u64)(((rcx) + (0x128ULL))) == 0); sf = ((u64)(((rcx) + (0x128ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140387D36;
    L_140387D2F:;
    rcx = (u64)(((rcx) + (0x110ULL)));
    zf = ((u64)(((rcx) + (0x110ULL))) == 0); sf = ((u64)(((rcx) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140387D36:;
    rdx = (u64)(rsp + 0x30);
    rax = F_140382C00_sub_140387CA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14038CB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14038CB20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rsi + 8) = (u16)(rbx);
    return F_14038CBB8_sub_14038CB20(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(rcx) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14038CEB4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x1eULL);
    r8 = (u64)((u64)(&g_rip_1426A7248));
    rcx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_14038CED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    rax = F_1404EEEC0_sub_14038CED0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x20)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14038CF0B;
    rax = (u64)(rsp + 0x20);
    rbx = (u64)(0xffffffffffffffffULL);
    L_14038CF00:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14038CF00;
    goto L_14038CF0D;
    L_14038CF0B:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038CF0D:;
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi + 8) = (u16)(0ULL);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_14038CED0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038CF4D;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_14038CED0(rcx, rdx, r8, r9);
    L_14038CF4D:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14038EE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x30) = (u16)(r15);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rdx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rbx + 0x48) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038EE46;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038EE42;
    L_14038EE34:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_14038EE46;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038EE34;
    L_14038EE42:;
    *(u16*)(rbx + 0x40) = (u16)(r15);
    L_14038EE46:;
    rbp = (u64)(u32)(0x811c9dc5ULL);
    rsi = (u64)((u64)(&g_rip_1425EEE11));
    rdi = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = (u64)(u32)((u32)(rdi));
    L_14038EE60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038EE60;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_140209CE0_sub_14038EE10(rcx, rdx, r8, r9);
    r12 = (u64)((u64)(&g_rip_1426A5B68));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038EECD;
    *(u16*)(rax + 8) = (u16)(1ULL);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    *(u16*)(rax) = (u16)(r12);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14038EED0;
    *(u16*)(rax) = (u16)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426A7738));
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)(rdx);
    goto L_14038EED0;
    L_14038EECD:;
    rcx = (u64)(r15);
    L_14038EED0:;
    rax = (u64)(rcx + 0x10);
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    *(u16*)(rbx + 0x50) = (u16)(rax);
    L_14038EEE0:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rbp))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rsi + 1);
    rbp = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rsi - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038EEE0;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x38);
    rax = F_140209CE0_sub_14038EE10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038EF47;
    *(u16*)(rax + 8) = (u16)(1ULL);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    *(u16*)(rax) = (u16)(r12);
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14038EF4A;
    *(u16*)(rax) = (u16)(1ULL);
    rdx = (u64)((u64)(&g_rip_1426A7768));
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)(rdx);
    goto L_14038EF4A;
    L_14038EF47:;
    rcx = (u64)(r15);
    L_14038EF4A:;
    *(u16*)(rbx + 0x68) = (u16)(rcx);
    rax = (u64)(rcx + 0x10);
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_140394A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140395930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0ULL);
    rsi = (u64)(rcx);
    *(u8*)(rbp - 0x38) = (u8)(0ULL);
    rax = (u64)(rbp - 0x38);
    r12 = (u64)(0x800000000000000fULL);
    rdx = (u64)(u32)(0xcULL);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x40) = (u16)(r12);
    rax = F_1401FE710_sub_140395930(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425F4740));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1425F4748));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax + 0xc) = (u8)(0ULL);
    r11 = (u64)(*(u16*)(rbx + 8));
    r10 = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rbp - 0x48) = (u16)(0xcULL);
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039599E;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140395A48_sub_140395930(rcx, rdx, r8, r9);
    L_14039599E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(r10 + 0xc);
    return rax;
}

u64 sub_140396730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140395B80_sub_140396730(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039C770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) - 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    *(u16*)(rbx - 0x3b7cb73f) = (u16)((((u16)(*(u16*)(rbx - 0x3b7cb73f)) >> ((0x38ULL) & 15)) | ((u16)(*(u16*)(rbx - 0x3b7cb73f)) << ((16 - ((0x38ULL) & 15)) & 15))));
    return rax;
    return rax;
}

u64 sub_14039CD10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039CD25;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14039CD25:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x140));
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rax + 0x58) = (u8)(0ULL);
    rax = F_1403A8BC0_sub_14039CD10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx + 0x140));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbx + 0x140));
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14038D650_sub_14039CD10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x140));
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039CD80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x140));
    rbx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rax + 0x58) = (u8)(0ULL);
    rax = F_1403A8BF0_sub_14039CD80(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx + 0x140));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbx + 0x140));
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14038D650_sub_14039CD80(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x140));
    *(u8*)(rcx + 0x59) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039E5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E5E4;
    rax = F_1403C42E0_sub_14039E5D0(rcx, rdx, r8, r9);
    goto L_14039E5E4;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039E5E4:;
    rax = (u64)(rbx + 0x10);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039E670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E684;
    rax = F_1403C5EC0_sub_14039E670(rcx, rdx, r8, r9);
    goto L_14039E684;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039E684:;
    rax = (u64)(rbx + 0x10);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039E710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A8B20));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E733;
    rax = F_1403C5F70_sub_14039E710(rcx, rdx, r8, r9);
    goto L_14039E733;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039E733:;
    { u16 _a = (u16)(*(u16*)(rbp + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(rbx + 0x10);
    if (zf) goto L_14039E77B;
    rdx = (u64)(rbp);
    rcx = (u64)(rsp + 0x30);
    rax = F_14039DE60_sub_14039E710(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x3c));
    xmm[1] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbx + 0x48) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x34));
    *(u16*)(rbx + 0x50) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x4c) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x40) = (u16)(((*(u16*)(rbx + 0x40)) | (0xfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x40)) | (0xfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x40)) | (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x54) = (u16)(xmm[0]);
    L_14039E77B:;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E7D4;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E79E;
    L_14039E790:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rbx + 8))) { *(u16*)(rbx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 8)); zf = 0; }
    if (zf) goto L_14039E7A5;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039E790;
    L_14039E79E:;
    *(u16*)(rdi) = (u16)(0ULL);
    L_14039E7A5:;
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039E7D4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039E7D4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14039E7D4:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14039E960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x40) = (u16)(((*(u16*)(rbx + 0x40)) | (0xfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x40)) | (0xfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x40)) | (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x54) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E9C4;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E98E;
    L_14039E980:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rbx + 8))) { *(u16*)(rbx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 8)); zf = 0; }
    if (zf) goto L_14039E995;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039E980;
    L_14039E98E:;
    *(u16*)(rdi) = (u16)(0ULL);
    L_14039E995:;
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039E9C4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039E9C4;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14039E9C4:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403A1870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x88) = (u16)((u32)(rbp));
    goto L_1403A1885;
    { u16 _a = (u16)(*(u16*)(r14 + 0x88)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1403A1984;
    L_1403A1885:;
    rax = (u64)((u64)(&g_rip_1426A90F0));
    *(u16*)(rbp + 0x18) = (u16)(rdx);
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rcx = (u64)(rbp + 8);
    rax = (u64)(rbp + 0x20);
    *(u16*)(rbp + 0x48) = (u16)(r14);
    rdx = (u64)(u32)(0x31ULL);
    *(u16*)(rbp + 8) = (u16)(rax);
    *(u16*)(rbp + 0x10) = (u16)(r13);
    *(u16*)(rbp + 0x20) = (u16)((u16)(r13));
    rax = F_14038C5D0_sub_1403A1870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 8));
    r8 = (u64)(rbp + 0x40);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9040));
    rdx = (u64)(rbp + 8);
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A9050));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9060));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A9070));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9080));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A9090));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A90A0));
    *(u16*)(rcx + 0x60) = (u16)((u16)(rax));
    rcx = (u64)(r14);
    rax = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rax + 0x62) = (u16)((u16)(r13));
    *(u16*)(rbp + 0x10) = (u16)(0x31ULL);
    rax = F_1403A3580_sub_1403A1870(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0x18)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A1945;
    rcx = (u64)(*(u16*)(rbp + 8));
    rdx = (u64)((u64)(&g_rip_142BE7E20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A1870(rcx, rdx, r8, r9);
    L_1403A1945:;
    rcx = (u64)(*(u16*)(rbp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A1956;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1403A1984;
    goto L_1403A195A;
    L_1403A1956:;
    rcx = (u64)(rbp + 0x40);
    L_1403A195A:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A197C;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A1870(rcx, rdx, r8, r9);
    L_1403A197C:;
    *(u16*)(rbp + 0x40) = (u16)(1ULL);
    L_1403A1984:;
    rdx = (u64)(r14 + 0x80);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403A0B70_sub_1403A1870(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x48);
    rax = F_140212C10_sub_1403A1870(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)(0x6666666666666667ULL);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403A19E3;
    rax = (u64)(*(u16*)(rbp - 0x70));
    rcx = (u64)(r12);
    *(u16*)(rbp + 0x198) = (u16)(rax);
    r14 = (u64)(r13);
    rax = (u64)(*(u16*)(rbp - 0x68));
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x78) = (u16)(rcx);
    r12 = (u64)(((r12) & (rsi)));
    zf = ((u64)(((r12) & (rsi))) == 0); sf = ((u64)(((r12) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    return F_1403A1B01_sub_1403A1870(rcx, rdx, r8, r9);
    L_1403A19E3:;
    r13 = (u64)(*(u16*)(rbp - 0x68));
    rsi = (u64)(0x7fffffffffffffffULL);
    r14 = (u64)(*(u16*)(rbp - 0x70));
    rax = (u64)(r13*4);
    rax = (u64)(((rax) + (r13)));
    zf = ((u64)(((rax) + (r13))) == 0); sf = ((u64)(((rax) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax*8);
    rax = (u64)(rdx);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rbx = (u64)(r14 + rcx);
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rdi = (u64)(rdx);
    *(u16*)(rbp - 0x78) = (u16)(rcx);
    rdi = (u64)(((long long)(rdi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    return rax;
}

u64 sub_1403A9D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(u32)((u32)(rcx));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1403A9D82;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
    L_1403A9D82:;
    xmm[0] = (u64)(0);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1403A9D8D;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_1403A9D8D:;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(([&](){ u32 _ub = (u32)(xmm[2]); return (long long)(*(float*)&_ub); })());
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_1403ADB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A9DC0));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9DD0));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A9DD8));
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x2c) = (u8)(0ULL);
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(0x2cULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403B84D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rbx = (u64)(rcx);
    if (zf) goto L_1403B84FC;
    r8 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1860_sub_1403B84D0(rcx, rdx, r8, r9);
    L_1403B84FC:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B851B;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1610_sub_1403B84D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B851B:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B8537;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x50));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1410_sub_1403B84D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B8537:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B8551;
    xmm[1] = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(4ULL);
    rax = F_1403D13D0_sub_1403B84D0(rcx, rdx, r8, r9);
    L_1403B8551:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x60)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1403B8585;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)((u32)(rsi));
    L_1403B8560:;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(*(u16*)(rdx + rbp));
    rax = F_1403D1650_sub_1403B84D0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rbp = (u64)(rbp + 8);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(*(u16*)(rbx + 0x60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403B8560;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    L_1403B8585:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B85A4;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x54));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(6ULL);
    rax = F_1403D1930_sub_1403B84D0(rcx, rdx, r8, r9);
    L_1403B85A4:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403B84D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B9370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx + 0x18);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdx + 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(0x1bULL);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403B9370(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426AA210));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426AA220));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1403B93F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx + 0x18);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdx + 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(0x24ULL);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403B93F0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426AA1E8));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426AA1F8));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426AA208));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x24) = (u8)(0ULL);
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(0x24ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1403BA0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rbx + 0x3c));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D14E0_sub_1403BA0E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403D0580_sub_1403BA0E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BFB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    if (!zf) goto L_1403BFBDC;
    r9 = (u64)(u32)(0x11cULL);
    r8 = (u64)((u64)(&g_rip_1426AA6D0));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1403BFB80(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403BFB80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_1403BFB80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1403BFBDC:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFBEA;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403BFB80(rcx, rdx, r8, r9);
    L_1403BFBEA:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFCD8;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFCA9;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    *(u16*)(rsp + 0x88) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403BFC90;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426AA641));
    rax = (u64)(u32)(0x44ULL);
    L_1403BFC30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403BFC30;
    r8 = (u64)((u64)(&g_rip_1426AA640));
    *(u16*)(rsp + 0x20) = (u16)(0x18bULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403BFB80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFC8A;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1403BFC8C;
    L_1403BFC8A:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403BFC8C:;
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    L_1403BFC90:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403BFCA1;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1403BFB80(rcx, rdx, r8, r9);
    L_1403BFCA1:;
    rsi = (u64)(*(u16*)(rsp + 0x88));
    L_1403BFCA9:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFCC2;
    rax = (u64)(u32)(*(u8*)(rdi + 0x40));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x40) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rdi + 0x30));
    L_1403BFCC2:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BFCD8;
    xmm[0] = (u64)(*(u16*)(rdi + 0x44));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x44) = (u16)(xmm[0]);
    L_1403BFCD8:;
    rdx = (u64)(rdi + 8);
    rcx = (u64)(rbx + 8);
    rbx = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403B4EA0_sub_1403BFB80(rcx, rdx, r8, r9);
    return rax;
}

u64 F_14037C170_sub_140380570(u64, u64, u64, u64);
u64 F_14037C1D0_sub_140380570(u64, u64, u64, u64);
u64 F_14020AD90_sub_140381D56(u64, u64, u64, u64);
u64 F_1403824FC_sub_1403824D3(u64, u64, u64, u64);
u64 F_140382523_sub_1403824F0(u64, u64, u64, u64);
u64 F_1404E0910_sub_140382BA8(u64, u64, u64, u64);
extern u8 g_rip_142BE45A1;
u64 F_14020ACA0_sub_140382E10(u64, u64, u64, u64);
u64 F_14020AD90_sub_140382E10(u64, u64, u64, u64);
u64 F_140382EB6_sub_140382E10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140382E10(u64, u64, u64, u64);
u64 F_140372570_sub_1403834DA(u64, u64, u64, u64);
extern u8 g_rip_1426A6148;
u64 F_118C37EC6_sub_1403835C0(u64, u64, u64, u64);
extern u8 g_rip_142BE7D40;
u64 F_14020AD90_sub_14038401A(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
u64 F_140385750_sub_140384510(u64, u64, u64, u64);
u64 F_1404EC890_sub_140384510(u64, u64, u64, u64);
u64 F_1401FFF20_sub_140384690(u64, u64, u64, u64);
u64 F_140209CE0_sub_140384690(u64, u64, u64, u64);
u64 F_140385690_sub_140385340(u64, u64, u64, u64);
u64 F_14039D250_sub_140385340(u64, u64, u64, u64);
u64 F_1403B64F0_sub_140385340(u64, u64, u64, u64);
extern u8 g_rip_1426A52A0;
extern u8 g_rip_1426A52A1;
u64 F_140209CE0_sub_1403856D0(u64, u64, u64, u64);
u64 F_1403B65C0_sub_1403856D0(u64, u64, u64, u64);
u64 F_140382B70_sub_1403876B0(u64, u64, u64, u64);
u64 F_140382BA0_sub_1403876B0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1403876B0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1403876B0(u64, u64, u64, u64);
u64 F_140382B70_sub_1403878B0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1403878B0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1403878B0(u64, u64, u64, u64);
u64 F_140382B70_sub_140387960(u64, u64, u64, u64);
u64 F_140382BA0_sub_140387960(u64, u64, u64, u64);
u64 F_1404E0F20_sub_140387960(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140387960(u64, u64, u64, u64);
u64 F_140209C30_sub_140387E80(u64, u64, u64, u64);
u64 F_14037BFE0_sub_140387E80(u64, u64, u64, u64);
u64 F_140386230_sub_140387E80(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1403881D0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1403881D0(u64, u64, u64, u64);
u64 F_140388980_sub_140388490(u64, u64, u64, u64);
u64 F_1404E0F60_sub_140388490(u64, u64, u64, u64);
u64 F_14039D690_sub_140388D73(u64, u64, u64, u64);
extern u8 g_rip_142BE7638;
u64 F_14020AD90_sub_1403894D2(u64, u64, u64, u64);
u64 F_140389210_sub_1403894D2(u64, u64, u64, u64);
u64 F_14038957E_sub_1403894D2(u64, u64, u64, u64);
extern u8 g_rip_1426A6E20;
extern u8 g_rip_1426A70A8;
u64 F_14020AD90_sub_1403899B0(u64, u64, u64, u64);
u64 F_140212C90_sub_1403899B0(u64, u64, u64, u64);
u64 F_140372570_sub_1403899B0(u64, u64, u64, u64);
u64 F_140376A60_sub_1403899B0(u64, u64, u64, u64);
u64 F_14038A230_sub_1403899B0(u64, u64, u64, u64);
u64 F_14038A590_sub_1403899B0(u64, u64, u64, u64);
u64 F_14038A9B0_sub_1403899B0(u64, u64, u64, u64);
u64 F_14038B260_sub_1403899B0(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_1403899B0(u64, u64, u64, u64);
u64 F_1401FE710_sub_14038A448(u64, u64, u64, u64);
u64 F_14020AD90_sub_14038A448(u64, u64, u64, u64);
u64 F_140212C90_sub_14038A448(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14038A448(u64, u64, u64, u64);
u64 F_14020AD90_sub_14038A600(u64, u64, u64, u64);
u64 F_140212C90_sub_14038A600(u64, u64, u64, u64);
extern u8 g_rip_1426A6F00;
u64 F_1401FE710_sub_14038ADB0(u64, u64, u64, u64);
u64 F_14038B1FE_sub_14038ADB0(u64, u64, u64, u64);
extern u8 g_rip_1426A6FA0;
extern u8 g_rip_1426A6FA8;
extern u8 g_rip_1426A6FAA;
u64 F_14039F730_sub_14038B67B(u64, u64, u64, u64);
u64 F_14038C5D0_sub_14038C110(u64, u64, u64, u64);
u64 F_140549108_sub_14038C110(u64, u64, u64, u64);
u64 F_1401FE710_sub_14038CAF0(u64, u64, u64, u64);
extern u8 g_rip_1425F1A68;
extern u8 g_rip_1426A7150;
u64 F_14020AD90_sub_14038CC60(u64, u64, u64, u64);
extern u8 g_rip_1425F1A48;
extern u8 g_rip_1425F1A58;
extern u8 g_rip_1426A3FB8;
u64 F_14038CE70_sub_14038CDBD(u64, u64, u64, u64);
extern u8 g_rip_1425F1AC8;
extern u8 g_rip_1426A7168;
extern u8 g_rip_1426A7170;
extern u8 g_rip_1426A7178;
u64 F_1401FFF20_sub_14038E6C0(u64, u64, u64, u64);
u64 F_140209CE0_sub_14038E6C0(u64, u64, u64, u64);
u64 F_14038E450_sub_14038E850(u64, u64, u64, u64);
u64 F_14038F94D_sub_14038F8E7(u64, u64, u64, u64);
u64 F_14038FF70_sub_14038F8E7(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_14038FD4D(u64, u64, u64, u64);
extern u8 g_rip_1426A7390;
extern u8 g_rip_1426A76D8;
u64 F_140372570_sub_14038FE27(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_14038FE27(u64, u64, u64, u64);
u64 F_140209E60_sub_140391580(u64, u64, u64, u64);
u64 F_14020AD90_sub_140391580(u64, u64, u64, u64);
u64 F_1401FE710_sub_140391680(u64, u64, u64, u64);
u64 F_14038D590_sub_140391680(u64, u64, u64, u64);
u64 F_140391729_sub_140391680(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140391680(u64, u64, u64, u64);
extern u8 g_rip_1425F6598;
extern u8 g_rip_1425F65A0;
extern u8 g_rip_1426A54A0;
extern u8 g_rip_1426A54A8;
extern u8 g_rip_1426A54AC;
extern u8 g_rip_1426A54B0;
u64 F_1401FE710_sub_140391730(u64, u64, u64, u64);
u64 F_14020AD90_sub_140391730(u64, u64, u64, u64);
u64 F_140212C90_sub_140391730(u64, u64, u64, u64);
u64 F_1403779D0_sub_140391730(u64, u64, u64, u64);
extern u8 g_rip_1426A5D50;
extern u8 g_rip_1426A7C88;
extern u8 g_rip_1426A7C90;
extern u8 g_rip_1426A7C94;
extern u8 g_rip_1426A7CA0;
extern u8 g_rip_142BE77F0;
extern u8 g_rip_142BE7880;
u64 F_1401FE710_sub_140391A84(u64, u64, u64, u64);
u64 F_140209CE0_sub_140391A84(u64, u64, u64, u64);
u64 F_14020AD90_sub_140391A84(u64, u64, u64, u64);
u64 F_140212C90_sub_140391A84(u64, u64, u64, u64);
u64 F_1403779D0_sub_140391A84(u64, u64, u64, u64);
u64 F_140395380_sub_140391A84(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403926E0(u64, u64, u64, u64);
u64 F_1403927F0_sub_140392940(u64, u64, u64, u64);
u64 F_1403A6300_sub_140392940(u64, u64, u64, u64);
u64 F_140392D0A_sub_140392C95(u64, u64, u64, u64);
u64 F_140392D92_sub_140392C95(u64, u64, u64, u64);
u64 F_140393560_sub_140393C10(u64, u64, u64, u64);
u64 F_140394580_sub_140394083(u64, u64, u64, u64);
u64 F_14037BE50_sub_1403942B1(u64, u64, u64, u64);
u64 F_140393C40_sub_1403942B1(u64, u64, u64, u64);
u64 F_140393DF0_sub_1403942B1(u64, u64, u64, u64);
u64 F_140394E70_sub_140394995(u64, u64, u64, u64);
extern u8 g_rip_142BE77F1;
u64 F_1401FFE10_sub_140395117(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140395117(u64, u64, u64, u64);
u64 F_1403780A0_sub_140395117(u64, u64, u64, u64);
u64 F_1401FFE10_sub_14039534B(u64, u64, u64, u64);
u64 F_14020AD90_sub_14039534B(u64, u64, u64, u64);
u64 F_14020ACA0_sub_140395484(u64, u64, u64, u64);
u64 F_1023CABE6_sub_140395FA2(u64, u64, u64, u64);
u64 F_140396010_sub_140395FA2(u64, u64, u64, u64);
u64 F_140209CE0_sub_140396235(u64, u64, u64, u64);
u64 F_140209CE0_sub_140396420(u64, u64, u64, u64);
u64 F_1403B6670_sub_140396420(u64, u64, u64, u64);
u64 F_140396320_sub_1403966D0(u64, u64, u64, u64);
u64 F_140376A70_sub_140396760(u64, u64, u64, u64);
extern u8 g_rip_1426A7FE0;
extern u8 g_rip_1426A80B8;
extern u8 g_rip_1426A80C8;
u64 F_140376A70_sub_140396A00(u64, u64, u64, u64);
u64 F_140389120_sub_140396A00(u64, u64, u64, u64);
extern u8 g_rip_1426A8098;
u64 F_140396320_sub_140396CC0(u64, u64, u64, u64);
u64 F_1401FE710_sub_1403979C0(u64, u64, u64, u64);
u64 F_140397A42_sub_1403979C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403979C0(u64, u64, u64, u64);
extern u8 g_rip_1426A48B0;
extern u8 g_rip_1426A82A0;
extern u8 g_rip_1426A82B0;
extern u8 g_rip_1426A82B4;
extern u8 g_rip_1426A82C8;
extern u8 g_rip_1426A82D0;
extern u8 g_rip_1426A82D4;
extern u8 g_rip_1426A82D6;
extern u8 g_rip_142CAEB70;
extern u8 g_rip_142CAEF70;
u64 F_1401FE710_sub_140397F78(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140397F78(u64, u64, u64, u64);
u64 F_14020AD90_sub_140397F78(u64, u64, u64, u64);
u64 F_1404DEE90_sub_140397F78(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140397F78(u64, u64, u64, u64);
u64 F_1401FFF20_sub_140398265(u64, u64, u64, u64);
u64 F_140397760_sub_1403985F0(u64, u64, u64, u64);
u64 F_1404E3D90_sub_1403985F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403988DD(u64, u64, u64, u64);
u64 F_1401FE710_sub_140398E00(u64, u64, u64, u64);
u64 F_1401FFE90_sub_140398E00(u64, u64, u64, u64);
u64 F_14020AD90_sub_140398E00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140398E00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14039A8EB(u64, u64, u64, u64);
u64 F_14039AA15_sub_14039A954(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14039A954(u64, u64, u64, u64);
u64 F_1401FE710_sub_14039B280(u64, u64, u64, u64);
u64 F_14020AD90_sub_14039B280(u64, u64, u64, u64);
u64 F_140372990_sub_14039B280(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14039B280(u64, u64, u64, u64);
u64 F_14039BAA0_sub_14039B8F2(u64, u64, u64, u64);
extern u8 g_rip_142BE8028;
extern u8 g_rip_142BE8029;
u64 F_1402D0D70_sub_14039BEA0(u64, u64, u64, u64);
u64 F_1402D2000_sub_14039C46A(u64, u64, u64, u64);
extern u8 g_rip_1426A8310;
extern u8 g_rip_1426A88B8;
extern u8 g_rip_1426A88F0;
u64 F_140372570_sub_14039CA50(u64, u64, u64, u64);
u64 F_14039CB33_sub_14039CA50(u64, u64, u64, u64);
u64 F_1403A8BF0_sub_14039CA50(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_14039CA50(u64, u64, u64, u64);
extern u8 g_rip_1426A4A88;
u64 F_140209CE0_sub_14039CE10(u64, u64, u64, u64);
u64 F_1403A99D0_sub_14039CE10(u64, u64, u64, u64);
u64 F_14039D206_sub_14039D0FB(u64, u64, u64, u64);
u64 F_1403A8BF0_sub_14039D0FB(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_14039D0FB(u64, u64, u64, u64);
u64 F_1403A8BC0_sub_14039D1D0(u64, u64, u64, u64);
u64 F_1404E9CC0_sub_14039D1D0(u64, u64, u64, u64);
extern u8 g_rip_140244190;
extern u8 g_rip_14039DBA0;
extern u8 g_rip_1425E7A80;
extern u8 g_rip_1425E7A90;
u64 F_140209CE0_sub_14039D9B0(u64, u64, u64, u64);
u64 F_1404E0A10_sub_14039D9B0(u64, u64, u64, u64);
extern u8 g_rip_1426A4B68;
u64 F_1403BCFA0_sub_14039E230(u64, u64, u64, u64);
extern u8 g_rip_1426A8C98;
extern u8 g_rip_1426A8CA8;
extern u8 g_rip_1426A8CB0;
u64 F_1401FE710_sub_14039F1C0(u64, u64, u64, u64);
u64 F_14039F4B0_sub_14039F1C0(u64, u64, u64, u64);
extern u8 g_rip_1425CFC00;
u64 F_14039B870_sub_14039F680(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14039F680(u64, u64, u64, u64);
extern u8 g_rip_1426A8CF8;
extern u8 g_rip_1426A8D00;
extern u8 g_rip_1426A8D04;
u64 F_1401FE710_sub_14039FFE0(u64, u64, u64, u64);
extern u8 g_rip_1425E3CFC;
extern u8 g_rip_1426A8CD8;
extern u8 g_rip_1426A8CE8;
u64 F_1401FE710_sub_1403A00A0(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1403A00A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403A00A0(u64, u64, u64, u64);
u64 F_14039F340_sub_1403A00A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403A09A0(u64, u64, u64, u64);
u64 F_1403A4A00_sub_1403A0A30(u64, u64, u64, u64);
extern u8 g_rip_1425D1070;
extern u8 g_rip_1426A8E80;
u64 F_1403A0EBF_sub_1403A0CC8(u64, u64, u64, u64);
extern u8 g_rip_1426A8EC8;
u64 F_1401FFE90_sub_1403A0EB0(u64, u64, u64, u64);
u64 F_1403A0EC8_sub_1403A0EB0(u64, u64, u64, u64);
extern u8 g_rip_1426A8F68;
extern u8 g_rip_1426A8F70;
extern u8 g_rip_1426A8F74;
u64 F_1401FE710_sub_1403A1370(u64, u64, u64, u64);
u64 F_1403A141F_sub_1403A1370(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403A1840(u64, u64, u64, u64);
u64 F_1403A28D0_sub_1403A2840(u64, u64, u64, u64);
extern u8 g_rip_142C54298;
extern u8 g_rip_142C542D8;
u64 F_14020AD90_sub_1403A2B40(u64, u64, u64, u64);
extern u8 g_rip_1426A8F78;
extern u8 g_rip_1426A8F80;
extern u8 g_rip_1426A8F82;
u64 F_1401FE710_sub_1403A2BA0(u64, u64, u64, u64);
u64 F_1403A2EAF_sub_1403A2BA0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403A2BA0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1403A2BA0(u64, u64, u64, u64);
extern u8 g_rip_1425F6370;
u64 F_1403A2BA0_sub_1403A2F66(u64, u64, u64, u64);
u64 F_1403A2FA5_sub_1403A2F66(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403A2F66(u64, u64, u64, u64);
u64 F_1404E0910_sub_1403A3010(u64, u64, u64, u64);
extern u8 g_rip_142C542C0;
u64 F_1403A0F70_sub_1403A37E3(u64, u64, u64, u64);
u64 F_1403A3D10_sub_1403A37E3(u64, u64, u64, u64);
u64 F_1403A4850_sub_1403A37E3(u64, u64, u64, u64);
u64 F_14038C5D0_sub_1403A42E0(u64, u64, u64, u64);
u64 F_1403A0F10_sub_1403A42E0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403A42E0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_1403A4DDD(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403A5490(u64, u64, u64, u64);
u64 F_1401FE710_sub_1403A5546(u64, u64, u64, u64);
u64 F_1401FFE90_sub_1403A5546(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403A5546(u64, u64, u64, u64);
u64 F_1401FE710_sub_1403A55E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403A55E0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1403A55E0(u64, u64, u64, u64);
extern u8 g_rip_1426A3FD0;
extern u8 g_rip_1426A3FC8;
u64 F_1401FFF20_sub_1403A8232(u64, u64, u64, u64);
extern u8 g_rip_1426A9460;
extern u8 g_rip_1426A9461;
extern u8 g_rip_1426A9540;
u64 F_1403CC540_sub_1403A8A60(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403A8A60(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403A8A60(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403A8A60(u64, u64, u64, u64);
u64 F_1403CD140_sub_1403A8A60(u64, u64, u64, u64);
u64 F_1403CD550_sub_1403A8A60(u64, u64, u64, u64);
u64 F_1403AA17B_sub_1403AA130(u64, u64, u64, u64);
u64 F_14020A000_sub_1403AAAD0(u64, u64, u64, u64);
u64 F_1403B3FE0_sub_1403AAAD0(u64, u64, u64, u64);
u64 F_1403CDAF0_sub_1403AAAD0(u64, u64, u64, u64);
extern u8 g_rip_1426A97F8;
u64 F_140209E60_sub_1403AADE0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403AADE0(u64, u64, u64, u64);
u64 F_140209E60_sub_1403AB7B7(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403AB7B7(u64, u64, u64, u64);
extern u8 g_rip_1426A9858;
u64 F_1403D0320_sub_1403AC7A3(u64, u64, u64, u64);
u64 F_1403AF790_sub_1403ACB20(u64, u64, u64, u64);
extern u8 g_rip_1426A9D38;
extern u8 g_rip_1426A9D48;
extern u8 g_rip_1426A9D4C;
extern u8 g_rip_1426A9D4E;
extern u8 g_rip_1426A9CA0;
extern u8 g_rip_1426A9CB0;
extern u8 g_rip_1426A9CC0;
u64 F_1401FE710_sub_1403AD950(u64, u64, u64, u64);
extern u8 g_rip_1426A9D00;
extern u8 g_rip_1426A9D10;
extern u8 g_rip_1426A9D20;
u64 F_1401FE710_sub_1403AD9D0(u64, u64, u64, u64);
extern u8 g_rip_1426A9D70;
extern u8 g_rip_1426A9D80;
u64 F_1401FE710_sub_1403ADBD0(u64, u64, u64, u64);
u64 F_1403D1930_sub_1403B36B0(u64, u64, u64, u64);
u64 F_1403D1860_sub_1403B3880(u64, u64, u64, u64);
u64 F_1403CC660_sub_1403B3B50(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1403B3B50(u64, u64, u64, u64);
u64 F_140209E60_sub_1403B4170(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403B4170(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403B5330(u64, u64, u64, u64);
u64 F_1403B3AC0_sub_1403B5450(u64, u64, u64, u64);
u64 F_1403B3C60_sub_1403B5AF0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403B5B0A(u64, u64, u64, u64);
u64 F_1403B3CD0_sub_1403B5B0A(u64, u64, u64, u64);
u64 F_1403B75C0_sub_1403B6430(u64, u64, u64, u64);
extern u8 g_rip_1426A9EA0;
u64 F_1403B3D70_sub_1403B6670(u64, u64, u64, u64);
u64 F_140209E60_sub_1403B6AE6(u64, u64, u64, u64);
u64 F_14020AD90_sub_1403B6AE6(u64, u64, u64, u64);
u64 F_1403CDCB0_sub_1403B6AE6(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403B6D42(u64, u64, u64, u64);
u64 F_CD3D163E_sub_1403B6E36(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403B6F06(u64, u64, u64, u64);
extern u8 g_rip_1426A9FF0;
extern u8 g_rip_1426AA000;
u64 F_1401FE710_sub_1403B7230(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403B75C0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403B75C0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403B75C0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403B75C0(u64, u64, u64, u64);
extern u8 g_rip_142CAFE38;
u64 F_1403CC670_sub_1403B88D0(u64, u64, u64, u64);
u64 F_1403CD140_sub_1403B88D0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1403B8985(u64, u64, u64, u64);
extern u8 g_rip_142CAFE48;
u64 F_140209CE0_sub_1403B89D0(u64, u64, u64, u64);
u64 F_1403B65C0_sub_1403B89D0(u64, u64, u64, u64);
u64 F_1403ABC40_sub_1403B8FE0(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403B8FE0(u64, u64, u64, u64);
extern u8 g_rip_1426AA228;
extern u8 g_rip_1426AA22A;
u64 F_1403ADDD0_sub_1403B9543(u64, u64, u64, u64);
extern u8 g_rip_1426A5541;
u64 F_1403CEBC0_sub_1403B9860(u64, u64, u64, u64);
u64 F_1403D1A50_sub_1403B9860(u64, u64, u64, u64);
u64 F_1403D1410_sub_1403BA0B0(u64, u64, u64, u64);
extern u8 g_rip_1426A94F0;
extern u8 g_rip_1426AA160;
extern u8 g_rip_1426AA161;
u64 F_1403B57C0_sub_1403BA3D0(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403BA3D0(u64, u64, u64, u64);
u64 F_1403CC670_sub_1403BA3D0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403BA3D0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403BA3D0(u64, u64, u64, u64);
u64 F_1403CD140_sub_1403BA3D0(u64, u64, u64, u64);
u64 F_1403CD550_sub_1403BA3D0(u64, u64, u64, u64);
extern u8 g_rip_1426AA230;
u64 F_140209E60_sub_1403BA9A0(u64, u64, u64, u64);
u64 F_1403BA7C0_sub_1403BA9A0(u64, u64, u64, u64);
u64 F_1403CC660_sub_1403BC8F0(u64, u64, u64, u64);
u64 F_1403D09B0_sub_1403BC8F0(u64, u64, u64, u64);
u64 F_1403CDC70_sub_1403BCC37(u64, u64, u64, u64);
extern u8 g_rip_1426AA3B8;
u64 F_1403BE3B0_sub_1403BCFA0(u64, u64, u64, u64);
u64 F_1403CC540_sub_1403BD5C0(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403BD5C0(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403BD5C0(u64, u64, u64, u64);
u64 F_1813E0497_sub_1403BD5C0(u64, u64, u64, u64);
u64 F_1401FE710_sub_1403BD99B(u64, u64, u64, u64);
u64 F_1401FFF20_sub_1403BD99B(u64, u64, u64, u64);
extern u8 g_rip_1426AA420;
u64 F_140209CE0_sub_1403BDE26(u64, u64, u64, u64);
extern u8 g_rip_1426A5320;
u64 F_1403CC540_sub_1403BE990(u64, u64, u64, u64);
u64 F_1403CC730_sub_1403BE990(u64, u64, u64, u64);
u64 F_1403CCD70_sub_1403BE990(u64, u64, u64, u64);
u64 F_1403BEAF5_sub_1403BEAD0(u64, u64, u64, u64);
u64 F_1403C0DE0_sub_1403BEAD0(u64, u64, u64, u64);
extern u8 g_rip_1426AA578;
extern u8 g_rip_1426AA5D8;
u64 F_1403BF0E1_sub_1403BF0D0(u64, u64, u64, u64);
u64 F_1403D0320_sub_1403BF0D0(u64, u64, u64, u64);

u64 sub_14038010F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14038012A;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14038012A:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7CF0));
    return rax;
}

u64 sub_140380570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsp));
    rax = F_14037C170_sub_140380570(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14));
    rcx = (u64)(*(u16*)(rbp + 0xa8));
    rdx = (u64)(*(u16*)(rdx + 0x20));
    rax = F_14037C1D0_sub_140380570(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403815DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xa0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xa0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xa0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140381850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x73) = (u8)(((*(u8*)(rcx - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(0x6fc23ac00ULL);
    *(u16*)(r8 + 0x18) = (u16)(rcx);
    rcx = (u64)(0xdf8475800ULL);
    return rax;
}

u64 sub_140381867(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    cf = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x49000000ULL)));
    zf = ((u32)((((u32)(rax)) | (0x49000000ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x49000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(0x1bf08eb000ULL);
    *(u16*)(r8 + 0x28) = (u16)(rcx);
    rcx = (u64)(0x29e8d60800ULL);
    *(u16*)(r8 + 0x30) = (u16)(rcx);
    rcx = (u64)(0x45d964b800ULL);
    *(u16*)(r8 + 0x38) = (u16)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1403818A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    xmm[1] = (u64)(0);
    xmm[2] = (u64)(0);
    xmm[0] = (u64)(*(u16*)(rax));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140381B76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x482444c6) = (u8)(((*(u8*)(rax + 0x482444c6)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x482444c6)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x482444c6)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140381D56(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140381D56(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x84)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140381D79;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140381D79:;
    rax = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(u32)(0x7d0ULL);
    return rax;
}

u64 sub_1403824D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    r8 = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403824E7;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_1403824FC_sub_1403824D3(rcx, rdx, r8, r9);
    L_1403824E7:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403824F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14038250B;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    return F_140382523_sub_1403824F0(rcx, rdx, r8, r9);
    L_14038250B:;
    rax = (u64)(r8);
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140382960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r8 = (u64)(rsp + 0x90);
    return rax;
}

u64 sub_140382BA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x30);
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rax));
    rbx = (u64)(((rbx) - (*(u16*)(rdi + 0x10))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rdi + 0x10))); cf = ((u64)(rbx) < (u64)(*(u16*)(rdi + 0x10))); sf = ((u64)(((rbx) - (*(u16*)(rdi + 0x10)))) >> (63)) & 1; of = 0;
    rax = F_1404E0910_sub_140382BA8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140382E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BE45A1));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE45A0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140382E46;
    L_140382E30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140382E30;
    L_140382E46:;
    rcx = (u64)(rdx + 1);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r10));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020ACA0_sub_140382E10(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x28));
    rdi = (u64)(rax);
    r8 = (u64)(((r8) + (1ULL)));
    zf = ((u64)(((r8) + (1ULL))) == 0); sf = ((u64)(((r8) + (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140382E81;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rax);
    rax = F_1404FEE30_sub_140382E10(rcx, rdx, r8, r9);
    L_140382E81:;
    rax = (u64)(*(u16*)(rbx + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140382EA5;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140382E10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x30));
    L_140382EA5:;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    return F_140382EB6_sub_140382E10(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x20));
    return rax;
}

u64 sub_1403834DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140372570_sub_1403834DA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140383550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    *(u16*)(rsp + 0x78) = (u16)(rsi);
    rsi = (u64)((u64)(&g_rip_1426A6148));
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(0xff51afd7ed558ccdULL);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425EEE11));
    return rax;
}

u64 sub_140383590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140383592:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140383592;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0x170ULL);
    return rax;
}

u64 sub_1403835C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x67ULL) - (cf ? 1 : 0)));
    rax = F_118C37EC6_sub_1403835C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14038369F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x81ULL) - (cf ? 1 : 0)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403836C6;
    L_1403836B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403836B0;
    L_1403836C6:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142BE7D40));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    return rax;
}

u64 sub_140383C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rbx));
    rsi = (u64)(rbx + rax*8);
    return rax;
}

u64 sub_140383E8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) & ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rdx)) & ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rdx)) & ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x77)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    r9 = (u64)(u32)(0x3dULL);
    return rax;
}

u64 sub_14038401A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_14038401A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140384070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rdx);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140384098;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1403840AD;
    L_140384098:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1403840AD:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1403840D9;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1403840D9;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_1403840D9:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    return rax;
}

u64 sub_140384194(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_142BE7DB0));
    return rax;
}

u64 sub_140384380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x2320f1cULL)));
    zf = ((u32)((((u32)(rax)) | (0x2320f1cULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x2320f1cULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_140384510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(0x15ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_1404EC890_sub_140384510(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rax), _b = (u64)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(u32)((u32)(rsi));
    if (cf) { r8 = (u64)(rax); }
    *(u8*)(rsp + r8 + 0x30) = (u8)((u8)(rsi));
    rax = F_140385750_sub_140384510(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140384684(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_140384690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x292b973ULL)));
    zf = ((u32)((((u32)(rax)) | (0x292b973ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x292b973ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14038470D;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)((u64)(&g_rip_1426A6171));
    rcx = (u64)(u32)(0x44ULL);
    L_1403846B0:;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403846B0;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x2e6ULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    r8 = (u64)((u64)(&g_rip_1426A6170));
    rax = F_140209CE0_sub_140384690(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140384706;
    *(u16*)(rax + 8) = (u16)(rsi);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(rsi));
    goto L_140384709;
    L_140384706:;
    rcx = (u64)(rsi);
    L_140384709:;
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    L_14038470D:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140384729;
    rax = (u64)(rsp + 0x30);
    rsi = (u64)(0xffffffffffffffffULL);
    L_140384720:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rsi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140384720;
    L_140384729:;
    r8 = (u64)(rsi);
    rdx = (u64)(rsp + 0x30);
    rax = F_1401FFF20_sub_140384690(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    return rax;
}

u64 sub_140385340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(r8);
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    rax = F_1403B64F0_sub_140385340(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(r14);
    rax = F_14039D250_sub_140385340(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_140385690_sub_140385340(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    rdi = (u64)((u64)(&g_rip_1426A6171));
    return rax;
}

u64 sub_1403856D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_1403856F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403856F0;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x70);
    rax = F_140209CE0_sub_1403856D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038572D;
    rcx = (u64)(rax);
    rax = F_1403B65C0_sub_1403856D0(rcx, rdx, r8, r9);
    L_14038572D:;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 0x40)));
    *(u16*)(rbx + 0x44) = (u16)((*(u16*)(rbx + 0x44)) + 1); zf = ((u16)(*(u16*)(rbx + 0x44)) == 0);
    return rax;
}

u64 sub_14038699A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x1e7501f8) = (u8)(((*(u8*)(rbx + 0x1e7501f8)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x1e7501f8)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1e7501f8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_1403876B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx + 0x128);
    rbx = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_1403876B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F20_sub_1403876B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    r9 = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r10 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x48)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F60_sub_1403876B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140382BA0_sub_1403876B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx + 0x128);
    rbx = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_1403876B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F20_sub_1403876B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    r9 = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x88));
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)(r14);
    rax = (u64)(*(u16*)(rsp + 0x80));
    r10 = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x30)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F60_sub_1403876B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403878B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx + 0x128);
    rbx = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(rsp + 0x30);
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_1403878B0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F20_sub_1403878B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    r9 = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x80));
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r10 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x38)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_1404E0F60_sub_1403878B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140387960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_140387960(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rax = F_1404E0F20_sub_140387960(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x90));
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rax = F_1404E0F60_sub_140387960(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_140382BA0_sub_140387960(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    r8 = (u64)(*(u16*)(rcx + 0x18));
    rdx = (u64)(rcx + 0x128);
    rbx = (u64)(rcx);
    rsi = (u64)(r9);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(*(u16*)(r8 + 0x220));
    rax = F_140382B70_sub_140387960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140387E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140209C30_sub_140387E80(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140387EB0;
    rcx = (u64)(*(u16*)(rdi + 0xf0));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14037BFE0_sub_140387E80(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_140386230_sub_140387E80(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    goto L_140387EB2;
    L_140387EB0:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140387EB2:;
    *(u16*)(rbx) = (u16)(rdi);
    rcx = (u64)((u64)(&g_rip_1425EEE11));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_1403881D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x28);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1404E0F20_sub_1403881D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xe0));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1404E0F60_sub_1403881D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140388490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rax*8 + 0x284d8d49) = (u16)((*(u16*)(rax + rax*8 + 0x284d8d49)) + 1); zf = ((u16)(*(u16*)(rax + rax*8 + 0x284d8d49)) == 0);
    rbx = (rbx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = F_1404E0F60_sub_140388490(rcx, rdx, r8, r9);
    return F_140388980_sub_140388490(rcx, rdx, r8, r9);
    rcx = (u64)(r13 + 0x28);
    rax = F_1404E0F60_sub_140388490(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0xc0));
    return rax;
}

u64 sub_140388590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)(0x48ULL);
    *(u16*)(rbp - 0x41) = (u16)((u32)(rax));
    rax = (u64)(rbp - 0x49);
    xmm[2] = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    xmm[3] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x29) = (u16)(r12);
    xmm[0] = (u64)(*(u16*)(r14));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rbp - 0x39) = (u16)(xmm[1]);
    *(u16*)(r14) = (u16)(xmm[2]);
    *(u16*)(r14 + 0x10) = (u16)(xmm[3]);
    rax = (u64)(*(u16*)(r14 + 0x20));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    *(u16*)(r14 + 0x20) = (u16)(r12);
    return rax;
}

u64 sub_140388D73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140388D8E;
    r8 = (u64)(rbx + 0x160);
    rdx = (u64)(rsi);
    rax = F_14039D690_sub_140388D73(rcx, rdx, r8, r9);
    goto L_140388D8E;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140388D8E:;
    rbx = (u64)(*(u16*)(rsi + 0x148));
    rax = (u64)(rdi + 0x10);
    *(u16*)(rsi + 0x140) = (u16)(rax);
    return rax;
}

u64 sub_1403894D2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE7638));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403894D2(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(((rax) & (rbp)));
    zf = ((u64)(((rax) & (rbp))) == 0); sf = ((u64)(((rax) & (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    return F_14038957E_sub_1403894D2(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = F_140389210_sub_1403894D2(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r10 = (u64)(rax);
    return rax;
}

u64 sub_1403899B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404E9CC0_sub_1403899B0(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403899E1;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403899B0(rcx, rdx, r8, r9);
    L_1403899E1:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x150);
    rax = F_140376A60_sub_1403899B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140389A30;
    rax = F_140372570_sub_1403899B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140389A30;
    rax = F_140372570_sub_1403899B0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_140389A30;
    rax = (u64)((u64)(&g_rip_1426A70A8));
    r9 = (u64)(u32)(0x137ULL);
    r8 = (u64)((u64)(&g_rip_1426A6E20));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_1403899B0(rcx, rdx, r8, r9);
    L_140389A30:;
    r8 = (u64)(rbp + 0x150);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rbp + 0x50);
    rax = F_14038B260_sub_1403899B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi + 0x30);
    rax = F_140212C90_sub_1403899B0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0x60)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140389A6D;
    rcx = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403899B0(rcx, rdx, r8, r9);
    L_140389A6D:;
    r8 = (u64)(rbp + 0x150);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rbp + 0x78);
    rax = F_14038A9B0_sub_1403899B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi + 8);
    rax = F_140212C90_sub_1403899B0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0x88)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140389AAD;
    rcx = (u64)(*(u16*)(rbp + 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403899B0(rcx, rdx, r8, r9);
    L_140389AAD:;
    r8 = (u64)(rbp + 0x150);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rbp + 0xa0);
    rax = F_14038A230_sub_1403899B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi + 0x58);
    rax = F_140212C90_sub_1403899B0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0xb0)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140389AF3;
    rcx = (u64)(*(u16*)(rbp + 0xa0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403899B0(rcx, rdx, r8, r9);
    L_140389AF3:;
    r8 = (u64)(rbp + 0x150);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rbp + 0xc8);
    rax = F_14038A590_sub_1403899B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi + 0x80);
    rax = F_140212C90_sub_1403899B0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0xd8)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14038A448(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1401FE710_sub_14038A448(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038A465;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rbp);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_14038A448(rcx, rdx, r8, r9);
    L_14038A465:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(r12);
    *(u8*)(rax + rbx) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038A54F;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14038A484:;
    { u8 _a = (u8)(*(u8*)(rsi + rdi)), _b = (u8)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14038A497;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14038A484;
    goto L_14038A554;
    L_14038A497:;
    { u64 _a = (u64)(rdi), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14038A554;
    rax = (u64)(rbp - 0x68);
    *(u16*)(rbp - 0x78) = (u16)(r12);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rbp - 0x80);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rbp - 0x68) = (u8)((u8)(r12));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    *(u16*)(rbp - 0x70) = (u16)(rax);
    if (!cf) { rdi = (u64)(rbx); }
    rdx = (u64)(rdi);
    rax = F_1401FE710_sub_14038A448(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038A4E6;
    rcx = (u64)(*(u16*)(rbp - 0x80));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_14038A448(rcx, rdx, r8, r9);
    L_14038A4E6:;
    rax = (u64)(*(u16*)(rbp - 0x80));
    rdx = (u64)(rbp - 0x80);
    rcx = (u64)(r14);
    *(u8*)(rdi + rax) = (u8)((u8)(r12));
    *(u16*)(rbp - 0x78) = (u16)(rdi);
    rax = F_140212C90_sub_14038A448(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x70)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038A54F;
    rcx = (u64)(*(u16*)(rbp - 0x80));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14038A448(rcx, rdx, r8, r9);
    goto L_14038A54F;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_14038A448(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x38) = (u16)(r12);
    L_14038A54F:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14038A554:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038A571;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14038A448(rcx, rdx, r8, r9);
    L_14038A571:;
    r11 = (u64)(rsp + 0x140);
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rax - 0x68);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 8) = (u16)(r15);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x18);
    *(u16*)(rcx + 8) = (u16)(r12);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_14038A600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_140212C90_sub_14038A600(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x48)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038A625;
    rcx = (u64)(*(u16*)(rbp - 0x58));
    r8 = (u64)(u32)(r12 - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rax = F_14020AD90_sub_14038A600(rcx, rdx, r8, r9);
    L_14038A625:;
    rdi = (u64)(*(u16*)(rbx + 0x30));
    return rax;
}

u64 sub_14038ADB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14038B1FE_sub_14038ADB0(rcx, rdx, r8, r9);
    rdi = (u64)((u64)(&g_rip_1426A6F00));
    rdx = (u64)(u32)(5ULL);
    rdi = (u64)(((rdi) - (*(u16*)(rbx))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbx))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbx))); sf = ((u64)(((rdi) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1401FE710_sub_14038ADB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14038B673(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rbp + 0xc0);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A6FA0));
    return rax;
}

u64 sub_14038B67B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A6FA0));
    r8 = (u64)(rbp - 0x58);
    rdx = (u64)(rbp + 0x188);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A6FA8));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A6FAA));
    *(u8*)(rcx + 0xa) = (u8)((u8)(rax));
    rcx = (u64)(r15);
    rax = (u64)(*(u16*)(rbp - 0x58));
    *(u8*)(rax + 0xb) = (u8)((u8)(r13));
    rax = (u64)(rbp - 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x50) = (u16)(0xbULL);
    rax = F_14039F730_sub_14038B67B(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14038BED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14038BF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax*8 + 0x1481974) = (u8)(((*(u8*)(rax + rax*8 + 0x1481974)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + rax*8 + 0x1481974)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + rax*8 + 0x1481974)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) ^ (*(u16*)(rax + 0x73294801))));
    zf = ((u32)((((u32)(rsi)) ^ (*(u16*)(rax + 0x73294801)))) == 0); sf = ((u32)((((u32)(rsi)) ^ (*(u16*)(rax + 0x73294801)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14038BFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14038BFE9;
    rbx = (u64)(rsi);
    rbp = (u64)((u64)(&g_rip_1425E1D0C));
    rbx = (u64)(((rbx) - (r9)));
    zf = ((u64)(rbx) == (u64)(r9)); cf = ((u64)(rbx) < (u64)(r9)); sf = ((u64)(((rbx) - (r9))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) - (rbp)));
    zf = ((u64)(rbx) == (u64)(rbp)); cf = ((u64)(rbx) < (u64)(rbp)); sf = ((u64)(((rbx) - (rbp))) >> (63)) & 1; of = 0;
    L_14038BFC0:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038BFC2:;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14038BFF0;
    rcx = (u64)(u32)(*(u8*)(rax + rbp));
    r8 = (u64)(rax + rbp);
    rdx = (u64)(rbx + r9);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14038BFDE;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    goto L_14038BFC2;
    L_14038BFDE:;
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14038BFC0;
    L_14038BFE9:;
    r11 = (u64)(0xffffffffffffffffULL);
    L_14038BFF0:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    { u64 _a = (u64)(rdi), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rax = (u64)(r14);
    if (cf) { r11 = (u64)(rdi); }
    *(u16*)(r14) = (u16)(rsi);
    return rax;
}

u64 sub_14038C110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rax = F_14038C5D0_sub_14038C110(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rdi));
    r9 = (u64)(rsp + 0x58);
    r8 = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    *(u16*)(rsp + 0x50) = (u16)((u16)(r12));
    r15 = (u64)(r8 + rbp);
    rax = F_140549108_sub_14038C110(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14038C1B6;
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    L_14038C160:;
    rsi = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x50));
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rdx = (u64)(rsi);
    rax = F_14038C5D0_sub_14038C110(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(rsp + 0x58);
    rcx = (u64)(*(u16*)(rbx));
    rbp = (u64)(((rbp) + (r14)));
    zf = ((u64)(((rbp) + (r14))) == 0); sf = ((u64)(((rbp) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r15);
    r8 = (u64)(((r8) - (rbp)));
    zf = ((u64)(r8) == (u64)(rbp)); cf = ((u64)(r8) < (u64)(rbp)); sf = ((u64)(((r8) - (rbp))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + rdx*2) = (u16)((u16)(rdi));
    rdx = (u64)(rbp);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rax + rsi*2) = (u16)((u16)(r12));
    *(u16*)(rbx + 8) = (u16)(rsi);
    rax = F_140549108_sub_14038C110(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_14038C160;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    L_14038C1B6:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    { u64 _a = (u64)(r14), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14038C9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(r8);
    rsi = (u64)(rcx);
    return rax;
}

u64 sub_14038CAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x68) = (u8)(((*(u8*)(rbp + 0x68)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x68)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x68)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 8));
    rbp = (u64)(r8);
    rbp = (u64)(((rbp) - (*(u16*)(rcx))));
    zf = ((u64)(rbp) == (u64)(*(u16*)(rcx))); cf = ((u64)(rbp) < (u64)(*(u16*)(rcx))); sf = ((u64)(((rbp) - (*(u16*)(rcx)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (0xbULL)));
    zf = ((u64)(((rbx) + (0xbULL))) == 0); sf = ((u64)(((rbx) + (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_14038CAF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rax + rdx);
    return rax;
}

u64 sub_14038CC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14038CC60(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425F1A68));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A7150));
    *(u16*)(rcx + rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_14038CC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x48ULL)));
    zf = ((u8)((((u8)(rax)) + (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u64)(&g_rip_1426A3FB8));
    *(u16*)(rcx + rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1425F1A58));
    *(u16*)(rcx + rbx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425F1A48));
    return rax;
}

u64 sub_14038CDBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rbx));
    return F_14038CE70_sub_14038CDBD(rcx, rdx, r8, r9);
    rbx = (u64)(0xffffffffffffffffULL);
    r9 = (u64)(rbx);
    L_14038CDD2:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r9)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14038CDD2;
    rcx = (u64)(r9 + 2);
    return rax;
}

u64 sub_14038D8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x1f) = (u16)(0x18ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x51) = (u16)(rsi);
    rax = (u64)((u64)(&g_rip_1426A7170));
    *(u16*)(rbp + 0x37) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x59) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1426A7178));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rdx = (u64)(u32)(rsi + 0x18);
    rax = (u64)(rbp - 0x41);
    *(u16*)(rbp - 0x19) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x2f) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1426A7168));
    *(u16*)(rbp - 1) = (u16)(rsi);
    *(u16*)(rbp + 0x27) = (u16)(rax);
    xmm[1] = (u64)(0);
    rax = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x41) = (u16)(rax);
    r14 = (u64)(0x800000000000000fULL);
    rax = (u64)(rbp + 0xf);
    *(u16*)(rbp + 7) = (u16)(r14);
    *(u16*)(rbp - 9) = (u16)(rax);
    return rax;
}

u64 sub_14038E2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + 0x257501f8) = (u8)(((*(u8*)(r11 + 0x257501f8)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(r11 + 0x257501f8)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(r11 + 0x257501f8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    return rax;
}

u64 sub_14038E6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_14038E6DC;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038E6DC:;
    rdx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r15 + 0x40) = (u16)(rcx);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14038E6FD;
    r8 = (u64)(0xffffffffffffffffULL);
    L_14038E6F1:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14038E6F1;
    goto L_14038E700;
    L_14038E6FD:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038E700:;
    rax = F_1401FFF20_sub_14038E6C0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(r14 + 0x58));
    *(u16*)(r15 + 0x30) = (u16)(((*(u16*)(r15 + 0x30)) | (4ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x30)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x30)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x48));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14038E781;
    rax = (u64)(u32)(0x811c9dc5ULL);
    L_14038E720:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    rax = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038E720;
    r9 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(0x1f4ULL);
    r8 = (u64)((u64)(&g_rip_1426A5540));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x28);
    rax = F_140209CE0_sub_14038E6C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038E77B;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(rdi));
    goto L_14038E77D;
    L_14038E77B:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038E77D:;
    *(u16*)(r15 + 0x48) = (u16)(rcx);
    L_14038E781:;
    { u8 _a = (u8)(*(u8*)(r13)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbp = (u64)(0xffffffffffffffffULL);
    if (zf) goto L_14038E79E;
    r8 = (u64)(rbp);
    L_14038E792:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + r13)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14038E792;
    goto L_14038E7A1;
    L_14038E79E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14038E7A1:;
    rdx = (u64)(r13);
    rax = F_1401FFF20_sub_14038E6C0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14 + 0x108));
    return rax;
}

u64 sub_14038E840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_14038E850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (u64)(rsp + 0x30);
    rax = F_14038E450_sub_14038E850(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038E8A5;
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(r8 + 8)); *(u16*)(r8 + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14038E8A5;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14038E8A5;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14038E8A5:;
    rbx = (u64)(*(u16*)(rsi + 0x100));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14038E8B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbp - 0x7d000000)) & (u16)((u32)(rsp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0x90ULL);
    *(u16*)(rbx + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14038EC33(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0xd0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14038F460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) + (0xd0ULL)));
    zf = ((u64)(((rcx) + (0xd0ULL))) == 0); sf = ((u64)(((rcx) + (0xd0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14038F4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rax + 0x20));
    return rax;
}

u64 sub_14038F8E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x40);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rdi = (u64)(rcx);
    rax = F_14038FF70_sub_14038F8E7(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi + 0x40));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rsi));
    if (zf) goto L_14038F926;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    return F_14038F94D_sub_14038F8E7(rcx, rdx, r8, r9);
    L_14038F926:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14038F991(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_14038FCFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x108)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14038FD4D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_14038FD4D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14038FE27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rdx = (u64)(rsi + 0x98);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    r9 = (u64)(rbp - 0x40);
    r8 = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x38));
    goto L_14038FF18;
    rdi = (u64)(*(u16*)(rsi + 0x40));
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x18);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038FF52;
    rax = F_140372570_sub_14038FE27(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038FEBA;
    rax = F_140372570_sub_14038FE27(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14038FEBA;
    rax = (u64)((u64)(&g_rip_1426A76D8));
    r9 = (u64)(u32)(0x10eULL);
    r8 = (u64)((u64)(&g_rip_1426A7390));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_14038FE27(rcx, rdx, r8, r9);
    L_14038FEBA:;
    rdi = (u64)(*(u16*)(rsi + 0x20));
    rax = (u64)(*(u16*)(rdi));
    r14 = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rsi + 0x60));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x68));
    *(u16*)(rbp - 0x28) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038FEDF;
    { u64 _xt = (u64)(*(u16*)(rax + 0xc)); *(u16*)(rax + 0xc) = (u16)((_xt + ((u32)(rbx)))); rbx = (u64)(u32)(_xt); }
    L_14038FEDF:;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(rbp + 0x30);
    rbx = (u64)(*(u16*)(rsi + 0x100));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rdx = (u64)(rsi + 0x98);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    r9 = (u64)(rbp - 0x30);
    r8 = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    L_14038FF18:;
    rbx = (u64)(u32)((u8)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038FF35;
    rdx = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rdx)))); rdx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14038FF35;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14038FF35:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14038FF52;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)(rbp + 0x18);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x18));
    *(u16*)(rsi + 0xc0) = (u16)(rax);
    L_14038FF52:;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140390930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rdi + 0x60) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140390958;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140390954;
    L_140390946:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_140390958;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140390946;
    L_140390954:;
    *(u16*)(rdi + 0x58) = (u16)(rbp);
    L_140390958:;
    rax = (u64)(rdi + 0x80);
    *(u16*)(rdi + 0x70) = (u16)(rbp);
    *(u16*)(rdi + 0x68) = (u16)(rax);
    r11 = (u64)(rsp + 0x120);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    *(u16*)(rdi + 0x78) = (u16)(r12);
    return rax;
}

u64 sub_140390980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rbp)); rbp = (u64)(u32)(*(u16*)(rax + 0x48000000)); *(u16*)(rax + 0x48000000) = (u16)(_xt); }
    *(u16*)(rdi + 0x90) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x98) = (u16)(rbp);
    return rax;
}

u64 sub_140390E59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbp))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbp))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbp))); sf = ((u8)((((u8)(rax)) - ((u8)(rbp)))) >> (7)) & 1; of = 0;
    *(u8*)(rsi - 0x74b70019) = (u8)(((*(u8*)(rsi - 0x74b70019)) | (0xc8ULL)));
    zf = ((u8)(((*(u8*)(rsi - 0x74b70019)) | (0xc8ULL))) == 0); sf = ((u8)(((*(u8*)(rsi - 0x74b70019)) | (0xc8ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140390EA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0x431bde82d7b634dbULL);
    rbx = (u64)(0xffffffffffffffffULL);
    rax = (u64)((i32)rax * (i32)(*(u16*)(rcx))); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (0x12ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140390EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x29));
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140391580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x30ULL) - (cf ? 1 : 0)));
    { u16 _r = (u16)(*(u16*)(rdx)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391580(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403915A3;
    rdx = (u64)(u32)(0x78ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140391580(rcx, rdx, r8, r9);
    L_1403915A3:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(*(u16*)(rbp + 0x4c421fda));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_140391680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rdx)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rdx)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rdx)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1f0) = (u16)(r12);
    *(u16*)(rsp + 0x1e8) = (u16)(r14);
    *(u16*)(rsp + 0x1e0) = (u16)(r15);
    r15 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x30) = (u16)(8ULL);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rdi + 0x38)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140391718;
    rbx = (u64)(*(u16*)(rdi + 0x38));
    rax = (u64)(rbp - 0x60);
    r14 = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rbp - 0x78);
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x70) = (u16)(rsi);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(r15);
    *(u8*)(rbp - 0x60) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_140391680(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391701;
    rcx = (u64)(*(u16*)(rbp - 0x78));
    r8 = (u64)(rbx);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_140391680(rcx, rdx, r8, r9);
    L_140391701:;
    rax = (u64)(*(u16*)(rbp - 0x78));
    r14 = (u64)(rbp - 0x78);
    *(u8*)(rax + rbx) = (u8)((u8)(rsi));
    *(u16*)(rbp - 0x70) = (u16)(rbx);
    rbx = (u64)(u32)(1ULL);
    return F_140391729_sub_140391680(rcx, rdx, r8, r9);
    L_140391718:;
    rcx = (u64)(rbp + 0x78);
    rax = F_14038D590_sub_140391680(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    return rax;
}

u64 sub_140391730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140391756;
    rsp -= 8; *(u64*)rsp = (u64)(0xabaULL);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    *(u8*)(rsp + 0x78) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_140391730(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    L_140391756:;
    rdx = (u64)(rsp + 0x60);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425F6598));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1425F65A0));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rax + 0xa) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x68) = (u16)(0xaULL);
    rax = F_1403779D0_sub_140391730(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(r14);
    rax = F_140212C90_sub_140391730(rcx, rdx, r8, r9);
    r14 = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x70)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403917C2;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391730(rcx, rdx, r8, r9);
    L_1403917C2:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403917EA;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffdULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffdULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffdULL))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbp + 0x88)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403917EA;
    rcx = (u64)(*(u16*)(rbp + 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391730(rcx, rdx, r8, r9);
    L_1403917EA:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039180C;
    { u16 _r = (u16)(*(u16*)(rbp - 0x68)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039180C;
    rcx = (u64)(*(u16*)(rbp - 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391730(rcx, rdx, r8, r9);
    L_14039180C:;
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x48) = (u16)(rsi);
    rdx = (u64)(u32)(0xdULL);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x40) = (u16)(r15);
    *(u8*)(rbp - 0x38) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_140391730(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)(rbp - 0x50);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A54A0));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A54A8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A54AC));
    *(u8*)(rcx + 0xc) = (u8)((u8)(rax));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax + 0xd) = (u8)((u8)(rsi));
    *(u16*)(rbp - 0x48) = (u16)(0xdULL);
    rax = F_1403779D0_sub_140391730(rcx, rdx, r8, r9);
    r12 = (u64)((u64)(&g_rip_1426A54B0));
    rdx = (u64)(u32)(8ULL);
    r15 = (u64)(r12);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    r15 = (u64)(((r15) - (*(u16*)(rax))));
    zf = ((u64)(r15) == (u64)(*(u16*)(rax))); cf = ((u64)(r15) < (u64)(*(u16*)(rax))); sf = ((u64)(((r15) - (*(u16*)(rax)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_140391730(rcx, rdx, r8, r9);
    r14 = (u64)(0x65686361632d6f6eULL);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(r15), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403918A5;
    rax = (u64)(*(u16*)(rcx + r15));
    goto L_1403918A8;
    L_1403918A5:;
    rax = (u64)(r14);
    L_1403918A8:;
    *(u16*)(rcx) = (u16)(rax);
    r15 = (u64)(0x8000000000000000ULL);
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 8) = (u8)((u8)(rsi));
    *(u16*)(rbx + 8) = (u16)(8ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140391A84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0x28);
    *(u8*)(rbp + 0x40) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_140391A84(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x28));
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A7C88));
    *(u16*)(rdx) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1426A7C90));
    *(u16*)(rdx + 8) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A7C94));
    *(u16*)(rdx + 0xc) = (u16)((u16)(rax));
    rdx = (u64)(rbp + 0x28);
    rax = (u64)(*(u16*)(rbp + 0x28));
    *(u8*)(rax + 0xe) = (u8)((u8)(rsi));
    *(u16*)(rbp + 0x30) = (u16)(0xeULL);
    rax = F_1403779D0_sub_140391A84(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_140212C90_sub_140391A84(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0x38)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140391AFA;
    rcx = (u64)(*(u16*)(rbp + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391A84(rcx, rdx, r8, r9);
    L_140391AFA:;
    { u16 _r = (u16)(*(u16*)(rbp + 0xb0)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140391B1D;
    rcx = (u64)(*(u16*)(rbp + 0xa0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391A84(rcx, rdx, r8, r9);
    L_140391B1D:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425EEE11));
    rax = (u64)(u32)(0x44ULL);
    L_140391B30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140391B30;
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0xa0ULL);
    rax = F_140209CE0_sub_140391A84(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391C15;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rcx = (u64)(rbx + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A5D50));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391BDA;
    rax = (u64)(rbp + 0x68);
    *(u16*)(rbp + 0x58) = (u16)(rsi);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rdx = (u64)(rdi + 8);
    rax = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x60) = (u16)(r14);
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp + 0x68) = (u8)((u8)(rsi));
    rax = F_140395380_sub_140391A84(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0x60)) & (u16)(r15); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140391BDA;
    rcx = (u64)(*(u16*)(rbp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391A84(rcx, rdx, r8, r9);
    L_140391BDA:;
    r10 = (u64)(*(u16*)(rdi + 0x58));
    rax = (u64)(rbx + 0x10);
    rcx = (u64)(*(u16*)(r10));
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rbx);
    r11 = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391C0E;
    L_140391C00:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rbx + 8))) { *(u16*)(rbx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 8)); zf = 0; }
    if (zf) goto L_140391C31;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140391C00;
    L_140391C0E:;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    goto L_140391C31;
    L_140391C15:;
    r10 = (u64)(*(u16*)(rdi + 0x58));
    rbx = (u64)(rsi);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A7CA0));
    rax = (u64)(*(u16*)(r10));
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    r11 = (u64)(*(u16*)(rax + 8));
    L_140391C31:;
    r9 = (u64)(*(u16*)(rbp + 0x138));
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rbp + 0xc8);
    rcx = (u64)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r11))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    r14 = (u64)(u32)(0xffffffffULL);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (r15 & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391C8C;
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140391C8C;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140391C8C;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140391C8C:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391CBE;
    rax = (u64)(u32)((u32)(r14));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140391CBE;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(r14)))); r14 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r14 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140391CBE;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_140391CBE:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r14 = (u64)(*(u16*)(rsp + 0x1e8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391D72;
    rax = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391D5F;
    L_140391CE2:;
    rbx = (u64)(*(u16*)(rcx + rsi*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140391D57;
    L_140391CF0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx));
    if ((sf != of)) goto L_140391D11;
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391A84(rcx, rdx, r8, r9);
    L_140391D11:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140391D2F;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391A84(rcx, rdx, r8, r9);
    L_140391D2F:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE77F0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391A84(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140391CF0;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(*(u16*)(rsp + 0x30));
    L_140391D57:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140391CE2;
    L_140391D5F:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE7880));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140391A84(rcx, rdx, r8, r9);
    L_140391D72:;
    rbx = (u64)(*(u16*)(rsp + 0x228));
    rax = (u64)(u32)((u8)(r15));
    r15 = (u64)(*(u16*)(rsp + 0x1e0));
    return rax;
}

u64 sub_1403922F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x8948ed3345000000));
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rbp + rcx*4 - 0x5f) = (u8)(((*(u8*)(rbp + rcx*4 - 0x5f)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x5f)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 - 0x5f)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403926D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1403926E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbx - 0x38);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x30) = (u16)(rax);
    *(u16*)(r11 - 0x38) = (u16)(rcx);
    rax = (u64)(r11 - 0x38);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rcx));
    rdi = (u64)(rbx + 0x88);
    *(u16*)(r11 - 0x18) = (u16)(rcx);
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_1403926E0(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(rbx + 0x60));
    rax = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(((rbx) + (0x60ULL)));
    zf = ((u64)(((rbx) + (0x60ULL))) == 0); sf = ((u64)(((rbx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    xmm[3] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    return rax;
}

u64 sub_140392940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_1403A6300_sub_140392940(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 8);
    rdx = (u64)(rsp + 0x40);
    rax = F_1403927F0_sub_140392940(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140392C95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140392CC1;
    r8 = (u64)(*(u16*)(rbx));
    rax = (u64)(r8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140392CAC;
    *(u16*)(rdx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx));
    L_140392CAC:;
    *(u16*)(rax + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rax) = (u16)(rbx);
    goto L_140392CC4;
    L_140392CC1:;
    r8 = (u64)(rbx);
    L_140392CC4:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140392CCE;
    *(u16*)(rcx) = (u16)(rbx);
    goto L_140392CE1;
    L_140392CCE:;
    rax = (u64)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140392CDD;
    *(u16*)(rax + 8) = (u16)(rbx);
    goto L_140392CE1;
    L_140392CDD:;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    L_140392CE1:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x18));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rdi + 0x18));
    *(u8*)(rbx + 0x18) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x18) = (u8)((u8)(rcx));
    return F_140392D92_sub_140392C95(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    return F_140392D0A_sub_140392C95(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140393C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rax));
    rax = F_140393560_sub_140393C10(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140393C31;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140393C31:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140394078(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8d480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8d480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8d480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rax + 1));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x148) = (u16)(r14);
    return rax;
}

u64 sub_140394083(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x148) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x150) = (u16)(r14);
    *(u16*)(rbx + 0x158) = (u16)(r14);
    *(u16*)(rbx + 0x160) = (u16)(r14);
    *(u16*)(rbx + 0x168) = (u16)(r14);
    rax = F_140394580_sub_140394083(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1d0);
    *(u16*)(rbx + 0x1a0) = (u16)(r14);
    *(u16*)(rbx + 0x1a8) = (u16)(r14);
    *(u16*)(rbx + 0x1b0) = (u16)(r14);
    *(u16*)(rbx + 0x1b8) = (u16)(r14);
    *(u16*)(rbx + 0x1c0) = (u16)(r14);
    rax = F_140394580_sub_140394083(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1403942B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x48);
    rsi = (u64)(r8);
    rax = F_14037BE50_sub_1403942B1(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x18);
    rdx = (u64)(rdi);
    rax = F_140393DF0_sub_1403942B1(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_140393C40_sub_1403942B1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140394340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(rcx);
    rax = (u64)((i32)rax * (i32)(*(u16*)(rdx))); rdx = 0;
    *(u16*)(rcx + 0x98) = (u16)((*(u16*)(rcx + 0x98)) + 1); zf = ((u16)(*(u16*)(rcx + 0x98)) == 0);
    rdx = (u64)(((long long)(rdx) >> (0x12ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0xa0));
    r8 = (u64)(((long long)(rdx) * (long long)(0xf4240ULL)));
    rdx = (u64)(rcx + 0xa8);
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140394372(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x44) = (u8)((((u8)(*(u8*)(rcx + rcx*4 + 0x44)) >> ((0x24ULL) & 7)) | ((u8)(*(u8*)(rcx + rcx*4 + 0x44)) << ((8 - ((0x24ULL) & 7)) & 7))));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x4c000000) = (u16)(((*(u16*)(rax + 0x4c000000)) & (0x98918bULL)));
    zf = ((u16)(((*(u16*)(rax + 0x4c000000)) & (0x98918bULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x4c000000)) & (0x98918bULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140394394;
    *(u16*)(rdx) = (u16)(r8);
    rcx = (u64)(r8);
    goto L_1403943C0;
    L_140394394:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rsp + 0x30);
    if ((sf != of)) { rcx = (u64)(rdx); }
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rcx));
    *(u16*)(r9 + 0xa8) = (u16)(rcx);
    rcx = (u64)(r9 + 0xb0);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) { rdx = (u64)(rcx); }
    rcx = (u64)(*(u16*)(rdx));
    L_1403943C0:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9 + 0xb0) = (u16)(rcx);
    { u64 _d = (u64)(r10); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    rbx = (u64)(r9 + 0xc8);
    *(u16*)(r9 + 0xb8) = (u16)(rax);
    return rax;
}

u64 sub_140394550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rbx = (u64)(u32)(0xbf24f950ULL);
    rbx = (u64)(u32)(0x1946a201ULL);
    rax = (u64)(u32)((((u32)(rax)) & (0x245c8948ULL)));
    zf = ((u32)((((u32)(rax)) & (0x245c8948ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x245c8948ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140394995(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(r15));
    rcx = (u64)(r15);
    rax = F_140394E70_sub_140394995(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(*(u16*)(r15));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rcx + rax*8);
    rax = (u64)(*(u16*)(rcx + rax*8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403949D1;
    rcx = (u64)(*(u16*)(rsi + 8));
    L_1403949C0:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403949D1;
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403949C0;
    L_1403949D1:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140395117(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r12 + 0x18) = (u16)((u32)(rax));
    rax = F_1403780A0_sub_140395117(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14039521C;
    rbp = (u64)(u32)((u32)(r15));
    { u16 _a = (u16)(*(u16*)(r12)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14039521C;
    r13 = (u64)(*(u16*)(rsp + 0xb0));
    L_140395140:;
    rax = (u64)(*(u16*)(r13 + 8));
    r14 = (u64)(*(u16*)(r12 + 8));
    rdi = (u64)(*(u16*)(rax + rbp*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403951F8;
    L_140395160:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE77F0));
    rcx = (u64)((u64)(&g_rip_142BE77F1));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140395196;
    L_140395180:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140395180;
    L_140395196:;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_142BE77F0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x4d);
    rax = F_14020ACA0_sub_140395117(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403951E8;
    rcx = (u64)(*(u16*)(r14 + rbp*8));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(rax + 8);
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = F_1401FFE10_sub_140395117(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(rsi + 0x30);
    rdx = (u64)(*(u16*)(rdi + 0x30));
    rax = F_1401FFE10_sub_140395117(rcx, rdx, r8, r9);
    L_1403951E8:;
    *(u16*)(r14 + rbp*8) = (u16)(rsi);
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140395160;
    L_1403951F8:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140395140;
    r13 = (u64)(*(u16*)(rsp + 0xa0));
    r14 = (u64)((u64)(&g_rip_1426A7EE8));
    rsi = (u64)(*(u16*)(rsp + 0xa8));
    L_14039521C:;
    r8 = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(r13 + 0x58);
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFE10_sub_140395117(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r13 + 0x58));
    rbp = (u64)(0x8000000000000000ULL);
    *(u16*)(r13 + 0x80) = (u16)(rax);
    rax = (u64)(*(u16*)(r13 + 0x60));
    *(u16*)(r13 + 0x88) = (u16)(rax);
    return rax;
}

u64 sub_14039534B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x284f24dULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14039534B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    rax = (u64)(r13);
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(0x9ace7f9aULL);
    rax = (u64)(u32)(((i32)(*(u16*)(rax + 0x53)) * (i32)(0x55415441ULL)));
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426A7EE8));
    rbx = (u64)(u32)((u32)(r8));
    *(u16*)(rcx) = (u16)(rax);
    r12 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx));
    r13 = (u64)(r9);
    rax = F_1401FFE10_sub_14039534B(rcx, rdx, r8, r9);
    *(u16*)(r12 + 0x30) = (u16)((u32)(rbx));
    rcx = (u64)(r12 + 0x38);
    rdx = (u64)(*(u16*)(r13));
    *(u16*)(r12 + 0x38) = (u16)(rdx);
    rax = (u64)(*(u16*)(r13 + 0x10));
    *(u16*)(r12 + 0x48) = (u16)(rax);
    *(u16*)(r12 + 0x40) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(r13 + 0x18));
    *(u16*)(r12 + 0x50) = (u16)((u32)(rax));
    return rax;
}

u64 sub_140395484(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020ACA0_sub_140395484(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403957ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x7eb0197ULL)));
    zf = ((u32)((((u32)(rax)) | (0x7eb0197ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x7eb0197ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + rcx - 0x69) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x51))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x51))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x51))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x51)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1403958E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0xb6ca59c) = (u8)(((*(u8*)(rcx - 0xb6ca59c)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0xb6ca59c)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0xb6ca59c)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140395F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)((i32)rax * (i32)(*(u16*)(rbx + 0x18))); rdx = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(3ULL);
    rdx = (u64)(((long long)(rdx) >> (0x12ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp);
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140395FA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1023CABE6_sub_140395FA2(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rax = F_140396010_sub_140395FA2(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(r14);
    rax = (u64)((i32)rax * (i32)(*(u16*)(rbx + 0x20))); rdx = 0;
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (u64)(rsp + 0x30);
    rdx = (u64)(((long long)(rdx) >> (0x12ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0x12ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_140396010_sub_140395FA2(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xc0);
    return rax;
}

u64 sub_140396235(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_140396235(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140396410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_140396420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x48);
    rax = F_140209CE0_sub_140396420(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140396452;
    rcx = (u64)(rax);
    rax = F_1403B6670_sub_140396420(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    goto L_140396455;
    L_140396452:;
    rdi = (u64)(r12);
    L_140396455:;
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x60)));
    *(u16*)(rbp + 0x64) = (u16)((*(u16*)(rbp + 0x64)) + 1); zf = ((u16)(*(u16*)(rbp + 0x64)) == 0);
    rax = (u64)(*(u16*)(rbp + 0x58));
    *(u16*)(rax + rcx*8) = (u16)(rdi);
    *(u16*)(rbp + 0x60) = (u16)((*(u16*)(rbp + 0x60)) + 1); zf = ((u16)(*(u16*)(rbp + 0x60)) == 0);
    rbx = (u64)(*(u16*)(rsi));
    *(u16*)(rdi + 0x30) = (u16)(((*(u16*)(rdi + 0x30)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x30)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x30)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1403966AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1403966D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 + 0x47))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 + 0x47)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 + 0x47)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(rbp);
    rax = F_140396320_sub_1403966D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbx));
    r8 = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_140396720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x30);
    r9 = (u64)(u32)(1ULL);
    xmm[2] = (u64)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_140396760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_140376A70_sub_140396760(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x28));
    rsi = (u64)(rbx + 0x58);
    *(u16*)(rbx + 0x28) = (u16)(rax);
    r14 = (u64)(rdi + 0x58);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rbx + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi + 0x40));
    return rax;
}

u64 sub_140396A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(rbp - 0x60);
    rax = F_140376A70_sub_140396A00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x48));
    r14 = (u64)(rbx + 0x78);
    xmm[0] = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rbp - 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x60));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rax = (u64)(rbp - 8);
    *(u16*)(rbp) = (u16)(rax);
    rax = (u64)(rbp - 8);
    *(u16*)(rbp + 8) = (u16)(rax);
    rax = (u64)(rbp - 8);
    *(u16*)(rbp - 0x18) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x10) = (u16)(rdi);
    *(u16*)(rbp - 8) = (u16)(r12);
    *(u8*)(rbp + 0x10) = (u8)(0ULL);
    *(u16*)(rbp + 0x18) = (u16)(r12);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140396AC8;
    rdx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140396AC8;
    r8 = (u64)(rbp - 8);
    rcx = (u64)(rbp - 8);
    rax = F_140389120_sub_140396A00(rcx, rdx, r8, r9);
    *(u16*)(rbp - 8) = (u16)(rax);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rax + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140396A9C;
    L_140396A90:;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140396A90;
    L_140396A9C:;
    *(u16*)(rbp) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140396ABC;
    L_140396AB0:;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140396AB0;
    L_140396ABC:;
    rax = (u64)(*(u16*)(r14 + 0x20));
    *(u16*)(rbp + 0x18) = (u16)(rax);
    *(u16*)(rbp + 8) = (u16)(rdx);
    L_140396AC8:;
    rax = (u64)(*(u16*)(rbx + 0xa0));
    r9 = (u64)(rbp + 0x60);
    *(u16*)(rbp + 0x20) = (u16)(rax);
    r8 = (u64)(rbp - 0x38);
    rax = (u64)(*(u16*)(rbx + 0xa8));
    rdx = (u64)((u64)(&g_rip_1426A7FE0));
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rcx = (u64)(r13);
    rax = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0xb8));
    *(u16*)(rbp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0xc0));
    *(u16*)(rbp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0xc8));
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0xd0));
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426A80B8));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426A80C8));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x60));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x60) = (u16)(rax);
    rax = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_140396CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140396320_sub_140396CC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x50));
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0xd0) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1426A8098));
    rax = (u64)(rsp + 0x50);
    r9 = (u64)(u32)(4ULL);
    *(u16*)(rbp + 0xd8) = (u16)(rax);
    rcx = (u64)(r13);
    rax = (u64)(rbp + 0xd0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    return rax;
}

u64 sub_140397340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((u32)(rsi));
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    return rax;
}

u64 sub_140397760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(rbp - 0x10);
    rdi = (u64)(*(u16*)(rdx));
    r15 = (u64)(rcx);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rcx = (u64)(rbp - 0x28);
    rax = (u64)(0x800000000000000fULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    return rax;
}

u64 sub_1403979C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x48) = (u16)(rbx);
    return F_140397A42_sub_1403979C0(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    rcx = (u64)(rbp - 0x50);
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x50))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x50))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x50))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x50)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_1403979C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403979FE;
    r8 = (u64)(rbx);
    rcx = (u64)(*(u16*)(rbp - 0x50));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403979F6;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_1403979C0(rcx, rdx, r8, r9);
    goto L_1403979FE;
    L_1403979F6:;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1403979C0(rcx, rdx, r8, r9);
    L_1403979FE:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    return rax;
}

u64 sub_140397B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 8));
    r15 = (u64)(u32)((u8)(rdx));
    return rax;
}

u64 sub_140397F78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp - 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140397F90;
    rdx = (u64)(rsi + rcx);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1404FEE30_sub_140397F78(rcx, rdx, r8, r9);
    goto L_140397FBA;
    L_140397F90:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A82C8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A82D0));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A82D4));
    *(u16*)(rcx + 0xc) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A82D6));
    *(u8*)(rcx + 0xe) = (u8)((u8)(rax));
    L_140397FBA:;
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + 0xf) = (u8)(0ULL);
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rax = (u64)(*(u16*)(rbp - 0x30));
    { u8 _a = (u8)(*(u8*)(rbx + rax - 1)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140397FFC;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rbp - 0x30);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_140397F78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + rcx) = (u8)(0x5cULL);
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    L_140397FFC:;
    rbx = (u64)(((rbx) + (0x16ULL)));
    zf = ((u64)(((rbx) + (0x16ULL))) == 0); sf = ((u64)(((rbx) + (0x16ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)((u64)(&g_rip_1426A82A0));
    rdx = (u64)(rbx);
    rcx = (u64)(rbp - 0x30);
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_140397F78(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140398037;
    rax = (u64)(*(u16*)(rbp - 0x30));
    r8 = (u64)(u32)(0x16ULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rsi);
    rax = F_1404FEE30_sub_140397F78(rcx, rdx, r8, r9);
    goto L_140398059;
    L_140398037:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A82A0));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A82B0));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A82B4));
    *(u16*)(rcx + 0x14) = (u16)((u16)(rax));
    L_140398059:;
    rax = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(rbp - 0x30);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_140397F78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    rsi = (u64)((u64)(&g_rip_1426A48A8));
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + rcx) = (u8)(0x5cULL);
    rcx = (u64)(rbp - 0x30);
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rsi = (u64)(((rsi) - (*(u16*)(rbp - 0x30))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbp - 0x30))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbp - 0x30))); sf = ((u64)(((rsi) - (*(u16*)(rbp - 0x30)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rbx = (u64)(((rbx) + (9ULL)));
    zf = ((u64)(((rbx) + (9ULL))) == 0); sf = ((u64)(((rbx) + (9ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_140397F78(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403980C8;
    rax = (u64)(*(u16*)(rbp - 0x30));
    r8 = (u64)(u32)(9ULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi + rax);
    rax = F_1404FEE30_sub_140397F78(rcx, rdx, r8, r9);
    goto L_1403980E2;
    L_1403980C8:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A48A8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A48B0));
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    L_1403980E2:;
    rax = (u64)(*(u16*)(rbp - 0x30));
    rcx = (u64)(rbp - 0x30);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_140397F78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + rcx) = (u8)(0x5cULL);
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    { u8 _a = (u8)(*(u8*)(rdx + rbx - 1)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14039814B;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rbp - 0x30);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_140397F78(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x28));
    rcx = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rax + rcx) = (u8)(0x5cULL);
    rax = (u64)(*(u16*)(rbp - 0x30));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rbp - 0x30));
    *(u16*)(rbp - 0x28) = (u16)(rbx);
    L_14039814B:;
    { u64 _a = (u64)(rbx), _b = (u64)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14039817C;
    rcx = (u64)((u64)(&g_rip_142CAEB70));
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x400ULL);
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039816F;
    rcx = (u64)((u64)(&g_rip_142CAEF70));
    L_14039816F:;
    rax = F_1404DEE90_sub_140397F78(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x30));
    rbx = (u64)(*(u16*)(rbp - 0x28));
    L_14039817C:;
    rax = (u64)(*(u16*)(rbp - 0x20));
    cf = ((u64)(rax) >> ((0x3fULL) & 63)) & 1;
    if (cf) goto L_1403981C3;
    rcx = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rdi) = (u16)(rdx);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    rax = (u64)(rbp - 0x18);
    *(u16*)(rbp - 0x28) = (u16)(0ULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    *(u16*)(rbp - 0x20) = (u16)(rcx);
    *(u8*)(rbp - 0x18) = (u8)(0ULL);
    goto L_1403981D6;
    L_1403981C3:;
    r8 = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1401FFE10_sub_140397F78(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = (u64)(*(u16*)(rbp - 0x30));
    L_1403981D6:;
    cf = ((u64)(rcx) >> ((0x3fULL) & 63)) & 1;
    if (cf) goto L_1403981F3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140397F78(rcx, rdx, r8, r9);
    L_1403981F3:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    r14 = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_140398265(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    *(u8*)(rcx + rax) = (u8)(0x5cULL);
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rdi);
    rax = F_1401FFF20_sub_140398265(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_1403985F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rdx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_140397760_sub_1403985F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1404E3D90_sub_1403985F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403986C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x450) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x458) = (u16)(rdi);
    *(u16*)(rsp + 0x410) = (u16)(r14);
    return rax;
}

u64 sub_1403986DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x410) = (u16)((u32)(rsi));
    r14 = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_1403988DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1403988DD(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_140398E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rbx) = (u8)((u8)(r13));
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rax = F_1401FFE90_sub_140398E00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(*(u16*)(rax + 8));
    rsi = (u64)(*(u16*)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r13));
    rax = F_1401FE710_sub_140398E00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140398E58;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_140398E00(rcx, rdx, r8, r9);
    L_140398E58:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rbx) = (u8)((u8)(r13));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    { u16 _r = (u16)(*(u16*)(rsp + 0x68)) & (u16)(r12); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140398E8A;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140398E00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    L_140398E8A:;
    r14 = (u64)(*(u16*)(rbp));
    rcx = (u64)(rsp + 0x30);
    r15 = (u64)(*(u16*)(rbp - 8));
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r15);
    rdx = (u64)(rbx);
    rsi = (u64)(((rsi) - (*(u16*)(rsp + 0x30))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rsp + 0x30))); cf = ((u64)(rsi) < (u64)(*(u16*)(rsp + 0x30))); sf = ((u64)(((rsi) - (*(u16*)(rsp + 0x30)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_140398E00(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140398EDC;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(r14);
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140398ECF;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rsi);
    rax = F_1404FEE30_sub_140398E00(rcx, rdx, r8, r9);
    goto L_140398EDC;
    L_140398ECF:;
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_140398E00(rcx, rdx, r8, r9);
    L_140398EDC:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rax + rbx) = (u8)((u8)(r13));
    rcx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14039A650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    L_14039A652:;
    rax = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(rdi + rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039A652;
    r9 = (u64)(rbp + 0x7a0);
    return rax;
}

u64 sub_14039A665(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x800ULL);
    return rax;
}

u64 sub_14039A8EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_14039A8EB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x41));
    rcx = (u64)(rbp - 0x41);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rdi = (u64)(*(u16*)(r15 + 8));
    r15 = (u64)(*(u16*)(r15));
    *(u16*)(rbp - 0x39) = (u16)(rbx);
    r14 = (u64)(r15);
    r14 = (u64)(((r14) - (*(u16*)(rbp - 0x41))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rbp - 0x41))); cf = ((u64)(r14) < (u64)(*(u16*)(rbp - 0x41))); sf = ((u64)(((r14) - (*(u16*)(rbp - 0x41)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14039A954(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14039A954(rcx, rdx, r8, r9);
    goto L_14039A965;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_14039A954(rcx, rdx, r8, r9);
    L_14039A965:;
    rax = (u64)(*(u16*)(rbp - 0x41));
    rsi = (u64)(0x8000000000000000ULL);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rbp - 0x31));
    *(u16*)(rbp - 0x39) = (u16)(rbx);
    { u64 _r = (u64)(rsi) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039A9C0;
    rax = (u64)(*(u16*)(rbp - 0x41));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0x800000000000000fULL);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 9) = (u16)(rcx);
    rcx = (u64)(rbp - 0x29);
    *(u16*)(rbp - 0x39) = (u16)(r14);
    *(u16*)(rbp - 0x41) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    *(u8*)(rbp - 0x29) = (u8)((u8)(r14));
    return F_14039AA15_sub_14039A954(rcx, rdx, r8, r9);
    L_14039A9C0:;
    rdi = (u64)(*(u16*)(rbp - 0x41));
    rax = (u64)(rbp - 1);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    rcx = (u64)(rbp - 0x19);
    rax = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_14039B280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x48));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsp + 0x50)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14039B296;
    rdx = (u64)(rcx + rdi);
    rax = F_1404FEE30_sub_14039B280(rcx, rdx, r8, r9);
    goto L_14039B29E;
    L_14039B296:;
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_14039B280(rcx, rdx, r8, r9);
    L_14039B29E:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r10 = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    { u64 _r = (u64)(r15) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039B2E2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14039B280(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    L_14039B2E2:;
    { u8 _a = (u8)(*(u8*)(rbx + rax - 1)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14039B315;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rsp + 0x48);
    rdx = (u64)(rbx);
    rax = F_1401FE710_sub_14039B280(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rax + rcx) = (u8)(0x5cULL);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u8*)(rax + rbx) = (u8)(0ULL);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    L_14039B315:;
    rax = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x60) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rcx = (u64)(rbp - 0x68);
    *(u16*)(rbp - 0x58) = (u16)(r12);
    *(u8*)(rbp - 0x50) = (u8)(0ULL);
    rax = F_1401FE710_sub_14039B280(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x68));
    rcx = (u64)(rbp - 0x68);
    rdx = (u64)(u32)(1ULL);
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rbp - 0x60) = (u16)(rsi);
    rax = F_1401FE710_sub_14039B280(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)(rbp + 0x10);
    rcx = (u64)(*(u16*)(rbp - 0x68));
    *(u8*)(rax + rcx) = (u8)(0x5cULL);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rbp - 0x68));
    *(u8*)(rax + 1) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(*(u16*)(rbp - 0x68));
    *(u16*)(rbp + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbp + 0x18) = (u16)(rax);
    *(u16*)(rbp - 0x60) = (u16)(1ULL);
    rax = F_140372990_sub_14039B280(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14039B8F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(r10);
    rcx = (u64)(((rcx) - (rbp)));
    zf = ((u64)(rcx) == (u64)(rbp)); cf = ((u64)(rcx) < (u64)(rbp)); sf = ((u64)(((rcx) - (rbp))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14039B91F;
    r10 = (u64)(((r10) - (rcx)));
    zf = ((u64)(r10) == (u64)(rcx)); cf = ((u64)(r10) < (u64)(rcx)); sf = ((u64)(((r10) - (rcx))) >> (63)) & 1; of = 0;
    rdx = (u64)(r10 + r14);
    L_14039B910:;
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u8*)(rdx + rcx) = (u8)((u8)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039B910;
    L_14039B91F:;
    rax = (u64)(rbx + rbp);
    *(u16*)(r15) = (u16)(rbx);
    *(u16*)(r15 + 8) = (u16)(rax);
    rcx = (u64)(rax);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    return F_14039BAA0_sub_14039B8F2(rcx, rdx, r8, r9);
    r8 = (u64)(r10 + r9);
    rcx = (u64)(rbx);
    r8 = (u64)(((r8) + (rbp)));
    zf = ((u64)(((r8) + (rbp))) == 0); sf = ((u64)(((r8) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14039B965;
    L_14039B950:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u8*)(r8) = (u8)((u8)(rax));
    r8 = (u64)(r8 + 1);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039B950;
    r10 = (u64)(*(u16*)(rsi));
    L_14039B965:;
    *(u16*)(r15) = (u16)(rbx);
    rax = (u64)(r10 + r9);
    rcx = (u64)(r10 + r14);
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 8) = (u16)(rcx);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    return F_14039BAA0_sub_14039B8F2(rcx, rdx, r8, r9);
    r9 = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = (u64)(r8);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14039B99B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE8029));
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rcx = (u64)(rax); }
    rax = (u64)(rcx);
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r13)));
    zf = ((u64)(((rax) & (r13))) == 0); sf = ((u64)(((rax) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE8028));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039B9E6;
    L_14039B9D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039B9D0;
    L_14039B9E6:;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    return rax;
}

u64 sub_14039BA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(r9)) + (cf ? 1 : 0)));
    *(u8*)(rax + 0x1a) = (u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x48ULL & 0x3F)));
    zf = ((u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x48ULL & 0x3F))) == 0); sf = ((u8)(((i32)(*(u8*)(rax + 0x1a)) >> (0x48ULL & 0x3F))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142BE8028));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14039BEA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(u32)(0x44ULL);
    r8 = (u64)(u32)(rdx - 0x3a);
    rax = F_1402D0D70_sub_14039BEA0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14039C46A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402D2000_sub_14039C46A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14039C650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(*(u16*)(r9 + 0x140));
    return rax;
}

u64 sub_14039CA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rbp + 0x140));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rbx));
    *(u8*)(rax + 0x58) = (u8)(0ULL);
    rax = F_1403A8BF0_sub_14039CA50(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbp + 0x140));
    *(u16*)(rax + 0x60) = (u16)(xmm[0]);
    return F_14039CB33_sub_14039CA50(rcx, rdx, r8, r9);
    rax = F_140372570_sub_14039CA50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CAB9;
    rax = F_140372570_sub_14039CA50(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14039CAB9;
    rax = (u64)((u64)(&g_rip_1426A88F0));
    r9 = (u64)(u32)(0xc9ULL);
    r8 = (u64)((u64)(&g_rip_1426A8310));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_14039CA50(rcx, rdx, r8, r9);
    L_14039CAB9:;
    rax = (u64)(*(u16*)(rbp + 0x140));
    *(u8*)(rax + 0x58) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp + 0x140));
    *(u16*)(rax + 0x60) = (u16)(0x10ULL);
    return F_14039CB33_sub_14039CA50(rcx, rdx, r8, r9);
    rax = F_140372570_sub_14039CA50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CB1A;
    rax = F_140372570_sub_14039CA50(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_14039CB1A;
    rax = (u64)(*(u16*)(rdi + 8));
    r8 = (u64)((u64)(&g_rip_1426A8310));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = (u64)((u64)(&g_rip_1426A88B8));
    r9 = (u64)(u32)(0xc1ULL);
    rdx = (u64)(u32)(4ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404E9CC0_sub_14039CA50(rcx, rdx, r8, r9);
    L_14039CB1A:;
    rax = (u64)(*(u16*)(rbp + 0x140));
    *(u8*)(rax + 0x58) = (u8)(0ULL);
    rax = (u64)(*(u16*)(rbp + 0x140));
    *(u16*)(rax + 0x60) = (u16)(6ULL);
    return rax;
}

u64 sub_14039CB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_14039CE10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x118) = (u16)(rax);
    rsi = (u64)(r9);
    rdx = (u64)(*(u16*)(r8 + 8));
    r15 = (u64)(r8);
    r10 = (u64)(*(u16*)(r8));
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CE62;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CE5F;
    L_14039CE51:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdx + 8))) { *(u16*)(rdx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdx + 8)); zf = 0; }
    if (zf) goto L_14039CE62;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039CE51;
    L_14039CE5F:;
    r10 = (u64)(r14);
    L_14039CE62:;
    *(u16*)(rbx + 0x120) = (u16)(r10);
    rbp = (u64)(u32)(0xffffffffULL);
    rdi = (u64)(*(u16*)(rbx + 0x128));
    *(u16*)(rbx + 0x128) = (u16)(rdx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CEAB;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039CEAB;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039CEAB;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14039CEAB:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rsi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CEC1;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rdx + 0xc)); *(u16*)(rdx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    L_14039CEC1:;
    *(u16*)(rbx + 0x130) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx + 0x138));
    *(u16*)(rbx + 0x138) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CEED;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14039CEED;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14039CEED:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1425EEE11));
    rax = (u64)(u32)(0x44ULL);
    L_14039CF00:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039CF00;
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x398ULL);
    rcx = (u64)(u32)(rdx + 0x75);
    r8 = (u64)((u64)(&g_rip_1425EEE10));
    rax = F_140209CE0_sub_14039CE10(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CF60;
    *(u16*)(rax + 8) = (u16)(1ULL);
    rcx = (u64)(rsi + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A4A88));
    *(u16*)(rsi) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039CF63;
    rax = F_1403A99D0_sub_14039CE10(rcx, rdx, r8, r9);
    goto L_14039CF63;
    L_14039CF60:;
    rsi = (u64)(r14);
    L_14039CF63:;
    rdi = (u64)(*(u16*)(rbx + 0x148));
    rax = (u64)(rsi + 0x10);
    return rax;
}

u64 sub_14039D006(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x230b305ULL)));
    zf = ((u32)((((u32)(rax)) + (0x230b305ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x230b305ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_14039D0FB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1404E9CC0_sub_14039D0FB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x140));
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rdi));
    *(u8*)(rax + 0x58) = (u8)(0ULL);
    rax = F_1403A8BF0_sub_14039D0FB(rcx, rdx, r8, r9);
    return F_14039D206_sub_14039D0FB(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_14039D1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) goto L_14039D1F6;
    *(u8*)(rcx - 0x47) = (u8)(((*(u8*)(rcx - 0x47)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rcx - 0x47)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rcx - 0x47)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rcx - 0x47)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)((u64)(&g_rip_1426A48A8));
    rax = F_1404E9CC0_sub_14039D1D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x140));
    L_14039D1F6:;
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rdi));
    *(u8*)(rax + 0x58) = (u8)(0ULL);
    rax = F_1403A8BC0_sub_14039D1D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx + 0x140));
    return rax;
}

u64 sub_14039D9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x100000ULL);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    L_14039D9D0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    r14 = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14039D9D0;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0xebULL);
    r8 = (u64)((u64)(&g_rip_1425E7A90));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x48);
    rax = F_140209CE0_sub_14039D9B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039DA45;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_1425E7A80));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14039DBA0));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rax + 0x18) = (u16)(xmm[1]);
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(4ULL);
    *(u16*)(rax + 0x38) = (u16)(rcx);
    *(u16*)(rax + 0x40) = (u16)(rsi);
    L_14039DA45:;
    r9 = (u64)(u32)(*(u16*)(rax + 0x28));
    rdx = (u64)((u64)(&g_rip_140244190));
    r8 = (u64)(rax);
    rcx = (u64)(r15);
    rax = F_1404E0A10_sub_14039D9B0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x60));
    goto L_14039DA64;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039DA64:;
    rbx = (u64)(*(u16*)(rsi + 0xa0));
    rax = (u64)(rdi + 0x10);
    return rax;
}

u64 sub_14039DE62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[6]);
    xmm[2] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[7]);
    xmm[4] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[6] = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_14039DF3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[10] = (u64)(*(u16*)(r9));
    rcx = (u64)(r8 + 1);
    xmm[2] = (u64)(xmm[5]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[10]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14039E230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x10);
    *(u16*)(rax + 0xc) = (u16)(1ULL);
    rax = (u64)((u64)(&g_rip_1426A4B68));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14039E252;
    rax = F_1403BCFA0_sub_14039E230(rcx, rdx, r8, r9);
    goto L_14039E252;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14039E252:;
    rax = (u64)(rbx + 0x10);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14039E27D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_1425EEE11));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_14039E890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_1425EEE11));
    rdi = (u64)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_14039E9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    r8 = (u64)((u64)(&g_rip_1425EEE11));
    return rax;
}

u64 sub_14039EBB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx + 0x18);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(r15);
    r12 = (u64)(0x800000000000000fULL);
    *(u16*)(rdx) = (u16)(rax);
    rdi = (u64)(rdx);
    *(u16*)(rdx + 0x10) = (u16)(r12);
    rsi = (u64)(r9);
    return rax;
}

u64 sub_14039F1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rdx = (u64)(u32)(0x19ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1401FE710_sub_14039F1C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A8C98));
    rcx = (u64)(rbx);
    *(u16*)(rdx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A8CA8));
    *(u16*)(rdx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A8CB0));
    *(u8*)(rdx + 0x18) = (u8)((u8)(rax));
    rdx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + 0x19) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0x19ULL);
    rax = F_14039F4B0_sub_14039F1C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = (u64)(0x8000000000000000ULL);
    return rax;
}

u64 sub_14039F680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x4b8) = (u16)((u32)(rbp));
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x4c0) = (u16)(rsi);
    rsi = (u64)(rsp + 0x90);
    rsi = (u64)(((rsi) + (r9)));
    zf = ((u64)(((rsi) + (r9))) == 0); sf = ((u64)(((rsi) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x490) = (u16)(rdi);
    rax = F_14039B870_sub_14039F680(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(rdi);
    rbp = (u64)(((rbp) - (rcx)));
    zf = ((u64)(rbp) == (u64)(rcx)); cf = ((u64)(rbp) < (u64)(rcx)); sf = ((u64)(((rbp) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) goto L_14039F6D7;
    r8 = (u64)(rbp);
    rdx = (u64)(rsp + 0x90);
    rax = F_1404FEE30_sub_14039F680(rcx, rdx, r8, r9);
    rbx = (u64)(rsp + 0x90);
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    L_14039F6D7:;
    rbp = (u64)(*(u16*)(rsp + 0x4b8));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14039F6FE;
    rdi = (u64)(((rdi) - (rbx)));
    zf = ((u64)(rdi) == (u64)(rbx)); cf = ((u64)(rdi) < (u64)(rbx)); sf = ((u64)(((rdi) - (rbx))) >> (63)) & 1; of = 0;
    L_14039F6F0:;
    rax = (u64)(u32)(*(u8*)(rbx));
    *(u8*)(rdi + rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14039F6F0;
    L_14039F6FE:;
    rsi = (u64)(*(u16*)(rsp + 0x4c0));
    rdi = (u64)(*(u16*)(rsp + 0x490));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC00)))(rcx, rdx, r8, r9);
    rax = (u64)(r14);
    rsp = (u64)(((rsp) + (0x498ULL)));
    zf = ((u64)(((rsp) + (0x498ULL))) == 0); sf = ((u64)(((rsp) + (0x498ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) & ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rdi)) & ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) & ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rdx = (u64)(u32)(*(u16*)(rbp + 7));
    rax = (u64)(u32)((((u32)(rax)) | (0x5c89481cULL)));
    zf = ((u32)((((u32)(rax)) | (0x5c89481cULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x5c89481cULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rbp = (u64)(rsp - 0x780);
    return rax;
}

u64 sub_14039FB0E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x10ULL);
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    return rax;
}

u64 sub_14039FFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp - 0x41));
    rcx = (u64)(rbp - 0x69);
    rdx = (u64)(u32)(0xeULL);
    *(u8*)(rax) = (u8)((u8)(r15));
    rax = (u64)(rbp - 0x51);
    *(u16*)(rbp - 0x69) = (u16)(rax);
    *(u16*)(rbp - 0x39) = (u16)(r15);
    *(u16*)(rbp - 0x61) = (u16)(r15);
    *(u16*)(rbp - 0x59) = (u16)(r12);
    *(u8*)(rbp - 0x51) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_14039FFE0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x69));
    r9 = (u64)(rbp - 0x41);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A8CF8));
    r8 = (u64)(rbp - 0x69);
    rdx = (u64)(rbp + 0xf);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A8D00));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A8D04));
    return rax;
}

u64 sub_1403A00A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp - 0x41));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A00A0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)((u64)(&g_rip_1425E3CFC));
    rcx = (u64)(rdi);
    rax = F_1401FFE90_sub_1403A00A0(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 0x29);
    *(u16*)(rbp - 0x39) = (u16)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(rax);
    rcx = (u64)(rbp - 0x41);
    *(u16*)(rbp - 0x31) = (u16)(r12);
    *(u8*)(rbp - 0x29) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_1403A00A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x41));
    rcx = (u64)(rbp - 0x69);
    rdx = (u64)(u32)(0x12ULL);
    *(u8*)(rax) = (u8)((u8)(r15));
    rax = (u64)(rbp - 0x51);
    *(u16*)(rbp - 0x69) = (u16)(rax);
    *(u16*)(rbp - 0x39) = (u16)(r15);
    *(u16*)(rbp - 0x61) = (u16)(r15);
    *(u16*)(rbp - 0x59) = (u16)(r12);
    *(u8*)(rbp - 0x51) = (u8)((u8)(r15));
    rax = F_1401FE710_sub_1403A00A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x69));
    r9 = (u64)(rbp - 0x41);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A8CD8));
    r8 = (u64)(rbp - 0x69);
    rdx = (u64)(rbp + 0xf);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A8CE8));
    *(u16*)(rcx + 0x10) = (u16)((u16)(rax));
    rcx = (u64)(r13);
    rax = (u64)(*(u16*)(rbp - 0x69));
    *(u8*)(rax + 0x12) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x61) = (u16)(0x12ULL);
    rax = F_14039F340_sub_1403A00A0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x59)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A0171;
    rcx = (u64)(*(u16*)(rbp - 0x69));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A00A0(rcx, rdx, r8, r9);
    L_1403A0171:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x31)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A018E;
    rcx = (u64)(*(u16*)(rbp - 0x41));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A00A0(rcx, rdx, r8, r9);
    L_1403A018E:;
    r8 = (u64)(*(u16*)(rbp + 0x17));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbp + 0xf));
    rax = F_1401FFE90_sub_1403A00A0(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0x1f)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A01BB;
    rcx = (u64)(*(u16*)(rbp + 0xf));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A00A0(rcx, rdx, r8, r9);
    L_1403A01BB:;
    rax = (u64)(rbp - 0x29);
    *(u16*)(rbp - 0x39) = (u16)(r15);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x41) = (u16)(rax);
    rcx = (u64)(rbp - 0x41);
    return rax;
}

u64 sub_1403A09A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE7E20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A09A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403A0A19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(0x7fffffffffffffffULL);
    return rax;
}

u64 sub_1403A0A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x74f68548) = (u8)(((*(u8*)(rax + 0x74f68548)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x74f68548)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x74f68548)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A0A6F;
    rax = (u64)(*(u16*)(rdi - 0x10));
    *(u16*)(rsi + 0x10) = (u16)(((*(u16*)(rsi + 0x10)) & (r14)));
    zf = ((u16)(((*(u16*)(rsi + 0x10)) & (r14))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x10)) & (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi - 8));
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rax = (u64)(rdi + 8);
    *(u16*)(rdi - 0x10) = (u16)(rax);
    *(u16*)(rdi - 8) = (u16)(rbp);
    *(u16*)(rdi) = (u16)(r15);
    *(u16*)(rax) = (u16)((u16)(rbp));
    goto L_1403A0A7F;
    L_1403A0A6F:;
    r8 = (u64)(*(u16*)(rdi - 8));
    rcx = (u64)(rsi);
    rdx = (u64)(*(u16*)(rdi - 0x10));
    rax = F_1403A4A00_sub_1403A0A30(rcx, rdx, r8, r9);
    L_1403A0A7F:;
    rdi = (u64)(((rdi) + (0x38ULL)));
    zf = ((u64)(((rdi) + (0x38ULL))) == 0); sf = ((u64)(((rdi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x38ULL)));
    zf = ((u64)(((rsi) + (0x38ULL))) == 0); sf = ((u64)(((rsi) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403A0CC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsi + 0x70);
    *(u16*)(rsi + 0x60) = (u16)(r13);
    *(u16*)(rsi + 0x58) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x68) = (u16)(rbx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(r13));
    *(u16*)(rsi + 0x80) = (u16)(r13);
    *(u16*)(rsi + 0x88) = (u16)(r13);
    *(u16*)(rsi + 0x90) = (u16)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D1070)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80010106ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403A0D2C;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A0D22;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403A0D22;
    *(u8*)(rsi + 0x20) = (u8)((u8)(r13));
    r8 = (u64)(u32)(r13 + 0x1b);
    *(u8*)(rsi + 0x21) = (u8)((u8)(r13));
    rdx = (u64)((u64)(&g_rip_1426A8E80));
    return F_1403A0EBF_sub_1403A0CC8(rcx, rdx, r8, r9);
    L_1403A0D22:;
    *(u8*)(rsi + 0x20) = (u8)(1ULL);
    *(u8*)(rsi + 0x21) = (u8)(1ULL);
    goto L_1403A0D34;
    L_1403A0D2C:;
    *(u8*)(rsi + 0x20) = (u8)(1ULL);
    *(u8*)(rsi + 0x21) = (u8)((u8)(r13));
    L_1403A0D34:;
    *(u16*)(rsp + 0x40) = (u16)(r13);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r13));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r13);
    return rax;
}

u64 sub_1403A0EA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rbp));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x23) = (u8)((u8)(r13));
    return rax;
}

u64 sub_1403A0EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1403A0EC8_sub_1403A0EB0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x24ULL);
    rdx = (u64)((u64)(&g_rip_1426A8EC8));
    rcx = (u64)(rsi + 0x28);
    rax = F_1401FFE90_sub_1403A0EB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403A1370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    return F_1403A141F_sub_1403A1370(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0xeULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403A1370(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A8F68));
    rdx = (u64)(rbx);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A8F70));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A8F74));
    *(u16*)(rcx + 0xc) = (u16)((u16)(rax));
    rcx = (u64)(rsi);
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rax + 0xe) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(0xeULL);
    return rax;
}

u64 sub_1403A1840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403A1840:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A185C;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A1840(rcx, rdx, r8, r9);
    L_1403A185C:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403A1840;
    return rax;
}

u64 sub_1403A2840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbp - 0x41) = (u16)(rbx);
    rax = F_1403A28D0_sub_1403A2840(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0xe0));
    rbx = (u64)(0x8000000000000000ULL);
    rsi = (u64)(*(u16*)(rsp + 0xd8));
    return rax;
}

u64 sub_1403A2B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A2B40(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x51);
    *(u16*)(rbx) = (u16)((u16)(r12));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142C542D8)))(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x118));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1403A2B87;
    rcx = (u64)(rbp - 0x51);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142C54298)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x128));
    rsp = (u64)(((rsp) + (0xf0ULL)));
    zf = ((u64)(((rsp) + (0xf0ULL))) == 0); sf = ((u64)(((rsp) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1403A2B87:;
    rcx = (u64)(u32)(0xaULL);
    return rax;
}

u64 sub_1403A2BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x50ULL)));
    zf = ((u64)(((rcx) + (0x50ULL))) == 0); sf = ((u64)(((rcx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_1403A2BA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r13 + 0x24));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(0x800000000000000fULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A2C11;
    rax = (u64)(rbx + 0x18);
    *(u16*)(rbx + 8) = (u16)(rsi);
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r15);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_1403A2BA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(r13 + 0x50);
    *(u8*)(rax) = (u8)((u8)(rsi));
    *(u16*)(rbx + 8) = (u16)(rsi);
    rax = F_1404E0940_sub_1403A2BA0(rcx, rdx, r8, r9);
    return F_1403A2EAF_sub_1403A2BA0(rcx, rdx, r8, r9);
    L_1403A2C11:;
    rax = (u64)(rbp - 0x39);
    *(u16*)(rsp + 0x118) = (u16)(rdi);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    rcx = (u64)(rbp - 0x51);
    *(u16*)(rsp + 0x120) = (u16)(r14);
    *(u16*)(rbp - 0x49) = (u16)(rsi);
    *(u16*)(rbp - 0x41) = (u16)(r15);
    *(u8*)(rbp - 0x39) = (u8)((u8)(rsi));
    rax = F_1401FE710_sub_1403A2BA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x51));
    r14 = (u64)(0x8000000000000000ULL);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A8F78));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A8F80));
    *(u16*)(rcx + 8) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A8F82));
    return rax;
}

u64 sub_1403A2F66(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsp + 0x20);
    rbx = (u64)(rcx);
    rax = F_1403A2BA0_sub_1403A2F66(rcx, rdx, r8, r9);
    rdi = (u64)(rbx + 0x50);
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_1403A2F66(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x24));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A2F8F;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1403A2FA5_sub_1403A2F66(rcx, rdx, r8, r9);
    L_1403A2F8F:;
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((u64)(&g_rip_1425F6370));
    return rax;
}

u64 sub_1403A3010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    rax = F_1404E0910_sub_1403A3010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403A37E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp - 0x5377f040))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp - 0x5377f040)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp - 0x5377f040)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142C542C0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1403A3825;
    rdx = (u64)(rsp + 0x28);
    *(u16*)(r14) = (u16)(r13);
    rcx = (u64)(r14);
    *(u16*)(r14 + 8) = (u16)(r13);
    *(u16*)(r14 + 0x10) = (u16)(r13);
    rax = F_1403A4850_sub_1403A37E3(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x28);
    rax = F_1403A0F70_sub_1403A37E3(rcx, rdx, r8, r9);
    return F_1403A3D10_sub_1403A37E3(rcx, rdx, r8, r9);
    L_1403A3825:;
    rax = (u64)(u32)(*(u16*)(rdi));
    return rax;
}

u64 sub_1403A3AF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x12) = (u16)((u16)(rdi));
    *(u16*)(rbp - 0x61) = (u16)(9ULL);
    return rax;
}

u64 sub_1403A42E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x10) = (u16)(r15);
    *(u16*)(rax) = (u16)((u16)(r12));
    rax = F_14038C5D0_sub_1403A42E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A4302;
    rcx = (u64)(*(u16*)(r13));
    r8 = (u64)(rbx + rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_1403A42E0(rcx, rdx, r8, r9);
    L_1403A4302:;
    rax = (u64)(*(u16*)(r13));
    rcx = (u64)(rbp - 8);
    *(u16*)(rax + rbx*2) = (u16)((u16)(r12));
    *(u16*)(r13 + 8) = (u16)(rbx);
    rax = F_1403A0F10_sub_1403A42E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x20));
    rdi = (u64)(((long long)(rsi) * (long long)(0x38ULL)));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A7150));
    *(u16*)(rbp + rcx - 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x10));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)((u64)(&g_rip_1426A3FB8));
    return rax;
}

u64 sub_1403A4DDD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_142BE8040));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r12 + 0xb);
    rax = F_14020ACA0_sub_1403A4DDD(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    return rax;
}

u64 sub_1403A4F90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    goto L_1403A4FB8;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A4FB8;
    rax = (u64)(*(u16*)(r10 + 0x28));
    rax = (u64)(((rax) - (*(u16*)(r10 + 0x20))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r10 + 0x20))); cf = ((u64)(rax) < (u64)(*(u16*)(r10 + 0x20))); sf = ((u64)(((rax) - (*(u16*)(r10 + 0x20)))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (r8)));
    zf = ((u64)(((rax) + (r8))) == 0); sf = ((u64)(((rax) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    goto L_1403A4FB8;
    *(u16*)(rsp + 0x20) = (u16)(r8);
    L_1403A4FB8:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(r10));
    r9 = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r10 = (u64)(rcx);
    r11 = (u64)(r8);
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rcx = (u64)(((rcx) - (*(u16*)(r10 + 0x20))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(r10 + 0x20))); cf = ((u64)(rcx) < (u64)(*(u16*)(r10 + 0x20))); sf = ((u64)(((rcx) - (*(u16*)(r10 + 0x20)))) >> (63)) & 1; of = 0;
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(r10 + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1403A5007;
    rax = (u64)(*(u16*)(r10 + 0x38));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + rcx*2) = (u16)((u16)(r8));
    *(u16*)(r10 + 0x40) = (u16)(rcx);
    L_1403A5007:;
    { u8 _r = (u8)((u8)(r9)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403A52A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x3b) = (u8)(((*(u8*)(rax + 0x3b)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax + 0x3b)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax + 0x3b)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax + 0x3b)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(r13 + 0x1e) = (u8)(((*(u8*)(r13 + 0x1e)) ^ ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(r13 + 0x1e)) ^ ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(r13 + 0x1e)) ^ ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0xaULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1403A52D5;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rcx + rbx + 0x10) = (u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1403A52D5;
    *(u8*)(rax) = (u8)(0xaULL);
    *(u16*)(rcx + 0x28) = (u16)((*(u16*)(rcx + 0x28)) + 1); zf = ((u16)(*(u16*)(rcx + 0x28)) == 0);
    goto L_1403A52D5;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rbx + 0x10) = (u16)((u32)(rax));
    L_1403A52D5:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)((long long)(short)(*(u16*)(rax + 4)));
    return rax;
}

u64 sub_1403A5302(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403A5490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1403A54A3;
    rcx = (u64)(*(u16*)(rax + 0x70));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    goto L_1403A54A5;
    L_1403A54A3:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1403A54A5:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403A54C5;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A5490(rcx, rdx, r8, r9);
    L_1403A54C5:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1403A5520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rdx + 8));
    rax = (u64)(rbp - 0x10);
    r15 = (u64)(*(u16*)(rdx));
    r14 = (u64)(rdx);
    rbx = (u64)(rcx);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x28);
    rsi = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x20) = (u16)(r13);
    return rax;
}

u64 sub_1403A5546(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x20) = (u16)((u32)(rbp));
    rdx = (u64)(rdi);
    *(u16*)(rbp - 0x18) = (u16)(rsi);
    *(u8*)(rbp - 0x10) = (u8)((u8)(r13));
    rax = F_1401FE710_sub_1403A5546(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A556D;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    r8 = (u64)(rdi);
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_1403A5546(rcx, rdx, r8, r9);
    L_1403A556D:;
    rax = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_1425E3CFC));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rbp - 0x28);
    *(u8*)(rdi + rax) = (u8)((u8)(r13));
    *(u16*)(rbp - 0x20) = (u16)(rdi);
    rax = F_1401FFE90_sub_1403A5546(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403A55E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rbp - 0x18)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403A5601;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403A55E0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp - 0x48));
    L_1403A5601:;
    r15 = (u64)(*(u16*)(r14 + 0x30));
    rcx = (u64)(rbp - 0x50);
    r12 = (u64)(*(u16*)(r14 + 0x28));
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(r12);
    rdx = (u64)(rdi);
    r14 = (u64)(((r14) - (*(u16*)(rbp - 0x50))));
    zf = ((u64)(r14) == (u64)(*(u16*)(rbp - 0x50))); cf = ((u64)(r14) < (u64)(*(u16*)(rbp - 0x50))); sf = ((u64)(((r14) - (*(u16*)(rbp - 0x50)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_1403A55E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A564E;
    rcx = (u64)(*(u16*)(rbp - 0x48));
    r8 = (u64)(r15);
    { u64 _a = (u64)(r14), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403A5642;
    rax = (u64)(*(u16*)(rbp - 0x50));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + r14);
    rax = F_1404FEE30_sub_1403A55E0(rcx, rdx, r8, r9);
    goto L_1403A564E;
    L_1403A5642:;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x50))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x50)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_1403A55E0(rcx, rdx, r8, r9);
    L_1403A564E:;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u8*)(rax + rdi) = (u8)((u8)(r13));
    rcx = (u64)(*(u16*)(rbp - 0x40));
    return rax;
}

u64 sub_1403A5710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u16*)(rdi + 0x5592d589) = (u16)(((*(u16*)(rdi + 0x5592d589)) + ((u32)(rdx))));
    zf = ((u16)(((*(u16*)(rdi + 0x5592d589)) + ((u32)(rdx)))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x5592d589)) + ((u32)(rdx)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    rax = (rax & ~0xFFULL) | (u8)(0xebULL);
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx + 8));
    rax = (u64)((u64)(&g_rip_1426A3FD0));
    return rax;
}

u64 sub_1403A574B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x22fe880ULL)));
    zf = ((u32)((((u32)(rax)) + (0x22fe880ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x22fe880ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x19) = (u16)(0ULL);
    rax = (u64)(rsp + 0x28);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    r14 = (u64)(rcx);
    *(u16*)(rbp - 0x69) = (u16)(xmm[0]);
    rax = (u64)((u64)(&g_rip_1426A3FC8));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    xmm[1] = (u64)(0);
    *(u16*)(rbp - 0x79) = (u16)(xmm[1]);
    r13 = (u64)((u64)(&g_rip_1425F1AC8));
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rsi = (u64)(rbp - 0x41);
    *(u16*)(rbp - 0x51) = (u16)(rdi);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x59) = (u16)(rsi);
    r15 = (u64)(rdx);
    *(u16*)(rbp - 0x49) = (u16)(rcx);
    return rax;
}

u64 sub_1403A5AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0x100ULL)));
    zf = ((u64)(rsp) == (u64)(0x100ULL)); cf = ((u64)(rsp) < (u64)(0x100ULL)); sf = ((u64)(((rsp) - (0x100ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x11) = (u16)(0x10ULL);
    rax = (u64)((u64)(&g_rip_1426A3FD0));
    *(u16*)(rbp + 7) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x79) = (u16)(rax);
    r13 = (u64)((u64)(&g_rip_1425F1AC8));
    rax = (u64)(rbp - 0x71);
    *(u16*)(rbp - 0x71) = (u16)(r13);
    *(u16*)(rbp - 1) = (u16)(rax);
    xmm[0] = (u64)(0);
    rax = (u64)((u64)(&g_rip_1426A3FC8));
    *(u16*)(rbp - 0x69) = (u16)(xmm[0]);
    *(u16*)(rbp - 9) = (u16)(rax);
    r12 = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1403A5E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(r8 + 8));
    r14 = (u64)(r8);
    rbx = (u64)(*(u16*)(rdx + 8));
    r8 = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r15 = (u64)(rdx);
    if (!cf) { r8 = (u64)(rbx); }
    return rax;
}

u64 sub_1403A8232(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1403A8232(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0xa8));
    r15 = (u64)(*(u16*)(rsp + 0xb0));
    return rax;
}

u64 sub_1403A8A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_1403A8A60(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A8A89;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403A8A60(rcx, rdx, r8, r9);
    L_1403A8A89:;
    rax = F_1403CD140_sub_1403A8A60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A8ACF;
    r9 = (u64)(u32)(0x24ULL);
    r8 = (u64)((u64)(&g_rip_1426A9460));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x21);
    rax = F_1403CC540_sub_1403A8A60(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9540));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403A8A60(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x80);
    rax = F_1403CC730_sub_1403A8A60(rcx, rdx, r8, r9);
    L_1403A8ACF:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403A8ADE;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403A8A60(rcx, rdx, r8, r9);
    L_1403A8ADE:;
    rdx = (u64)(u32)(0x1e9bf0ULL);
    r8 = (u64)((u64)(&g_rip_1426A9460));
    rcx = (u64)(u32)(rdx + 1);
    rax = F_1403CD550_sub_1403A8A60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A9461));
    return rax;
}

u64 sub_1403A9DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(rdx);
    *(u16*)(rdx + 4) = (u16)(1ULL);
    return rax;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (u64)(rdx);
    *(u16*)(rdx + 4) = (u16)(0ULL);
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1403AA130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1403AA166;
    rcx = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!cf) goto L_1403AA166;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rcx));
    *(u16*)(rbx + 8) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rcx));
    return F_1403AA17B_sub_1403AA130(rcx, rdx, r8, r9);
    L_1403AA166:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1403AA1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426A99D8));
    return rax;
}

u64 sub_1403AA380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1403AA417(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426A98B8));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    return rax;
}

u64 sub_1403AA470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_1403AA520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_1403AA5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_1403AA680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1403AA900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426A9A38));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    return rax;
}

u64 sub_1403AAAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1403AAAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = F_1403B3FE0_sub_1403AAAD0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x84)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1403AAB10;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_1403AAAF0:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rcx = (u64)(*(u16*)(rcx + rsi));
    rax = F_1403CDAF0_sub_1403AAAD0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(rsi + 8);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x84)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1403AAAF0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_1403AAB10:;
    rcx = (u64)(*(u16*)(rbx + 0x78));
    rax = F_14020A000_sub_1403AAAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403AADE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426A97F8));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AAE3D;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AAE3D;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AAE29;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AADE0(rcx, rdx, r8, r9);
    L_1403AAE29:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AADE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403AAE3D:;
    rdi = (u64)(*(u16*)(rbx + 0x40));
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AAE75;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AAE75;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AAE68;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AADE0(rcx, rdx, r8, r9);
    L_1403AAE68:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AADE0(rcx, rdx, r8, r9);
    L_1403AAE75:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CAFDD0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403AAE91;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403AAE91;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403AAE91:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403AAEAF;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403AADE0(rcx, rdx, r8, r9);
    L_1403AAEAF:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1403AAF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0xcccc0002ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0xcccc0002ULL)); cf = ((u32)((u32)(rax)) < (u32)(0xcccc0002ULL)); sf = ((u32)((((u32)(rax)) - (0xcccc0002ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1403AB7AD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_1403AB7B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_1403AB7B7(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403AB7B7(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_142CAFDD0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1403AB83F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rax - 0x77))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rax - 0x77)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rax - 0x77)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x40));
    rax = (u64)((u64)(&g_rip_1426A9858));
    return rax;
}

u64 sub_1403AC7A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) goto L_1403AC7AB;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_1403AC7BA;
    L_1403AC7AB:;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403AC7A3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_1403AC7BA:;
    rbx = (u64)(u32)(rcx + 1);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403ACB20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1403AF790_sub_1403ACB20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403ACB8A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rdx = (u64)(u32)((((u32)(rdx)) >> (4ULL)));
    zf = ((u32)((((u32)(rdx)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403ACC1E;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403ACC1E;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403ACC0E;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403ACBCD;
    r8 = (u64)(*(u16*)(rdx + 0x38));
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403ACBCD;
    rax = (u64)(*(u16*)(r8));
    *(u8*)(rax) = (u8)((u8)(rdi));
    *(u16*)(r8 + 8) = (u16)(rdi);
    rcx = (u64)(u32)(*(u16*)(rdx + 0x30));
    L_1403ACBCD:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403ACBEF;
    r8 = (u64)(*(u16*)(rdx + 0x40));
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403ACBEF;
    rax = (u64)(*(u16*)(r8));
    *(u8*)(rax) = (u8)((u8)(rdi));
    *(u16*)(r8 + 8) = (u16)(rdi);
    rcx = (u64)(u32)(*(u16*)(rdx + 0x30));
    L_1403ACBEF:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403ACC0E;
    rcx = (u64)(*(u16*)(rdx + 0x48));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403ACC0E;
    rax = (u64)(*(u16*)(rcx));
    *(u8*)(rax) = (u8)((u8)(rdi));
    *(u16*)(rcx + 8) = (u16)(rdi);
    L_1403ACC0E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx + 0x30) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u8*)(rax) = (u8)((u8)(rdi));
    *(u16*)(rdx + 0x10) = (u16)(rdi);
    L_1403ACC1E:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403AD7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A9D38));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A9D48));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A9D4C));
    *(u16*)(rcx + 0x24) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426A9D4E));
    *(u8*)(rcx + 0x26) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x27) = (u8)(0ULL);
    return rax;
}

u64 sub_1403AD950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x104a8948) = (u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x32ULL);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403AD950(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9CA0));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A9CB0));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9CC0));
    return rax;
}

u64 sub_1403AD9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx + 0x18);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    return rax;
}

u64 sub_1403AD9D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x104a8948) = (u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x104a8948)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x24ULL);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403AD9D0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9D00));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A9D10));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1426A9D20));
    return rax;
}

u64 sub_1403ADA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx + 0x18);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1403ADBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx + 0x18);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdx + 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(0x39ULL);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403ADBD0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9D70));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426A9D80));
    return rax;
}

u64 sub_1403AEBEF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x2242c2dULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x2242c2dULL)); cf = ((u32)((u32)(rax)) < (u32)(0x2242c2dULL)); sf = ((u32)((((u32)(rax)) - (0x2242c2dULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0xb0) = (u16)(rsi);
    rsi = (u64)(u32)(0x44ULL);
    *(u16*)(rsp + 0x80) = (u16)(r13);
    r13 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x78) = (u16)(r14);
    return rax;
}

u64 sub_1403B36B0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if (zf) goto L_1403B36D6;
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x38));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1930_sub_1403B36B0(rcx, rdx, r8, r9);
    L_1403B36D6:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B36F4;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1930_sub_1403B36B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B36F4:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B3710;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1930_sub_1403B36B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B3710:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (3ULL)));
    zf = ((u32)((((u32)(rcx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403B3850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1403B3880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1403B3896;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(2ULL);
    rax = F_1403D1860_sub_1403B3880(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B3896:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B38B3;
    rdx = (u64)(*(u16*)(rbx + 0x48));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(3ULL);
    rax = F_1403D1860_sub_1403B3880(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B38B3:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B38D0;
    rdx = (u64)(*(u16*)(rbx + 0x50));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x64ULL);
    rax = F_1403D1860_sub_1403B3880(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B38D0:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B38ED;
    rdx = (u64)(*(u16*)(rbx + 0x58));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x65ULL);
    rax = F_1403D1860_sub_1403B3880(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B38ED:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B390A;
    rdx = (u64)(*(u16*)(rbx + 0x60));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x66ULL);
    rax = F_1403D1860_sub_1403B3880(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    L_1403B390A:;
    rcx = (u64)(u32)((((u32)(rcx)) >> (6ULL)));
    zf = ((u32)((((u32)(rcx)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B3923;
    rdx = (u64)(*(u16*)(rbx + 0x68));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)(0x67ULL);
    rax = F_1403D1860_sub_1403B3880(rcx, rdx, r8, r9);
    L_1403B3923:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1403B3B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0010));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403B3B9E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1403B3B50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1403B3B50(rcx, rdx, r8, r9);
    L_1403B3B9E:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x34) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    return rax;
}

u64 sub_1403B4170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(0x74d83b48ULL);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B41AD;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403B4199;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403B4170(rcx, rdx, r8, r9);
    L_1403B4199:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1403B4170(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    L_1403B41AD:;
    rbx = (u64)(*(u16*)(rdi + 0x70));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403B41E5;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B41E5;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1403B41D8;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403B4170(rcx, rdx, r8, r9);
    L_1403B41D8:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1403B4170(rcx, rdx, r8, r9);
    L_1403B41E5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1403B48E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(rdx + 0x48) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rdi + 0x50) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x58));
    *(u16*)(rdx + 0x50) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rdi + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rdx + 0x58) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rdi + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0xa0));
    *(u16*)(rdx + 0x60) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0xa0));
    *(u16*)(rdi + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x68));
    return rax;
}

u64 sub_1403B5330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x4cea75c0) = (u16)((*(u16*)(rbp + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_1425F1820));
    *(u16*)(rsp + 0x20) = (u16)(0xf42ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x70);
    rax = F_140209CE0_sub_1403B5330(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return rax;
}

u64 sub_1403B5360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    rax = (u64)(rbx + 0x20);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)(rax);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1403B53F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1403B53F0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B53F0;
    r8 = (u64)((u64)(&g_rip_1425F1820));
    *(u16*)(rsp + 0x20) = (u16)(0xef0ULL);
    return rax;
}

u64 sub_1403B5450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403B3AC0_sub_1403B5450(rcx, rdx, r8, r9);
    goto L_1403B545F;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1403B545F:;
    *(u16*)(rdi + 0x80) = (u16)(rbx);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403B586E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x29);
    return rax;
}

u64 sub_1403B592E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x22f40a1ULL)));
    zf = ((u32)((((u32)(rax)) + (0x22f40a1ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x22f40a1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 0x18) = (u16)(r15);
    return rax;
}

u64 sub_1403B5950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x28fa4a3ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x28fa4a3ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x28fa4a3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1403B5A0B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 0x18) = (u16)(r15);
    return rax;
}

u64 sub_1403B5A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rsi));
    *(u16*)(&g_rip_142CAFDE0) = (u16)(rsi);
    r9 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1403B5ADB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + 0x20);
    *(u16*)(rsi + 0x10) = (u16)(r14);
    return rax;
}

u64 sub_1403B5AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x18) = (u16)(r15);
    *(u8*)(rcx) = (u8)((u8)(r14));
    rcx = (u64)(rsi);
    rax = F_1403B3C60_sub_1403B5AF0(rcx, rdx, r8, r9);
    goto L_1403B5B04;
    rsi = (u64)(r14);
    L_1403B5B04:;
    *(u16*)(&g_rip_142CAFDD8) = (u16)(rsi);
    return rax;
}

u64 sub_1403B5B0A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbx + rcx*4 - 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbx + rcx*4 - 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbx + rcx*4 - 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_1403B5B20:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B5B20;
    r8 = (u64)((u64)(&g_rip_1426A9BC0));
    *(u16*)(rsp + 0x20) = (u16)(0x34ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x50);
    rax = F_140209CE0_sub_1403B5B0A(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B5B7F;
    rcx = (u64)(rsi + 0x20);
    *(u16*)(rsi + 0x10) = (u16)(r14);
    *(u16*)(rsi + 8) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1426A9918));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 0x18) = (u16)(r15);
    *(u8*)(rcx) = (u8)((u8)(r14));
    rcx = (u64)(rsi);
    rax = F_1403B3CD0_sub_1403B5B0A(rcx, rdx, r8, r9);
    goto L_1403B5B82;
    L_1403B5B7F:;
    rsi = (u64)(r14);
    L_1403B5B82:;
    *(u16*)(&g_rip_142CAFDE8) = (u16)(rsi);
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1403B6430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + rdx*8) = (u16)((u32)(rdi));
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(r14 + rdx));
    rax = F_1403B75C0_sub_1403B6430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403B647F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1426A9F00));
    return rax;
}

u64 sub_1403B6490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1403B6670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426A9EA0));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403B3D70_sub_1403B6670(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1403B6860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426A9EA0));
    return rax;
}

u64 sub_1403B6AE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rbp + 0x33)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1403B6AE6(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1403CDCB0_sub_1403B6AE6(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_1403B6B13;
    rdx = (u64)(u32)(0x70ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1403B6AE6(rcx, rdx, r8, r9);
    L_1403B6B13:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1403B6D42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403B6D51;
    rax = (u64)(u32)(1ULL);
    goto L_1403B6D58;
    L_1403B6D51:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1403D0320_sub_1403B6D42(rcx, rdx, r8, r9);
    L_1403B6D58:;
    rcx = (u64)(u32)(rax + rbx);
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    return rax;
}

u64 sub_1403B6E36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_CD3D163E_sub_1403B6E36(rcx, rdx, r8, r9);
    *(u16*)(r15) = (u16)(((*(u16*)(r15)) | ((u32)(r9))));
    zf = ((u16)(((*(u16*)(r15)) | ((u32)(r9)))) == 0); sf = ((u16)(((*(u16*)(r15)) | ((u32)(r9)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xf88b05eaULL);
    return rax;
}

u64 sub_1403B6F06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!cf) goto L_1403B6F11;
    rax = (u64)(u32)(1ULL);
    goto L_1403B6F18;
    L_1403B6F11:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1403D0320_sub_1403B6F06(rcx, rdx, r8, r9);
    L_1403B6F18:;
    rcx = (u64)(u32)(rax + rbx);
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    return rax;
}

u64 sub_1403B7230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rdx + 0x18);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdx + 0x10) = (u16)(rcx);
    rdx = (u64)(u32)(0x33ULL);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_1403B7230(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1426A9FF0));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1426AA000));
    return rax;
}

u64 sub_1403B74BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1426A6171));
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_1403B75C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403B761D;
    r9 = (u64)(u32)(0x28cULL);
    r8 = (u64)((u64)(&g_rip_1426A9F60));
    rdx = (u64)(u32)(rax + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1403B75C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403B75C0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa0);
    rax = F_1403CC730_sub_1403B75C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1403B761D:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B762B;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403B75C0(rcx, rdx, r8, r9);
    L_1403B762B:;
    rax = (u64)(u32)(*(u16*)(r14 + 0x30));
    return rax;
}

u64 sub_1403B87F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CAFE38));
    return rax;
}

u64 sub_1403B88D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403CC670_sub_1403B88D0(rcx, rdx, r8, r9);
    rax = F_1403CD140_sub_1403B88D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403B8985(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x78);
    rax = F_140209CE0_sub_1403B8985(rcx, rdx, r8, r9);
    r14 = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_1403B8994(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x74c08548) = (u8)(((*(u8*)(rax + 0x74c08548)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x74c08548)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x74c08548)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426A9F00));
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(rax + 0x20);
    *(u16*)(rax + 8) = (u16)(rcx);
    *(u16*)(rax + 0x18) = (u16)(r14);
    *(u8*)(rcx) = (u8)((u8)(rbp));
    *(u16*)(rax + 0x38) = (u16)(rbp);
    return rax;
}

u64 sub_1403B89D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x68894868ULL);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x70688950ULL);
    goto L_1403B89E2;
    rax = (u64)(rbp);
    L_1403B89E2:;
    *(u16*)(&g_rip_142CAFE48) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    L_1403B89F1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B89F1;
    r8 = (u64)((u64)(&g_rip_1426A9F60));
    *(u16*)(rsp + 0x20) = (u16)(0x2aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x70);
    rax = F_140209CE0_sub_1403B89D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B8A30;
    rcx = (u64)(rax);
    rax = F_1403B65C0_sub_1403B89D0(rcx, rdx, r8, r9);
    goto L_1403B8A33;
    L_1403B8A30:;
    rax = (u64)(rbp);
    L_1403B8A33:;
    *(u16*)(&g_rip_142CAFE38) = (u16)(rax);
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1403B8B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426AA0F8));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    return rax;
}

u64 sub_1403B8BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1403B8C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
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
    *(u16*)(rcx + 0x3c) = (u16)((u32)(r8));
    return rax;
}

u64 sub_1403B8FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x74) = (u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x74)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403B9026;
    rcx = (u64)(*(u16*)(rcx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B9005;
    rax = (u64)(*(u16*)(&g_rip_142CAFE70));
    rcx = (u64)(*(u16*)(rax + 0x38));
    L_1403B9005:;
    rax = F_1403ABC40_sub_1403B8FE0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1403B9018;
    rax = (u64)(u32)((u32)(r14));
    goto L_1403B901F;
    L_1403B9018:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1403D0320_sub_1403B8FE0(rcx, rdx, r8, r9);
    L_1403B901F:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x30));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    L_1403B9026:;
    rax = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403B93C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426AA228));
    *(u16*)(rcx + 0x18) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_1426AA22A));
    *(u8*)(rcx + 0x1a) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rax + 0x1b) = (u8)(0ULL);
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)(0x1bULL);
    return rax;
}

u64 sub_1403B9543(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403B9555;
    rax = (u64)(*(u16*)(&g_rip_142CAFE70));
    rdx = (u64)(*(u16*)(rax + 0x38));
    L_1403B9555:;
    rax = F_1403ADDD0_sub_1403B9543(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    return rax;
}

u64 sub_1403B9850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    return rax;
}

u64 sub_1403B9860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(rcx);
    rdx = (u64)(rcx + 8);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403D1A50_sub_1403B9860(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403CEBC0_sub_1403B9860(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0xa0) = (u16)(rsi);
    r15 = (u64)((u64)(&g_rip_1426A5541));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xa8) = (u16)(rdi);
    return rax;
}

u64 sub_1403BA0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if (zf) goto L_1403BA0D6;
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(*(u16*)(rcx + 0x38));
    rcx = (u64)(u32)(1ULL);
    rax = F_1403D1410_sub_1403BA0B0(rcx, rdx, r8, r9);
    L_1403BA0D6:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    return rax;
}

u64 sub_1403BA3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x44ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)(rbp + 0x22);
    r8 = (u64)((u64)(&g_rip_1426AA160));
    rdx = (u64)(u32)(rbp + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1403BA3D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A94F0));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403BA3D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_1403BA3D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BA41F;
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403BA3D0(rcx, rdx, r8, r9);
    L_1403BA41F:;
    rax = F_1403CD140_sub_1403BA3D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BA465;
    r9 = (u64)(u32)(0x23ULL);
    r8 = (u64)((u64)(&g_rip_1426AA160));
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(u32)((((u32)(rbx)) | (2ULL)));
    zf = ((u32)((((u32)(rbx)) | (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 0x20);
    rax = F_1403CC540_sub_1403BA3D0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9540));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403BA3D0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x90);
    rax = F_1403CC730_sub_1403BA3D0(rcx, rdx, r8, r9);
    L_1403BA465:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BA474;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC670_sub_1403BA3D0(rcx, rdx, r8, r9);
    L_1403BA474:;
    rdx = (u64)(u32)(0x1e9bf0ULL);
    r8 = (u64)((u64)(&g_rip_1426AA160));
    rcx = (u64)(u32)(rdx + 1);
    rax = F_1403CD550_sub_1403BA3D0(rcx, rdx, r8, r9);
    rax = F_1403B57C0_sub_1403BA3D0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0x811c9dc5ULL);
    rdi = (u64)((u64)(&g_rip_1426AA161));
    rbx = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1403BA5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CAFE70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BA60A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403BA60A:;
    rcx = (u64)(*(u16*)(&g_rip_142CAFE68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BA625;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1403BA625:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(0x245c89480d53d569) = (u8)((u8)(rax));
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rdi + 0x48)) | ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1426AA230));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u8*)(rax) = (u8)((u8)(rdx));
    *(u16*)(rdi + 0x68) = (u16)(rdx);
    *(u16*)(rdi + 0x70) = (u16)(rdx);
    *(u16*)(rdi + 0x78) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0x80) = (u16)(rdx);
    *(u16*)(rdi + 0x88) = (u16)(rdx);
    *(u16*)(rdi + 0x90) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0xa8) = (u16)(rdx);
    *(u16*)(rdi + 0xb0) = (u16)(rdx);
    *(u16*)(rdi + 0xb8) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0xc0) = (u16)(rdx);
    *(u16*)(rdi + 0xc8) = (u16)(rdx);
    *(u16*)(rdi + 0xd0) = (u16)((u32)(rdx));
    *(u16*)(rdi + 0xd8) = (u16)(rdx);
    return rax;
}

u64 sub_1403BA730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u8*)(rax) = (u8)((u8)(rdx));
    *(u16*)(rbx + 0x68) = (u16)(rdx);
    *(u16*)(rbx + 0x70) = (u16)(rdx);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rdx));
    *(u16*)(rbx + 0x80) = (u16)(rdx);
    *(u16*)(rbx + 0x88) = (u16)(rdx);
    *(u16*)(rbx + 0x90) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_1403BA9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_1403BA7C0_sub_1403BA9A0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BA9C6;
    rdx = (u64)(u32)(0x118ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1403BA9A0(rcx, rdx, r8, r9);
    L_1403BA9C6:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    return rax;
}

u64 sub_1403BC8F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CB0010));
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403BC93E;
    rax = (u64)((u64)(&g_rip_1426A9388));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1403CC420));
    rcx = (u64)((u64)(&g_rip_142CB0010));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = F_1403D09B0_sub_1403BC8F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403CC660_sub_1403BC8F0(rcx, rdx, r8, r9);
    L_1403BC93E:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x34) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    *(u16*)(rbx + 0xa0) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    *(u16*)(rbx + 0x98) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_142CB0008));
    return rax;
}

u64 sub_1403BCC37(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rdx + 0x50) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rdi + 0x58));
    *(u16*)(rdi + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdx + 0xa0));
    *(u16*)(rdx + 0x58) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 0xa0));
    *(u16*)(rdi + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(rdx + 0xa0) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x60));
    *(u16*)(rdi + 0x60) = (u16)(rax);
    *(u16*)(rdx + 0x60) = (u16)(rcx);
    rdx = (u64)(((rdx) + (0x68ULL)));
    zf = ((u64)(((rdx) + (0x68ULL))) == 0); sf = ((u64)(((rdx) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x68);
    rax = F_1403CDC70_sub_1403BCC37(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x80);
    rcx = (u64)(rdi + 0x80);
    rax = F_1403CDC70_sub_1403BCC37(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x98));
    rdx = (u64)(rbx + 0xa8);
    rax = (u64)(*(u16*)(rbx + 0x98));
    *(u16*)(rdi + 0x98) = (u16)(rax);
    *(u16*)(rbx + 0x98) = (u16)(rcx);
    rcx = (u64)(rdi + 0xa8);
    rax = F_1403CDC70_sub_1403BCC37(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xc0);
    rcx = (u64)(rdi + 0xc0);
    rax = F_1403CDC70_sub_1403BCC37(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0xd8);
    rcx = (u64)(rdi + 0xd8);
    rax = F_1403CDC70_sub_1403BCC37(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xf0));
    return rax;
}

u64 sub_1403BCFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    rax = (u64)((u64)(&g_rip_1426AA3B8));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx + 0x20);
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x800000000000000fULL);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    rcx = (u64)(rbx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1403BE3B0_sub_1403BCFA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BD5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 5) = (u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 5)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1813E0497_sub_1403BD5C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rsp + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1403BD5C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A9598));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403BD5C0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa0);
    rax = F_1403CC730_sub_1403BD5C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BD99B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4cULL) + (cf ? 1 : 0)));
    *(u16*)(rax + 8) = (u16)((u32)(rsp));
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_1403BD9B3;
    rcx = (u64)(r12);
    L_1403BD9B3:;
    *(u16*)(rbx + 0x68) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1403BD9C8;
    r8 = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(*(u16*)(rsi));
    rax = F_1401FFF20_sub_1403BD99B(rcx, rdx, r8, r9);
    L_1403BD9C8:;
    rax = (u64)(u32)(*(u16*)(rdi + 0x30));
    r15 = (u64)(*(u16*)(rsp + 0xb8));
    r13 = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BD9EF;
    rax = (u64)(u32)(*(u16*)(rdi + 0x70));
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (0x80ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x80ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x80ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    L_1403BD9EF:;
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
    rax = F_1401FE710_sub_1403BD99B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_1403BDE26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    rax = (u64)(u32)(0x44ULL);
    L_1403BDE30:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1403BDE30;
    r8 = (u64)((u64)(&g_rip_1426AA420));
    *(u16*)(rsp + 0x20) = (u16)(0x210ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_1403BDE26(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BE990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rax = (u64)(u32)((u32)(r15));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1403BE9F1;
    r9 = (u64)(u32)(0x3a3ULL);
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    rdx = (u64)(u32)(r15 + 3);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403CC540_sub_1403BE990(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1426A5320));
    rcx = (u64)(rax);
    rax = F_1403CCD70_sub_1403BE990(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0xa0);
    rax = F_1403CC730_sub_1403BE990(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1403BE9F1:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1403BEAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x78) = (u8)(((*(u8*)(rcx + rcx*4 + 0x78)) | (0x10ULL)));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x78)) | (0x10ULL))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x78)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x20ULL)));
    zf = ((u64)(((rax) + (0x20ULL))) == 0); sf = ((u64)(((rax) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x18) = (u16)(rcx);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u8*)(rax) = (u8)((u8)(r15));
    rax = F_1403C0DE0_sub_1403BEAD0(rcx, rdx, r8, r9);
    return F_1403BEAF5_sub_1403BEAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1403BEC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    return rax;
}

u64 sub_1403BED70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x38));
    rax = (u64)((u64)(&g_rip_1426AA578));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(&g_rip_142CB0008)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1403BEE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426AA5D8));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rcx) = (u16)(rax);
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    return rax;
}

u64 sub_1403BF0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1403BF0E1_sub_1403BF0D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403D0320_sub_1403BF0D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi + 0x30));
    rcx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1403BF2A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) >> (2ULL)));
    zf = ((u32)((((u32)(r8)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r8)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1403BF2B8;
    rdx = (u64)(u32)((((u32)(rdx)) + (6ULL)));
    zf = ((u32)((((u32)(rdx)) + (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1403BF2B8:;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rbx + 0x10))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rbx + 0x10)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rbx + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x34) = (u16)((u32)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

} // namespace wow
