#include "wow/types.h"

namespace wow {

extern void T_sub_142546920(void*);
void sub_142546920(u8* p) { T_sub_142546920(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547320(void*);
void sub_142547320(u8* p) { T_sub_142547320(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547330(void*);
void sub_142547330(u8* p) { T_sub_142547330(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547340(void*);
void sub_142547340(u8* p) { T_sub_142547340(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547350(void*);
void sub_142547350(u8* p) { T_sub_142547350(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547360(void*);
void sub_142547360(u8* p) { T_sub_142547360(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142547370(void*);
void sub_142547370(u8* p) { T_sub_142547370(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_142548BF0();
void sub_142548BF0() { T_sub_142548BF0(); }
extern void T_sub_14255D050(void*);
void sub_14255D050(u8* p) { T_sub_14255D050(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14255D060(void*);
void sub_14255D060(u8* p) { T_sub_14255D060(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256ADB0();
void sub_14256ADB0() { T_sub_14256ADB0(); }
extern void T_sub_14256BD60(void*);
void sub_14256BD60(u8* p) { T_sub_14256BD60(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256FA50(void*);
void sub_14256FA50(u8* p) { T_sub_14256FA50(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256FA60(void*);
void sub_14256FA60(u8* p) { T_sub_14256FA60(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256FA70(void*);
void sub_14256FA70(u8* p) { T_sub_14256FA70(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_14256FD90(void*);
void sub_14256FD90(u8* p) { T_sub_14256FD90(*reinterpret_cast<void**>(p + 0x18)); }
extern void T_sub_142570400(void*);
void sub_142570400(u8* p) { T_sub_142570400(*reinterpret_cast<void**>(p + 0x18)); }


void sub_14257B480(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x30); (*reinterpret_cast<void(***)(void*)>(o))[8](o); }

extern void T_sub_142547300(void*);
void sub_142547300(u8* p) { T_sub_142547300(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_14255D040(void*);
void sub_14255D040(u8* p) { T_sub_14255D040(*reinterpret_cast<void**>(p + 0x18)); }

extern void A_sub_1425422A0(void*); extern u8* B_sub_1425422A0(void*);
void sub_1425422A0(void* a, u8* b, void* c) { void* o = *reinterpret_cast<void**>(b + 0x20); if (o) A_sub_1425422A0(o); *reinterpret_cast<u32*>(b + 0x10) &= ~2u; u8* r = B_sub_1425422A0(b); *reinterpret_cast<u32*>(r + 0x10) |= 0x80u; *reinterpret_cast<void**>(r + 0x48) = c; }

extern void A_sub_14255DD70(void*); extern void T_sub_14255DD70(void*, u32);
void sub_14255DD70(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); if (o) { A_sub_14255DD70(o); T_sub_14255DD70(o, 0x110); } }




extern u8 vt_sub_14255FA80; extern void A_sub_14255FA80(void*); u8* sub_14255FA80(u8* p) { *reinterpret_cast<u32*>(p + 8) = 0; *reinterpret_cast<void**>(p) = &vt_sub_14255FA80; u8* rbx = p + 0x10; A_sub_14255FA80(rbx); *reinterpret_cast<u64*>(rbx + 0x10) = 0; *reinterpret_cast<void**>(rbx + 0x18) = rbx + 0x30; *reinterpret_cast<u64*>(rbx + 0x28) = 0x8000000000000010ULL; *reinterpret_cast<u64*>(rbx + 0x20) = 0; *reinterpret_cast<u64*>(rbx + 0x130) = 0; *reinterpret_cast<u64*>(rbx + 8) = 0x20; u8* rax = p + 0x150; *reinterpret_cast<void**>(rax) = rax; *reinterpret_cast<void**>(p + 0x158) = rax; *reinterpret_cast<void**>(p + 0x148) = rbx; *reinterpret_cast<u64*>(p + 0x160) = 0; return p; }

extern u8 g_sub_142548F10; extern void A_sub_142548F10(void*); extern void B_sub_142548F10(void*, void*, i32, u32); void sub_142548F10(u8* p) { void** b = *reinterpret_cast<void***>(p); void** end = b + *reinterpret_cast<u64*>(p + 8) * 2; for (; b != end; b += 2) { if (*b) A_sub_142548F10(*b); } if (*reinterpret_cast<long long*>(p + 0x10) >= 0) { B_sub_142548F10(*reinterpret_cast<void**>(p), &g_sub_142548F10, -6, 0); *reinterpret_cast<u64*>(p) = 0; } }

extern void A_sub_142547380(u8*); extern void T_sub_142547380(u8*, u32); void sub_142547380(u8* p) { u8* b = *reinterpret_cast<u8**>(p + 0x10); if (b) { A_sub_142547380(b); T_sub_142547380(b, 0x590); } }

u8* sub_14255DD40(u8* p) { return *reinterpret_cast<u8**>(p + 0x18) + 0x10; }

extern u16* A_sub_14256B2D0(u8*, u32); u64 sub_14256B2D0(u8* p, u64* q) { if (!p[0x120]) { *A_sub_14256B2D0(p, 2) = 0xa0d; p[0x120] = 1; } *q = *reinterpret_cast<u64*>(p + 0x118); return *reinterpret_cast<u64*>(p + 0x110); }


extern void A_sub_142575CD0(u8*); extern void B_sub_142575CD0(u8*); extern void C_sub_142575CD0(u8*, u8*); extern void T_sub_142575CD0(u8*); void sub_142575CD0(u8* p) { A_sub_142575CD0(p); u8* q = *reinterpret_cast<u8**>(p + 0x50); void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[4](q); B_sub_142575CD0(p + 0x88); while (!p[0x13e]) C_sub_142575CD0(p + 0x90, p + 0x88); T_sub_142575CD0(p + 0x88); }

u32 sub_142576ED0(u8* p) { if (p[0x13d]) return 1; u8* q = *reinterpret_cast<u8**>(p + 0x30); u32 (*const* vt)(u8*, u64, u32) = *reinterpret_cast<u32 (*const**)(u8*, u64, u32)>(q); return vt[4](q, 0, 0); }

u8* sub_1425785D0(u8* a, u8* b, u8* c) { while (a != b) { *reinterpret_cast<u64*>(c + 8) = *reinterpret_cast<u64*>(a + 8); *reinterpret_cast<u32*>(c) = *reinterpret_cast<u32*>(a); a += 0x10; c += 0x10; } return c; }

extern void T_sub_14257A9B0(u8*); void sub_14257A9B0(u8* p) { *reinterpret_cast<u64*>(p) = 0xffffffffffffffffULL; *reinterpret_cast<u64*>(p + 8) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 0x40) = 0; T_sub_14257A9B0(p + 0xb0); }

extern void A_sub_14257F9D0(u8*, u64, void*, void*, void*, void*); extern void T_sub_14257F9D0(u8*, void*); void sub_14257F9D0(u8* p, void* b, void* c, u32* d, void* e) { u8* q = *reinterpret_cast<u8**>(p + 0x60); if (*reinterpret_cast<u64*>(p + 0x68) == 0xffffffffffffffffULL || !p[0x79]) { *d = 3; T_sub_14257F9D0(q, e); return; } A_sub_14257F9D0(q, *reinterpret_cast<u64*>(p + 0x68), b, c, d, e); }

extern u8 a_sub_142570AF0[]; extern u8 b_sub_142570AF0[]; extern u8 c_sub_142570AF0[]; extern u8 d_sub_142570AF0[]; u8* sub_142570AF0(u32 c) { if (c == 0) return d_sub_142570AF0; if (c == 1) return c_sub_142570AF0; if (c == 2) return a_sub_142570AF0; return b_sub_142570AF0; }

u64 F_142540D33_sub_142540D36(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_14337F534;
extern u8 g_rip_14337F538;
extern u8 g_rip_14337F53C;
u64 F_1404FDBDC_sub_142540FD0(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_142540FD0(u64, u64, u64, u64);
extern u8 g_rip_142C4A770;
u64 F_14020AD90_sub_142541950(u64, u64, u64, u64);
extern u8 g_rip_142C53260;
extern u8 g_rip_14337F568;
u64 F_14020AD90_sub_142544400(u64, u64, u64, u64);
u64 F_142544426_sub_142544400(u64, u64, u64, u64);
u64 F_14020ACA0_sub_142544CE6(u64, u64, u64, u64);
u64 F_1404E0F20_sub_142544CE6(u64, u64, u64, u64);
u64 F_1404E0F60_sub_142544CE6(u64, u64, u64, u64);
u64 F_142545010_sub_142544CE6(u64, u64, u64, u64);
extern u8 g_rip_142C53360;
u64 F_14020ACA0_sub_1425451D0(u64, u64, u64, u64);
extern u8 g_rip_14297ABF0;
extern u8 g_rip_14297ABF8;
extern u8 g_rip_14297AC00;
u64 F_1401FE120_sub_142546540(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
extern u8 g_rip_142C53740;
u64 F_14020AD90_sub_142548DA0(u64, u64, u64, u64);
u64 F_142553FF0_sub_142548DA0(u64, u64, u64, u64);
extern u8 g_rip_142C536B0;
u64 F_14020AD90_sub_142548E20(u64, u64, u64, u64);
u64 F_142554070_sub_142548E20(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_142549000(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142549000(u64, u64, u64, u64);
u64 F_1403DF700_sub_142549000(u64, u64, u64, u64);
u64 F_1401FE120_sub_1425492A0(u64, u64, u64, u64);
u64 F_142548C00_sub_1425492A0(u64, u64, u64, u64);
u64 F_1425541F0_sub_1425492A0(u64, u64, u64, u64);
u64 F_1403DF430_sub_142549860(u64, u64, u64, u64);
u64 F_14255C990_sub_142549860(u64, u64, u64, u64);
u64 F_1401FE120_sub_142549D60(u64, u64, u64, u64);
extern u8 g_rip_142918738;
u64 F_1403DD9A0_sub_14254A2BD(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14254A2BD(u64, u64, u64, u64);
u64 F_1403DF430_sub_14254A2BD(u64, u64, u64, u64);
u64 F_1403DF700_sub_14254A2BD(u64, u64, u64, u64);
u64 F_1425869D0_sub_14254A2BD(u64, u64, u64, u64);
u64 F_118DFED43_sub_14254A340(u64, u64, u64, u64);
u64 F_1403DF700_sub_14254A340(u64, u64, u64, u64);
u64 F_142570EC0_sub_14254A340(u64, u64, u64, u64);
u64 F_1425869D0_sub_14254A340(u64, u64, u64, u64);
extern u8 g_rip_1426E85E8;
extern u8 g_rip_142979250;
u64 F_1403DDAB0_sub_14254AC89(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14254AC89(u64, u64, u64, u64);
u64 F_1403DF430_sub_14254AC89(u64, u64, u64, u64);
u64 F_1403DF700_sub_14254AC89(u64, u64, u64, u64);
u64 F_14254A6C5_sub_14254AC89(u64, u64, u64, u64);
u64 F_14254A6CC_sub_14254AC89(u64, u64, u64, u64);
extern u8 g_rip_14297A258;
u64 F_1402040D0_sub_14254B350(u64, u64, u64, u64);
u64 F_14254EB10_sub_14254B350(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_14254B6CA(u64, u64, u64, u64);
u64 F_1403DF700_sub_14254B6CA(u64, u64, u64, u64);
u64 F_1404E0910_sub_14254C180(u64, u64, u64, u64);
u64 F_1404E0940_sub_14254C180(u64, u64, u64, u64);
u64 F_142548F80_sub_14254C180(u64, u64, u64, u64);
u64 F_14255E130_sub_14254C180(u64, u64, u64, u64);
u64 F_1404E0910_sub_14254C240(u64, u64, u64, u64);
u64 F_1404E0940_sub_14254C240(u64, u64, u64, u64);
u64 F_142548F80_sub_14254C240(u64, u64, u64, u64);
u64 F_14255E130_sub_14254C240(u64, u64, u64, u64);
u64 F_1402040D0_sub_14254EAC0(u64, u64, u64, u64);
u64 F_1404E0940_sub_142550540(u64, u64, u64, u64);
extern u8 g_rip_1426B0078;
extern u8 g_rip_14287F5F0;
extern u8 g_rip_142979330;
extern u8 g_rip_142979340;
u64 F_1403DD9A0_sub_1425507F1(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_1425507F1(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1425507F1(u64, u64, u64, u64);
u64 F_1403DDC60_sub_1425507F1(u64, u64, u64, u64);
u64 F_1404E42F0_sub_142551F80(u64, u64, u64, u64);
u64 F_1404E4380_sub_142551F80(u64, u64, u64, u64);
u64 F_1404E0910_sub_142553090(u64, u64, u64, u64);
u64 F_1404E0940_sub_142553090(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142553090(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14255377B(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_14255377B(u64, u64, u64, u64);
u64 F_1403DF430_sub_14255377B(u64, u64, u64, u64);
u64 F_14255C990_sub_14255377B(u64, u64, u64, u64);
u64 F_14020AD90_sub_142554070(u64, u64, u64, u64);
u64 F_142554070_sub_142554070(u64, u64, u64, u64);
u64 F_1403DD900_sub_142555F2C(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142555F2C(u64, u64, u64, u64);
u64 F_1404E42F0_sub_142557200(u64, u64, u64, u64);
u64 F_1404E4380_sub_142557200(u64, u64, u64, u64);
extern u8 g_rip_14297A880;
u64 F_1402040D0_sub_14255722E(u64, u64, u64, u64);
u64 F_1404E0920_sub_14255722E(u64, u64, u64, u64);
u64 F_1404E0940_sub_142559290(u64, u64, u64, u64);
extern u8 g_rip_1425F4B2C;
u64 F_1403DD9A0_sub_142559820(u64, u64, u64, u64);
u64 F_1403DDC60_sub_142559820(u64, u64, u64, u64);
u64 F_1403DF350_sub_142559820(u64, u64, u64, u64);
extern u8 g_rip_14297AAA0;
extern u8 g_rip_14297AAB8;
extern u8 g_rip_14297AAC8;
u64 F_14051B51C_sub_14255CB5E(u64, u64, u64, u64);
u64 F_1401FE120_sub_142560990(u64, u64, u64, u64);
u64 F_1404FDF10_sub_142560990(u64, u64, u64, u64);
u64 F_14255FC00_sub_142560990(u64, u64, u64, u64);
u64 F_1401FE120_sub_142560A90(u64, u64, u64, u64);
u64 F_1404FDF10_sub_142560A90(u64, u64, u64, u64);
u64 F_14020AD90_sub_142560C5E(u64, u64, u64, u64);
u64 F_14255D630_sub_142560C5E(u64, u64, u64, u64);
u64 F_1425612A5_sub_1425612F3(u64, u64, u64, u64);
extern u8 g_rip_14297BA48;
u64 F_142563890_sub_1425617E3(u64, u64, u64, u64);
extern u8 g_rip_14297B188;
u64 F_1402040D0_sub_142564D20(u64, u64, u64, u64);
u64 F_142565530_sub_142564FCF(u64, u64, u64, u64);
u64 F_142567460_sub_1425672DC(u64, u64, u64, u64);
u64 F_1401FE710_sub_1425677F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1425677F0(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142569E24(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142569E24(u64, u64, u64, u64);
u64 F_142563DF0_sub_142569E24(u64, u64, u64, u64);
u64 F_14256C4F0_sub_14256A86D(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14256B220(u64, u64, u64, u64);
extern u8 g_rip_14297E034;
extern u8 g_rip_14297E038;
u64 F_14020A000_sub_14256B3C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14256B3C0(u64, u64, u64, u64);
u64 F_14212C970_sub_14256B3C0(u64, u64, u64, u64);
u64 F_14256AE40_sub_14256B3C0(u64, u64, u64, u64);
extern u8 g_rip_14297E1D0;
u64 F_1402040D0_sub_14256BA00(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14256BA00(u64, u64, u64, u64);
extern u8 g_rip_1425D0098;
extern u8 g_rip_14297E3D8;
extern u8 g_rip_14297E4C0;
u64 F_14020A000_sub_14256CF67(u64, u64, u64, u64);
u64 F_14020AD90_sub_14256CF67(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14256CF67(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14256CF67(u64, u64, u64, u64);
u64 F_1403DF430_sub_14256CF67(u64, u64, u64, u64);
u64 F_1403DF700_sub_14256CF67(u64, u64, u64, u64);
u64 F_14256D242_sub_14256CF67(u64, u64, u64, u64);
extern u8 g_rip_14297EEA0;
u64 F_1402040D0_sub_142570F20(u64, u64, u64, u64);
extern u8 g_rip_14297EF30;
extern u8 g_rip_1425E1615;
u64 F_1403DD9A0_sub_1425719E9(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1425719E9(u64, u64, u64, u64);
u64 F_1403DF430_sub_1425719E9(u64, u64, u64, u64);
u64 F_1403DF700_sub_1425719E9(u64, u64, u64, u64);
u64 F_14256DE30_sub_1425719E9(u64, u64, u64, u64);
u64 F_142571A7C_sub_1425719E9(u64, u64, u64, u64);
u64 F_142573070_sub_1425719E9(u64, u64, u64, u64);
u64 F_1425747B0_sub_142571A7A(u64, u64, u64, u64);
extern u8 g_rip_1425E9A08;
extern u8 g_rip_14297F430;
u64 F_1403DD9A0_sub_142571F20(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142571F20(u64, u64, u64, u64);
u64 F_1403DF430_sub_142571F20(u64, u64, u64, u64);
u64 F_1403DF700_sub_142571F20(u64, u64, u64, u64);
u64 F_14256DE30_sub_142571F20(u64, u64, u64, u64);
u64 F_1404E0940_sub_1425746CF(u64, u64, u64, u64);
u64 F_1425714D0_sub_1425746CF(u64, u64, u64, u64);
extern u8 g_rip_1425D0FC8;
extern u8 g_rip_14297E8D0;
extern u8 g_rip_142C53C10;
extern u8 g_rip_142C53C40;
u64 F_1401FE120_sub_142578600(u64, u64, u64, u64);
u64 F_14020AD90_sub_142578600(u64, u64, u64, u64);
u64 F_1403672F0_sub_142578600(u64, u64, u64, u64);
u64 F_14257A243_sub_14257A210(u64, u64, u64, u64);
extern u8 g_rip_14297F6F0;
extern u8 g_rip_14297FB50;
u64 F_1403DDAB0_sub_14257A9E0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14257A9E0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14257A9E0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14257A9E0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14257A9E0(u64, u64, u64, u64);
u64 F_14257A280_sub_14257A9E0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14257AA90(u64, u64, u64, u64);
u64 F_1404F1330_sub_14257AA90(u64, u64, u64, u64);
extern u8 g_rip_14297FB20;
u64 F_1403DDA50_sub_14257CFB0(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_14257CFB0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14257CFB0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14257CFB0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14257CFB0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14257CFB0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14257CFB0(u64, u64, u64, u64);
u64 F_1404F1330_sub_14257CFB0(u64, u64, u64, u64);
u64 F_14257A280_sub_14257CFB0(u64, u64, u64, u64);
u64 F_14257C8B0_sub_14257CFB0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14257E04E(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14257E6B0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14257E6B0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14257E6B0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14257E6B0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14257E6B0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14257F220(u64, u64, u64, u64);
u64 F_1403DF430_sub_14257F220(u64, u64, u64, u64);
u64 F_1403DF700_sub_14257F220(u64, u64, u64, u64);
extern u8 g_rip_14297FE30;
extern u8 g_rip_14297FFC8;
u64 F_1403DD9A0_sub_14257F3E0(u64, u64, u64, u64);
u64 F_1403DDA50_sub_14257F3E0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14257F3E0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14257F3E0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14257F3E0(u64, u64, u64, u64);
u64 F_14256DE30_sub_14257F3E0(u64, u64, u64, u64);
u64 F_142576120_sub_14257F3E0(u64, u64, u64, u64);
u64 F_1403DDA50_sub_14257FB90(u64, u64, u64, u64);
u64 F_1403DF430_sub_14257FB90(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14257FBD9(u64, u64, u64, u64);

u64 sub_142540830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x18) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x20) = (u16)(8ULL);
    *(u16*)(rcx + 0x30) = (u16)(rbp);
    *(u16*)(rcx + 0x28) = (u16)(rbp);
    *(u16*)(rcx + 0x38) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x40) = (u16)(8ULL);
    *(u16*)(rcx + 0x50) = (u16)(rbp);
    *(u16*)(rcx + 0x48) = (u16)(rbp);
    *(u16*)(rcx + 0x58) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x60) = (u16)(8ULL);
    *(u16*)(rcx + 0x70) = (u16)(rbp);
    *(u16*)(rcx + 0x68) = (u16)(rbp);
    *(u16*)(rcx + 0x78) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x80) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    r14 = (u64)(rcx + 0x88);
    *(u16*)(r14) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142540D36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 0x70) = (u16)(r15);
    return F_142540D33_sub_142540D36(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142540FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_14337F53C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14254100A;
    L_142540FF7:;
    rax = (u64)(u32)(*(u16*)(&g_rip_14337F538));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_14337F538) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14254100A:;
    rcx = (u64)((u64)(&g_rip_14337F53C));
    rax = F_1404FDC3C_sub_142540FD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_14337F53C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142540FF7;
    rax = (u64)(u32)(*(u16*)(&g_rip_14337F534));
    rcx = (u64)((u64)(&g_rip_14337F53C));
    *(u16*)(&g_rip_14337F538) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_142540FD0(rcx, rdx, r8, r9);
    goto L_142540FF7;
    return rax;
}

u64 sub_142541950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142541950(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C4A770));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142541950(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(r14) = (u16)(rdi);
    *(u16*)(rbp + 0x70) = (u16)((*(u16*)(rbp + 0x70)) - 1); zf = ((u16)(*(u16*)(rbp + 0x70)) == 0);
    return rax;
}

u64 sub_142541C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142541D95(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + rbp*2 - 0x38) = (u16)(((*(u16*)(r9 + rbp*2 - 0x38)) + (rax)));
    zf = ((u16)(((*(u16*)(r9 + rbp*2 - 0x38)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r9 + rbp*2 - 0x38)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425437B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x48) = (u16)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_14254404D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rbx)) & (u16)((u32)(rsp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x44ULL);
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    rax = (u64)(u32)((u32)(rbx));
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    rbp = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_142544400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbp - 0x13));
    return F_142544426_sub_142544400(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53260));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142544400(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) - 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rbx = (u64)(*(u16*)(&g_rip_14337F568));
    return rax;
}

u64 sub_142544990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 0x48380f4a) = (u16)(((*(u16*)(rbp + 0x48380f4a)) & ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbp + 0x48380f4a)) & ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x48380f4a)) & ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142544CE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + 0x18);
    *(u16*)(rsp + 0x20) = (u16)(0x1b4ULL);
    rax = F_14020ACA0_sub_142544CE6(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x18);
    rdi = (u64)(rax);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)((u32)(rbx));
    rax = F_1404E0F20_sub_142544CE6(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x40);
    rax = F_142545010_sub_142544CE6(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x18);
    *(u16*)(rax) = (u16)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F60_sub_142544CE6(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142544E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rcx));
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    rbp = (u64)(rcx);
    return rax;
}

u64 sub_1425451D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x33) = (u8)(((*(u8*)(rbx + rcx*4 - 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C53360));
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_1425451D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(rdi + rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(r15));
    rbx = (u64)(u32)((((u32)(rbx)) & (7ULL)));
    zf = ((u32)((((u32)(rbx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + rax));
    rax = (u64)(rax + rbx*8);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142546540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(2ULL);
    *(u16*)(rcx + 8) = (u16)(0xaULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_14297ABF0));
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x28) = (u16)(0x1000ULL);
    *(u16*)(rbx + 0x30) = (u16)(3ULL);
    rax = (u64)(*(u16*)(&g_rip_14297ABF8));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14297AC00));
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x58) = (u16)(rcx);
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    *(u16*)(rbx + 0x68) = (u16)(rcx);
    *(u16*)(rbx + 0x50) = (u16)(rcx);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x48) = (u16)(2ULL);
    rax = F_1401FE120_sub_142546540(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142547B75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x230) = (u16)(r15);
    *(u16*)(rcx + 0x238) = (u16)(r15);
    *(u16*)(rax) = (u16)(rax);
    return rax;
}

u64 sub_1425485A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_142548DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142548E11;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_142548DC0:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_142553FF0_sub_142548DA0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_142548DEE;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142548DA0(rcx, rdx, r8, r9);
    L_142548DEE:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53740));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142548DA0(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142548DC0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_142548E11:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142548E20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142548E91;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_142548E40:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_142554070_sub_142548E20(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_142548E6E;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142548E20(rcx, rdx, r8, r9);
    L_142548E6E:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C536B0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142548E20(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142548E40;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_142548E91:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142549000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDAB0_sub_142549000(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142549000(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142549000(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x101b8));
    return rax;
}

u64 sub_1425492A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi + 0x2c8);
    rax = F_1401FE120_sub_1425492A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x2a8);
    rax = F_142548C00_sub_1425492A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x290);
    rax = F_1425541F0_sub_1425492A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x280);
    rax = F_1401FE120_sub_1425492A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142549860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rax = F_1403DF430_sub_142549860(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_14255C990_sub_142549860(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_142549B16(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142549D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(u32)(0x30ULL);
    rax = F_1401FE120_sub_142549D60(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142549DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142549EDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0xc) = (u16)(((*(u16*)(rdi + 0xc)) >> (0x8dULL)));
    zf = ((u16)(((*(u16*)(rdi + 0xc)) >> (0x8dULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0xc)) >> (0x8dULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r13 + 0x480975c0) = (u16)((*(u16*)(r13 + 0x480975c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x480975c0)) == 0);
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)((u64)(&g_rip_142918738));
    *(u16*)(rbx) = (u16)(rax);
    return rax;
}

u64 sub_14254A2BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14254A2BD(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DD9A0_sub_14254A2BD(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rdi + 0x30);
    rax = F_1425869D0_sub_14254A2BD(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DF700_sub_14254A2BD(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DDBD0_sub_14254A2BD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14254A340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    return F_118DFED43_sub_14254A340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_142570EC0_sub_14254A340(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(r14 + 0x20);
    rax = F_1425869D0_sub_14254A340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DF700_sub_14254A340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_14254AC89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14254A6C5_sub_14254AC89(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x5f0) = (u16)(rdx);
    rax = (u64)(rbp + 0x620);
    rbx = (u64)((u64)(&g_rip_1426E85E8));
    *(u16*)(rbp + 0x5f8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142979250));
    *(u16*)(rbp + 0x618) = (u16)(rbx);
    r8 = (u64)(u32)(0x781ULL);
    *(u16*)(rbp + 0x5e8) = (u16)(r13);
    rcx = (u64)(rbp + 0x5e8);
    *(u16*)(rbp + 0x600) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x608) = (u16)(r13);
    *(u16*)(rbp + 0x610) = (u16)(2ULL);
    rax = F_1403DF430_sub_14254AC89(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rbp + 0x5e8);
    rax = F_1403DDAB0_sub_14254AC89(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_14254AC89(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r14 + 0x100));
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_14254AC89(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x5e8);
    rax = F_1403DF700_sub_14254AC89(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x5e8);
    rax = F_1403DDBD0_sub_14254AC89(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x100));
    *(u16*)(rdi + 0x158) = (u16)(rax);
    return F_14254A6CC_sub_14254AC89(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14254B225(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x14) = (u16)(((*(u16*)(rbp + 0x14)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x14)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x14)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_14254B2B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_14254B347(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + 0x10178);
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_14254B350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14254B367;
    L_14254B358:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14254B37D;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254B358;
    L_14254B367:;
    r9 = (u64)((u64)(&g_rip_14297A258));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_14254B350(rcx, rdx, r8, r9);
    L_14254B37D:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10168)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14254B3A7;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10160)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14254B39C;
    rdx = (u64)(rbx + 0x10);
    rcx = (u64)(rdi);
    rax = F_14254EB10_sub_14254B350(rcx, rdx, r8, r9);
    L_14254B39C:;
    *(u16*)(rdi + 0x10168) = (u16)(0xffffffffffffffffULL);
    L_14254B3A7:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(rsi);
    rcx = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(rcx + 0xf0));
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14254B6CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp + 0x40);
    rax = F_1403DDAB0_sub_14254B6CA(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_14254B6CA(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_1403DDAB0_sub_14254B6CA(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp + 0x16e0));
    rcx = (u64)(rax);
    rdx = (u64)(r14);
    rax = F_1403DDAB0_sub_14254B6CA(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x40);
    rax = F_1403DF700_sub_14254B6CA(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x40);
    return rax;
}

u64 sub_14254C180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    r15 = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x168ULL)));
    zf = ((u64)(((rcx) + (0x168ULL))) == 0); sf = ((u64)(((rcx) + (0x168ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_14254C180(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0x158));
    r14 = (u64)(rbp + 0x150);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14254C214;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    L_14254C1C3:;
    rsi = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 0x10);
    { u64 _a = (u64)(rcx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254C202;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rbp + 0x148));
    *(u16*)(rax + 8) = (u16)(rsi);
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rdx) = (u16)(rax);
    rax = F_142548F80_sub_14254C180(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14255E130_sub_14254C180(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x160) = (u16)((*(u16*)(rbp + 0x160)) - 1); zf = ((u16)(*(u16*)(rbp + 0x160)) == 0);
    L_14254C202:;
    rdi = (u64)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254C1C3;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_14254C214:;
    rcx = (u64)(rbp + 0x168);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14254C180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14254C240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(*(u16*)(rcx + 0x10));
    r15 = (u64)(rcx);
    rcx = (u64)(rbp + 0x168);
    rax = F_1404E0910_sub_14254C240(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0x158));
    r14 = (u64)(rbp + 0x150);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14254C2E1;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    L_14254C290:;
    rsi = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdi + 0x10);
    { u64 _a = (u64)(rcx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254C2CF;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rbp + 0x148));
    *(u16*)(rax + 8) = (u16)(rsi);
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rdx) = (u16)(rax);
    rax = F_142548F80_sub_14254C240(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14255E130_sub_14254C240(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x160) = (u16)((*(u16*)(rbp + 0x160)) - 1); zf = ((u16)(*(u16*)(rbp + 0x160)) == 0);
    L_14254C2CF:;
    rdi = (u64)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254C290;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    L_14254C2E1:;
    rcx = (u64)(rbp + 0x168);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14254C240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14254EAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x10180));
    rax = (u64)(rcx + 0x10178);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14254EAEF;
    L_14254EAE0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14254EB05;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254EAE0;
    L_14254EAEF:;
    r9 = (u64)((u64)(&g_rip_14297A258));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_14254EAC0(rcx, rdx, r8, r9);
    L_14254EB05:;
    rax = (u64)(rbx + 0x10);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425504ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(r8);
    return rax;
}

u64 sub_142550540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142550540(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425507F1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)((u64)(&g_rip_1426B0078));
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rcx = (u64)(rbp + 0x398);
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rax = F_1403DDC60_sub_1425507F1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x3a8));
    rdx = (u64)((u64)(&g_rip_14287F5F0));
    rcx = (u64)(((rcx) + (*(u16*)(rbp + 0x3b8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp + 0x3b8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x3b0));
    rax = (u64)(((rax) - (*(u16*)(rbp + 0x3b8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp + 0x3b8))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp + 0x3b8))); sf = ((u64)(((rax) - (*(u16*)(rbp + 0x3b8)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1403DD9A0_sub_1425507F1(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_1425507F1(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x58);
    rax = F_1403DDBD0_sub_1425507F1(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x398);
    *(u16*)(rbp - 0x78) = (u16)(r14);
    rcx = (u64)(rbp + 0x398);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rbp - 0x60) = (u16)(0ULL);
    rax = F_1403DDC60_sub_1425507F1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x3a8));
    rdx = (u64)((u64)(&g_rip_142979340));
    rcx = (u64)(((rcx) + (*(u16*)(rbp + 0x3b8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp + 0x3b8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x3b0));
    rax = (u64)(((rax) - (*(u16*)(rbp + 0x3b8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp + 0x3b8))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp + 0x3b8))); sf = ((u64)(((rax) - (*(u16*)(rbp + 0x3b8)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x70) = (u16)(rcx);
    rcx = (u64)(rbp - 0x80);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rax = F_1403DD9A0_sub_1425507F1(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rsi);
    rax = F_1403DDAB0_sub_1425507F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DDBD0_sub_1425507F1(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x398);
    *(u16*)(rbp - 0x50) = (u16)(r14);
    rcx = (u64)(rbp + 0x398);
    *(u16*)(rbp - 0x58) = (u16)(rax);
    *(u16*)(rbp - 0x38) = (u16)(0ULL);
    rax = F_1403DDC60_sub_1425507F1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x3a8));
    rdx = (u64)((u64)(&g_rip_142979330));
    rcx = (u64)(((rcx) + (*(u16*)(rbp + 0x3b8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp + 0x3b8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp + 0x3b8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x3b0));
    rax = (u64)(((rax) - (*(u16*)(rbp + 0x3b8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp + 0x3b8))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp + 0x3b8))); sf = ((u64)(((rax) - (*(u16*)(rbp + 0x3b8)))) >> (63)) & 1; of = 0;
    *(u16*)(rbp - 0x48) = (u16)(rcx);
    rcx = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rax = F_1403DD9A0_sub_1425507F1(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(r15);
    rax = F_1403DDAB0_sub_1425507F1(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x58);
    rax = F_1403DDBD0_sub_1425507F1(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x398);
    *(u16*)(rbp - 0x28) = (u16)(r14);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x30) = (u16)(rax);
    return rax;
}

u64 sub_142551B85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142551F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_1404E4380_sub_142551F80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_142551F80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142553090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x280ULL)));
    zf = ((u64)(((rcx) + (0x280ULL))) == 0); sf = ((u64)(((rcx) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_142553090(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 0x268));
    rax = (u64)(*(u16*)(rdi + 0x270));
    rcx = (u64)(r9);
    r8 = (u64)(rax*8);
    rax = (u64)(r8 + r9);
    { u64 _a = (u64)(r9), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425530FD;
    L_1425530D3:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1425530E3;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425530D3;
    goto L_1425530FD;
    L_1425530E3:;
    rdx = (u64)(rcx + 8);
    r8 = (u64)(((r8) - (rdx)));
    zf = ((u64)(r8) == (u64)(rdx)); cf = ((u64)(r8) < (u64)(rdx)); sf = ((u64)(((r8) - (rdx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142553090(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x270) = (u16)((*(u16*)(rdi + 0x270)) - 1); zf = ((u16)(*(u16*)(rdi + 0x270)) == 0);
    L_1425530FD:;
    rcx = (u64)(rdi + 0x280);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142553090(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142553490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x480975c0) = (u16)((*(u16*)(rbp + 0x480975c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x480975c0)) == 0);
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    r13 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14255353B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14255377B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x68) = (u16)(4ULL);
    r8 = (u64)(u32)(0x2ecULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_1403DF430_sub_14255377B(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14255C990_sub_14255377B(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x40);
    rdi = (u64)(rax);
    rax = F_1403DDAB0_sub_14255377B(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rdi);
    rax = F_1403DD9A0_sub_14255377B(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_142554070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425540EB;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rsi = (u64)(rcx);
    L_142554090:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_142554070_sub_142554070(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rbx + 0x10));
    if ((sf != of)) goto L_1425540BE;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142554070(rcx, rdx, r8, r9);
    L_1425540BE:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C536B0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142554070(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142554090;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    L_1425540EB:;
    return rax;
    return rax;
}

u64 sub_142554150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425543F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_142554707(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_142555ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426B0078));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_142555F2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1403DD900_sub_142555F2C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142555F2C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_142556AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x18));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    return rax;
}

u64 sub_142557200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (1ULL)));
    zf = ((u16)(((*(u16*)(rax)) + (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) + (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x108) = (u16)(rsi);
    *(u16*)(rbx + 0x110) = (u16)(rsi);
    *(u16*)(rbx + 0x118) = (u16)(rsi);
    rax = F_1404E4380_sub_142557200(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_142557200(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x120) = (u16)(rax);
    return rax;
}

u64 sub_14255722E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0x130);
    *(u16*)(rbx + 0x128) = (u16)(rsi);
    rax = F_1404E0920_sub_14255722E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x138) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14255726A;
    { u16 _a = (u16)(*(u16*)(rdi + 0x68)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14255726A;
    r9 = (u64)((u64)(&g_rip_14297A880));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_14255722E(rcx, rdx, r8, r9);
    L_14255726A:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425572F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rcx);
    *(u16*)(rcx) = (u16)(rcx);
    return rax;
}

u64 sub_142557700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rcx + 0x1a0);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    return rax;
}

u64 sub_142557B75(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 - 0x5f) = (u8)(((*(u8*)(rcx + rcx*4 - 0x5f)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x5f)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 - 0x5f)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0xb0) = (u16)((u32)(r12));
    *(u16*)(rcx + 0xb8) = (u16)(r12);
    return rax;
}

u64 sub_142557B8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xc0) = (u16)(r12);
    *(u16*)(rcx + 0xc8) = (u16)(r12);
    return rax;
}

u64 sub_142559010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x17dULL);
    return rax;
}

u64 sub_142559290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    r9 = (u64)(rdx + rax*8);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425592B3;
    L_1425592A0:;
    r8 = (u64)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (*(u16*)(r8 + 0x130))));
    zf = ((u64)(((rdi) + (*(u16*)(r8 + 0x130)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(r8 + 0x130)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425592A0;
    L_1425592B3:;
    rcx = (u64)(rbx + 0x18);
    rax = F_1404E0940_sub_142559290(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142559820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DF350_sub_142559820(rcx, rdx, r8, r9);
    rax = (u64)(rbp + 0x30);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rbp + 0x30);
    rax = (u64)((u64)(&g_rip_1426B0078));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1403DDC60_sub_142559820(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x40));
    rdx = (u64)((u64)(&g_rip_1425F4B2C));
    rcx = (u64)(((rcx) + (*(u16*)(rbp + 0x50))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp + 0x50)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x48));
    rax = (u64)(((rax) - (*(u16*)(rbp + 0x50))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp + 0x50))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp + 0x50))); sf = ((u64)(((rax) - (*(u16*)(rbp + 0x50)))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x28);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = F_1403DD9A0_sub_142559820(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(r15);
    rax = F_1403DD9A0_sub_142559820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14255C8EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x77)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbx - 0x3f7af7bd) = (u8)(((*(u8*)(rbx - 0x3f7af7bd)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3f7af7bd)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3f7af7bd)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14255CA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)((u64)(&g_rip_14297AAA0));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14297AAB8));
    rax = (u64)(rdx);
    return rax;
    rdx = (u64)((u64)(&g_rip_14297AAC8));
    rax = (u64)(rdx);
    return rax;
}

u64 sub_14255CB5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14051B51C_sub_14255CB5E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14255E770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0xeULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(4ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14255F343(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14255F35C;
    L_14255F350:;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14255F350;
    L_14255F35C:;
    return rax;
    return rax;
}

u64 sub_14255F760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx + 0x128);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0xb8) = (u16)(rdx);
    *(u16*)(rcx + 0xc0) = (u16)(rdx);
    *(u16*)(rcx + 0xc8) = (u16)(rdx);
    *(u16*)(rcx + 0xd0) = (u16)(rdx);
    *(u16*)(rcx + 0xd8) = (u16)(rdx);
    *(u16*)(rcx + 0xe0) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0xe8) = (u16)(rdx);
    *(u16*)(rcx + 0xf0) = (u16)(rdx);
    *(u16*)(rcx + 0xf8) = (u16)(rdx);
    *(u16*)(rcx + 0x100) = (u16)(rdx);
    *(u8*)(rcx + 0x108) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_142560990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14255FC00_sub_142560990(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142918738));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425609DE;
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425609D4;
    rax = F_1404FDF10_sub_142560990(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1425609D4:;
    rdx = (u64)(u32)(0x40ULL);
    rax = F_1401FE120_sub_142560990(rcx, rdx, r8, r9);
    L_1425609DE:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142560A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142560ABE;
    rcx = (u64)(rbx);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142560AB4;
    rax = F_1404FDF10_sub_142560A90(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142560AB4:;
    rdx = (u64)(u32)(0x30ULL);
    rax = F_1401FE120_sub_142560A90(rcx, rdx, r8, r9);
    L_142560ABE:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142560C5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142560C5E(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x98) = (u16)(rdi);
    rcx = (u64)(rbx + 0x80);
    rax = F_14255D630_sub_142560C5E(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x68);
    rax = F_14255D630_sub_142560C5E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425612F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x38));
    *(u8*)(rdi + 8) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(rdx);
    return F_1425612A5_sub_1425612F3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142561651(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142561710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14297BA48));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    *(u16*)(rcx + 0x10) = (u16)(r15);
    return rax;
}

u64 sub_1425617E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x199) = (u8)(1ULL);
    return F_142563890_sub_1425617E3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142562371(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_142562580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1426E85E8));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142562809(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + (*(u16*)(rbx))));
    zf = ((u32)((((u32)(rdi)) + (*(u16*)(rbx)))) == 0); sf = ((u32)((((u32)(rdi)) + (*(u16*)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 + 0x74) = (u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x74)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u16*)(rsp + 0x40));
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142562828;
    rax = (u64)(*(u16*)(r13 + rdi*8));
    *(u16*)(r13 + r14*8) = (u16)(rax);
    goto L_14256282D;
    L_142562828:;
    *(u16*)(r13 + r14*8) = (u16)(rsi);
    L_14256282D:;
    *(u16*)(rsp + 0x48) = (u16)((*(u16*)(rsp + 0x48)) + 1); zf = ((u16)(*(u16*)(rsp + 0x48)) == 0);
    rax = (u64)(rbp + 0x250);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x228) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426E85E8));
    return rax;
}

u64 sub_142564D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x199)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_142564D4B;
    r9 = (u64)((u64)(&g_rip_14297B188));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_142564D20(rcx, rdx, r8, r9);
    L_142564D4B:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x2a8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(*(u16*)(rbx + 0x2f0));
    return rax;
}

u64 sub_142564FCF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x270ULL)));
    zf = ((u64)(((rsp) + (0x270ULL))) == 0); sf = ((u64)(((rsp) + (0x270ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142565530_sub_142564FCF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425672DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(r13 + 0x128);
    rax = (u64)(rsi);
    L_1425672F0:;
    rax = (u64)(*(u16*)(rax + 8));
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425672F0;
    *(u16*)(r13 + 0x138) = (u16)(((*(u16*)(r13 + 0x138)) + (rbp)));
    zf = ((u16)(((*(u16*)(r13 + 0x138)) + (rbp))) == 0); sf = ((u16)(((*(u16*)(r13 + 0x138)) + (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x90) = (u16)(((*(u16*)(r15 + 0x90)) - (rbp)));
    zf = ((u16)(*(u16*)(r15 + 0x90)) == (u16)(rbp)); cf = ((u16)(*(u16*)(r15 + 0x90)) < (u16)(rbp)); sf = ((u16)(((*(u16*)(r15 + 0x90)) - (rbp))) >> (15)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 8) = (u16)(rdi);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 8) = (u16)(r8);
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(*(u16*)(r8));
    *(u16*)(r8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rsi) = (u16)(rdx);
    r8 = (u64)(*(u16*)(r15 + 0x70));
    rdx = (u64)(r15);
    rcx = (u64)(r13);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142567460_sub_1425672DC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425677F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1401FE710_sub_1425677F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142567809;
    rcx = (u64)(*(u16*)(rbp - 0x68));
    r8 = (u64)(rbx);
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_1425677F0(rcx, rdx, r8, r9);
    L_142567809:;
    rax = (u64)(*(u16*)(rbp - 0x68));
    rcx = (u64)(rbp - 0x40);
    *(u8*)(rax + rbx) = (u8)(0ULL);
    rax = (u64)(rbp - 0x28);
    r15 = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbp - 0x60) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x38) = (u16)(0ULL);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    return rax;
}

u64 sub_142569E24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x100);
    *(u16*)(rbp + 0x100) = (u16)(rax);
    *(u8*)(rsp + 0x50) = (u8)((u8)(r12));
    rax = F_142563DF0_sub_142569E24(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_142569E24(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142569E24(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x30)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142569E70;
    rax = (u64)(rbp - 0x30);
    r8 = (u64)(rbx);
    L_142569E65:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rax + r8)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142569E65;
    goto L_142569E73;
    L_142569E70:;
    r8 = (u64)(r12);
    L_142569E73:;
    rdx = (u64)(rbp - 0x30);
    return rax;
}

u64 sub_14256A840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14256A86D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14256C4F0_sub_14256A86D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14256AFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14256B220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 4) = (u8)((u8)(rcx));
    rcx = (u64)(rax + 7);
    *(u16*)(rax + 5) = (u16)(0x203aULL);
    rax = F_1404FEE30_sub_14256B220(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 9);
    *(u16*)(rsi + rbx + 7) = (u16)(0xa0dULL);
    return rax;
}

u64 sub_14256B3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(0x8f8b49ffULL);
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (9ULL)));
    zf = ((u64)(((rsi) + (9ULL))) == 0); sf = ((u64)(((rsi) + (9ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r15 + 0x110) = (u16)(r15);
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x118) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    *(u16*)(r15 + 0x100) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256B400;
    rax = F_14020A000_sub_14256B3C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14256B400:;
    rdx = (u64)(rsi);
    *(u16*)(r15 + 0x108) = (u16)(rax);
    rcx = (u64)(r15);
    *(u8*)(r15 + 0x120) = (u8)(0ULL);
    rax = F_14256AE40_sub_14256B3C0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rbp);
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rax = F_1404FEE30_sub_14256B3C0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(((rdi) + (rsi)));
    zf = ((u64)(((rdi) + (rsi))) == 0); sf = ((u64)(((rdi) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    r9 = (u64)(u32)((u32)(r12));
    rcx = (u64)(r13);
    *(u8*)(rdi) = (u8)(0x20ULL);
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    rdx = (u64)(rdi);
    r8 = (u64)(((r8) + (rbp)));
    zf = ((u64)(((r8) + (rbp))) == 0); sf = ((u64)(((r8) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14212C970_sub_14256B3C0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rax = (u64)(u32)(*(u16*)(&g_rip_14297E034));
    rdx = (u64)(r14);
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(&g_rip_14297E038));
    *(u16*)(rdi + 4) = (u16)((u16)(rax));
    rdi = (u64)(((rdi) + (6ULL)));
    zf = ((u64)(((rdi) + (6ULL))) == 0); sf = ((u64)(((rdi) + (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1404FEE30_sub_14256B3C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 2);
    *(u16*)(rdi + rbx) = (u16)(0xa0dULL);
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rbp);
    return rax;
}

u64 sub_14256BA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_14256BA00(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 0x108));
    rsi = (u64)(((rsi) - (rdi)));
    zf = ((u64)(rsi) == (u64)(rdi)); cf = ((u64)(rsi) < (u64)(rdi)); sf = ((u64)(((rsi) - (rdi))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx + 8);
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rcx = (u64)(rbp);
    rax = F_1404FEE30_sub_14256BA00(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x108) = (u16)(((*(u16*)(rbx + 0x108)) - (rdi)));
    zf = ((u16)(*(u16*)(rbx + 0x108)) == (u16)(rdi)); cf = ((u16)(*(u16*)(rbx + 0x108)) < (u16)(rdi)); sf = ((u16)(((*(u16*)(rbx + 0x108)) - (rdi))) >> (15)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x124)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14256BA51;
    r9 = (u64)((u64)(&g_rip_14297E1D0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_14256BA00(rcx, rdx, r8, r9);
    L_14256BA51:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x120)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256BA64;
    *(u16*)(rbx + 0x124) = (u16)(0ULL);
    L_14256BA64:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14256BA66:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14256BA66;
    return rax;
}

u64 sub_14256CF67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x400ULL);
    r8 = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x12ffULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0098)))(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14297E3D8));
    *(u16*)(rbp + 0x90) = (u16)(r12);
    *(u16*)(rbp + 0x98) = (u16)(rax);
    r14 = (u64)((u64)(&g_rip_1426E85E8));
    rax = (u64)(rbp + 0xc8);
    *(u16*)(rbp + 0xa8) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x1f3ULL);
    *(u16*)(rbp + 0xa0) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297E4C0));
    *(u16*)(rbp + 0xb0) = (u16)(r12);
    rcx = (u64)(rbp + 0x90);
    *(u16*)(rbp + 0xb8) = (u16)(4ULL);
    *(u16*)(rbp + 0xc0) = (u16)(r14);
    rax = F_1403DF430_sub_14256CF67(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbp + 0x90);
    rax = F_1403DD9A0_sub_14256CF67(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = F_1403DD9A0_sub_14256CF67(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x90);
    rax = F_1403DF700_sub_14256CF67(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x90);
    rax = F_1403DDBD0_sub_14256CF67(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x50)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256D03A;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14256CF67(rcx, rdx, r8, r9);
    L_14256D03A:;
    rcx = (u64)(*(u16*)(rbp + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256D048;
    rax = F_14020A000_sub_14256CF67(rcx, rdx, r8, r9);
    L_14256D048:;
    rsi = (u64)(u32)(0xbULL);
    return F_14256D242_sub_14256CF67(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x308));
    return rax;
}

u64 sub_14256F6F3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x40f2cbULL)));
    zf = ((u32)((((u32)(rax)) + (0x40f2cbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x40f2cbULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    return rax;
}

u64 sub_14256FA80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    return rax;
}

u64 sub_14256FE9F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425704A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x14)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1425704B2;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1425704B2:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142570F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_14297EEA0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_142570F20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425719D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297EF30));
    return rax;
}

u64 sub_1425719E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x60) = (u16)(rcx);
    r8 = (u64)(u32)(0x465ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x70) = (u16)(r12);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x70) = (u16)(r12);
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_1425719E9(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14256DE30_sub_1425719E9(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DD9A0_sub_1425719E9(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_1425719E9(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DDBD0_sub_1425719E9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax) = (u16)((u32)(rdi));
    return F_142571A7C_sub_1425719E9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x420));
    r9 = (u64)((u64)(&g_rip_1425E1615));
    rdx = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rcx = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142573070_sub_1425719E9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_142571A7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rdx = (u64)(rbx + 0x18);
    rcx = (u64)(r13);
    rax = F_1425747B0_sub_142571A7A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142571B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rsi = (u64)(rcx + 0x18);
    rax = (u64)(*(u16*)(rdi - 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi - 8));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_142571D06(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x47dULL);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    return rax;
}

u64 sub_142571F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x390);
    rsp = (u64)(((rsp) - (0x490ULL)));
    zf = ((u64)(rsp) == (u64)(0x490ULL)); cf = ((u64)(rsp) < (u64)(0x490ULL)); sf = ((u64)(((rsp) - (0x490ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r8);
    r12 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142571F9B;
    L_142571F50:;
    rdx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142571F92;
    r13 = (u64)(*(u16*)(r14 + 8));
    r9 = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(r13 + 0x30));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_1425E9A08));
    rax = (u64)((u64)(&g_rip_14297F430));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142572034;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142571FBB;
    rax = (u64)(*(u16*)(r14 + 0x18));
    *(u8*)(rax) = (u8)(0ULL);
    L_142571F92:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142571F50;
    L_142571F9B:;
    rax = (u64)(rbx);
    r11 = (u64)(rsp + 0x490);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142571FBB:;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297EF30));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)(0x495ULL);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_142571F20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14256DE30_sub_142571F20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_142571F20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142571F20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142571F20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rax) = (u16)((u32)(rdi));
    goto L_14257203E;
    L_142572034:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(r15));
    L_14257203E:;
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(r13);
    return rax;
}

u64 sub_1425746CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(r10);
    rax = F_1425714D0_sub_1425746CF(rcx, rdx, r8, r9);
    goto L_142574717;
    rcx = (u64)(rbx + 0xb8);
    r9 = (u64)(rsi);
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdi);
    rax = F_1425714D0_sub_1425746CF(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x13c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142574717;
    rax = (u64)(*(u16*)(rbx + 0x130));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142574717;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_142574717;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_142574717:;
    rcx = (u64)(rbx + 0x88);
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1425746CF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425762E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 1) = (u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rdx + 1)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(rdi) = (u16)(0ULL);
    return rax;
}

u64 sub_1425777E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rdx + 0x10);
    r8 = (u64)(*(u16*)(rcx));
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    r15 = (u64)(rcx);
    rsi = (u64)(rax);
    rbx = (u64)(rdx);
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (r8)));
    zf = ((u64)(((rsi) + (r8))) == 0); sf = ((u64)(((rsi) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142578600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14297E8D0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14257862B;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(0xffffffffffffffffULL);
    L_14257862B:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142578643;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FC8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x18) = (u16)(0xffffffffffffffffULL);
    L_142578643:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142578669;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)((u64)(&g_rip_142C53C10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142578600(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x40) = (u16)(0ULL);
    L_142578669:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14257868F;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)((u64)(&g_rip_142C53C40));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142578600(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x28) = (u16)(0ULL);
    L_14257868F:;
    rcx = (u64)(rbx + 0x20);
    rax = F_1401FE120_sub_142578600(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403672F0_sub_142578600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425786B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_1425789A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x270ULL)));
    zf = ((u64)(((rsp) + (0x270ULL))) == 0); sf = ((u64)(((rsp) + (0x270ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425789B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1a0);
    return rax;
}

u64 sub_14257A210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14257A21E;
    *(u16*)(rsi) = (u16)(rbx);
    *(u16*)(rsi + 8) = (u16)(rbx);
    return F_14257A243_sub_14257A210(rcx, rdx, r8, r9);
    L_14257A21E:;
    *(u16*)(r14) = (u16)(rbx);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14257A270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x28ULL)));
    zf = ((u32)((((u32)(rax)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257A57A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257A580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_14257A9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x48ULL)));
    zf = ((u64)(((rcx) + (0x48ULL))) == 0); sf = ((u64)(((rcx) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_14257A9E0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_14297FB50));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297F6F0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbp));
    r8 = (u64)(u32)(0x2ecULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14257A9E0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDAB0_sub_14257A9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14257A9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14257A9E0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x78);
    rdx = (u64)(rsp + 0x278);
    rax = F_14257A280_sub_14257A9E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257AA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + 0xb0);
    *(u16*)(rax) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rbp);
    *(u16*)(rax + 0x28) = (u16)(rbp);
    *(u16*)(rax + 0x40) = (u16)(rbp);
    rax = F_1404F1330_sub_14257AA90(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x48);
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14257AA90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257AEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257CD98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rdi - 0xb) = (u16)((*(u16*)(rbx + rdi - 0xb)) - 1); zf = ((u16)(*(u16*)(rbx + rdi - 0xb)) == 0);
    rcx = (u64)(r15 + 0x48);
    rax = (u64)(rbp);
    return rax;
}

u64 sub_14257CFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rcx + 0x48);
    rbx = (u64)(rcx);
    rcx = (u64)(r14);
    rbp = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_1404E0910_sub_14257CFB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)(rbx + 0x50);
    r9 = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257D05B;
    L_14257CFF0:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14257CFFF;
    r9 = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_14257D003;
    L_14257CFFF:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_14257D003:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14257CFF0;
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14257D05B;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r9 + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_14257D05B;
    { u16 _a = (u16)(*(u16*)(r9 + 0x30)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x270) = (u16)(rsi);
    rsi = (u64)(r9 + 0x30);
    if (zf) goto L_14257D04B;
    rcx = (u64)(rbx + 0x78);
    rdx = (u64)(rsi);
    rax = F_14257A280_sub_14257CFB0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_14257C8B0_sub_14257CFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xb0);
    rax = F_1404F1330_sub_14257CFB0(rcx, rdx, r8, r9);
    L_14257D04B:;
    *(u16*)(rsi) = (u16)(rbp);
    rsi = (u64)(*(u16*)(rsp + 0x270));
    goto L_14257D0DD;
    L_14257D05B:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_14297FB20));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297F6F0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x2baULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14257CFB0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDA50_sub_14257CFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp);
    rax = F_1403DDAB0_sub_14257CFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14257CFB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14257CFB0(rcx, rdx, r8, r9);
    L_14257D0DD:;
    rcx = (u64)(r14);
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14257CFB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257E04E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14257E04E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257E6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    r8 = (u64)(u32)(0x6dULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(3ULL);
    rax = F_1403DF430_sub_14257E6B0(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DD9A0_sub_14257E6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14257E6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14257E6B0(rcx, rdx, r8, r9);
    rcx = (u64)(r13);
    r11 = (u64)(rsp + 0x270);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14257E6B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257ED20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0x370e774ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x2cULL)));
    zf = ((u8)((((u8)(rax)) + (0x2cULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x2cULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14257EE2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14257F220(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14257F220(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14257F220(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14257F220(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257F268;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_14257F268:;
    *(u8*)(rdi + 8) = (u8)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257F3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rax = F_1403DF430_sub_14257F3E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x68));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDA50_sub_14257F3E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14257F3E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14257F3E0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x68));
    rcx = (u64)(rdi);
    rax = F_142576120_sub_14257F3E0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257F493;
    rax = (u64)((u64)(&g_rip_14297FFC8));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297FE30));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0xf0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rax = F_1403DF430_sub_14257F3E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14256DE30_sub_14257F3E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_14257F3E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14257F3E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14257F3E0(rcx, rdx, r8, r9);
    L_14257F493:;
    r14 = (u64)(*(u16*)(rsp + 0x278));
    *(u16*)(rbx + 0x78) = (u16)((u16)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x270));
    *(u16*)(rbx + 0x68) = (u16)(0xffffffffffffffffULL);
    goto L_14257F4B7;
    *(u16*)(rcx + 0x78) = (u16)(0ULL);
    L_14257F4B7:;
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257FB90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    r8 = (u64)(u32)(0x9aULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14257FB90(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x68));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDA50_sub_14257FB90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257FBD9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DDBD0_sub_14257FBD9(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1428334F0;
u64 F_1401FFF20_sub_142543667(u64, u64, u64, u64);
u64 F_140209CE0_sub_142543667(u64, u64, u64, u64);
extern u8 g_rip_1425E9398;
extern u8 g_rip_142978A00;
extern u8 g_rip_142978A01;
u64 F_14020ACA0_sub_14254406D(u64, u64, u64, u64);
u64 F_14020ACA0_sub_142544D30(u64, u64, u64, u64);
extern u8 g_rip_142C532C0;
u64 F_14020ACA0_sub_142545090(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142545090(u64, u64, u64, u64);
extern u8 g_rip_142C53300;
u64 F_14020AD90_sub_142545370(u64, u64, u64, u64);
u64 F_14254EED0_sub_1425472C0(u64, u64, u64, u64);
extern u8 g_rip_142C534F0;
extern u8 g_rip_142C53688;
u64 F_14020AD90_sub_142548B10(u64, u64, u64, u64);
u64 F_142548E20_sub_142548B10(u64, u64, u64, u64);
u64 F_14020AD90_sub_142548EA0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14254B7E0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14254B7E0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14254F2D0(u64, u64, u64, u64);
extern u8 g_rip_142979458;
u64 F_1403DDB00_sub_1425511E0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1425511E0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1425511E0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1425511E0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1425511E0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1425511E0(u64, u64, u64, u64);
u64 F_142553120_sub_1425511E0(u64, u64, u64, u64);
u64 F_142553C70_sub_1425511E0(u64, u64, u64, u64);
u64 F_142553D50_sub_1425511E0(u64, u64, u64, u64);
u64 F_142559420_sub_1425511E0(u64, u64, u64, u64);
u64 F_14255BF30_sub_1425511E0(u64, u64, u64, u64);
u64 F_14255E130_sub_1425540F0(u64, u64, u64, u64);
extern u8 g_rip_142C53870;
u64 F_14020ACA0_sub_142554482(u64, u64, u64, u64);
extern u8 g_rip_142C535D0;
u64 F_14020ACA0_sub_142554797(u64, u64, u64, u64);
u64 F_1404E0940_sub_142558A90(u64, u64, u64, u64);
extern u8 g_rip_14297A710;
extern u8 g_rip_14297A858;
u64 F_14020AD90_sub_142559F40(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142559F40(u64, u64, u64, u64);
u64 F_1403DF430_sub_142559F40(u64, u64, u64, u64);
u64 F_1403DF700_sub_142559F40(u64, u64, u64, u64);
u64 F_142559B40_sub_142559F40(u64, u64, u64, u64);
extern u8 g_rip_14297A711;
extern u8 g_rip_142C53658;
extern u8 g_rip_142C53659;
u64 F_14020ACA0_sub_14255C5B0(u64, u64, u64, u64);
u64 F_142565660_sub_142560FD0(u64, u64, u64, u64);
u64 F_14255EF20_sub_1425614C0(u64, u64, u64, u64);
u64 F_142563890_sub_1425614C0(u64, u64, u64, u64);
extern u8 g_rip_14297B058;
u64 F_1402040D0_sub_142564FE0(u64, u64, u64, u64);
extern u8 g_rip_14297B018;
u64 F_1402040D0_sub_142565960(u64, u64, u64, u64);
u64 F_142563890_sub_142565960(u64, u64, u64, u64);
u64 F_142564C60_sub_142565960(u64, u64, u64, u64);
u64 F_142567260_sub_142565960(u64, u64, u64, u64);
u64 F_14256A1D0_sub_142565960(u64, u64, u64, u64);
u64 F_142567460_sub_142567360(u64, u64, u64, u64);
extern u8 g_rip_142C53AC0;
u64 F_14020ACA0_sub_14256A120(u64, u64, u64, u64);
extern u8 g_rip_142C53B80;
u64 F_14020AD90_sub_14256A160(u64, u64, u64, u64);
u64 F_14020AD90_sub_14256A1D0(u64, u64, u64, u64);
extern u8 g_rip_1425EEE11;
extern u8 g_rip_14297BBB0;
u64 F_140209CE0_sub_14256A4A0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14256B740(u64, u64, u64, u64);
u64 F_14256B5D0_sub_14256B740(u64, u64, u64, u64);
u64 F_14256B650_sub_14256B740(u64, u64, u64, u64);
u64 F_1403DFBB0_sub_14256C5F0(u64, u64, u64, u64);
u64 F_14212B230_sub_14256C5F0(u64, u64, u64, u64);
extern u8 g_rip_1425D0F48;
extern u8 g_rip_1425D0FD8;
extern u8 g_rip_14297E930;
extern u8 g_rip_14297EA60;
u64 F_1403DDAB0_sub_14256F090(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14256F090(u64, u64, u64, u64);
u64 F_1403DF430_sub_14256F090(u64, u64, u64, u64);
u64 F_1403DF700_sub_14256F090(u64, u64, u64, u64);
u64 F_142578300_sub_14256F090(u64, u64, u64, u64);
extern u8 g_rip_14297F408;
u64 F_1403DD9A0_sub_142571D20(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142571D20(u64, u64, u64, u64);
u64 F_1403DF430_sub_142571D20(u64, u64, u64, u64);
u64 F_1403DF700_sub_142571D20(u64, u64, u64, u64);
u64 F_14256DE30_sub_142571D20(u64, u64, u64, u64);
u64 F_142571CCE_sub_142571D20(u64, u64, u64, u64);
u64 F_1425747B0_sub_142571D20(u64, u64, u64, u64);
extern u8 g_rip_142C53DC8;
extern u8 g_rip_142C53DF0;
u64 F_14020AD90_sub_142572710(u64, u64, u64, u64);
extern u8 g_rip_14297EFA0;
extern u8 g_rip_14297EFE0;
extern u8 g_rip_142C53E18;
extern u8 g_rip_142C53E19;
extern u8 g_rip_142C53E50;
extern u8 g_rip_142C53E51;
extern u8 g_rip_142C53E88;
extern u8 g_rip_142C53EC0;
extern u8 g_rip_142C53F00;
u64 F_14020ACA0_sub_14257558F(u64, u64, u64, u64);
u64 F_14020AD90_sub_14257558F(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14257558F(u64, u64, u64, u64);
u64 F_1403DF430_sub_14257558F(u64, u64, u64, u64);
u64 F_1403DF700_sub_14257558F(u64, u64, u64, u64);
u64 F_1404E0910_sub_14257558F(u64, u64, u64, u64);
u64 F_1404E0940_sub_14257558F(u64, u64, u64, u64);
u64 F_1404F1330_sub_14257558F(u64, u64, u64, u64);
u64 F_142577110_sub_14257558F(u64, u64, u64, u64);
u64 F_1425771C0_sub_14257558F(u64, u64, u64, u64);
u64 F_142577240_sub_14257558F(u64, u64, u64, u64);
u64 F_1425772D0_sub_14257558F(u64, u64, u64, u64);
u64 F_142577360_sub_14257558F(u64, u64, u64, u64);
extern u8 g_rip_142C53DC9;
u64 F_14020ACA0_sub_142576FD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142576FD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142576FD0(u64, u64, u64, u64);
u64 F_1404FF610_sub_142576FD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_142577B70(u64, u64, u64, u64);
u64 F_1401FE120_sub_142579E90(u64, u64, u64, u64);
u64 F_1403672F0_sub_142579E90(u64, u64, u64, u64);
u64 F_1404E0910_sub_142579E90(u64, u64, u64, u64);
u64 F_1404E0940_sub_142579E90(u64, u64, u64, u64);
u64 F_1404F1360_sub_142579E90(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142579E90(u64, u64, u64, u64);
u64 F_142579E10_sub_142579E90(u64, u64, u64, u64);
extern u8 g_rip_14297FA18;
u64 F_1403DDBD0_sub_14257B6D0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14257B6D0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14257B6D0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14257E740(u64, u64, u64, u64);
u64 F_1404E0940_sub_14257E740(u64, u64, u64, u64);
extern u8 g_rip_14297FD98;
u64 F_140209E60_sub_14257FF40(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14257FF40(u64, u64, u64, u64);

u64 sub_142540D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rax = (u64)(rbx - 1);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r11 + rcx*8));
    rdx = (u64)(r11 + rcx*8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142540DD6;
    L_142540DC5:;
    { u64 _a = (u64)(r10), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142540DD6;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142540DC5;
    L_142540DD6:;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142540DFE;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(((r9) + (0x60ULL)));
    zf = ((u64)(((r9) + (0x60ULL))) == 0); sf = ((u64)(((r9) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_142540DFE:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)(0x80000140ULL);
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142541D9A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142543667(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)((u64)(&g_rip_1428334F0));
    *(u16*)(rsp + 0x20) = (u16)(0x292ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_142543667(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425436AB;
    *(u16*)(rax + 8) = (u16)(0ULL);
    rdx = (u64)(0x800000000000000fULL);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1425436AD;
    L_1425436AB:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1425436AD:;
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401FFF20_sub_142543667(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14254406D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)((u64)(&g_rip_142978A01));
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rcx = (u64)(rsi);
    r9 = (u64)(u32)((u32)(rbp));
    L_142544080:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142544080;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142978A00));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    rdx = (u64)(u32)(rax + 0x19);
    rcx = (u64)(u32)(rax + 0x28);
    *(u16*)(rsp + 0x20) = (u16)(0x104ULL);
    rax = F_14020ACA0_sub_14254406D(rcx, rdx, r8, r9);
    r15 = (u64)(rax);
    *(u16*)(rax + 8) = (u16)(rdi);
    *(u16*)(rax + 0x10) = (u16)((u32)(rdi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u8*)(rax + 0x20) = (u8)((u8)(rdi));
    rax = (u64)((u64)(&g_rip_1425E9398));
    *(u16*)(r15) = (u16)(rax);
    return rax;
}

u64 sub_142544CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    rdx = (u64)((u64)(&g_rip_142978A01));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_142544CC0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142544CC0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142978A00));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rax + 0x19);
    return rax;
}

u64 sub_142544D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_142978A01));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_142544D60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142544D60;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142978A00));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(rax + 0x19);
    rcx = (u64)(u32)(rax + 0x18);
    *(u16*)(rsp + 0x20) = (u16)(0x1d0ULL);
    rax = F_14020ACA0_sub_142544D30(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x18);
    return rax;
}

u64 sub_142545090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142545090:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142545090;
    rcx = (u64)(r14*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C532C0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_142545090(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(rax);
    rdi = (u64)(*(u16*)(r15 + 0x10));
    rdx = (u64)(*(u16*)(r15));
    rdi = (u64)(((rdi) >> (3ULL)));
    zf = ((u64)(((rdi) >> (3ULL))) == 0); sf = ((u64)(((rdi) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 - 1);
    rdi = (u64)(((rdi) & (rcx)));
    zf = ((u64)(((rdi) & (rcx))) == 0); sf = ((u64)(((rdi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi*8);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142545090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FEE30_sub_142545090(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    return rax;
}

u64 sub_142545370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142545400;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142545400;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_1425453A0:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425453F8;
    r9 = (u64)(rbx - 1);
    L_1425453B0:;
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
    if (!zf) goto L_1425453B0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_1425453F8:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1425453A0;
    L_142545400:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53300));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142545370(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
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

u64 sub_1425472C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rax = (u64)(((rax) + (0x4c8ULL)));
    zf = ((u64)(((rax) + (0x4c8ULL))) == 0); sf = ((u64)(((rax) + (0x4c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x97ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x97ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x97ULL)); sf = ((u8)((((u8)(rax)) - (0x97ULL))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u16*)(rax + 0x53) = (u16)((((u16)(*(u16*)(rax + 0x53)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rax + 0x53)) >> ((16 - ((1ULL) & 15)) & 15))));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rbx = (u64)(rdx);
    rax = F_14254EED0_sub_1425472C0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7a3e8b16ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_142548B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rcx + 0x18));
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142548B96;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    L_142548B40:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx);
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(((long long)(rax) * (long long)(0x70ULL)));
    rsi = (u64)(((rsi) + (*(u16*)(rcx + rdx*8))));
    zf = ((u64)(((rsi) + (*(u16*)(rcx + rdx*8)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rcx + rdx*8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x40);
    rax = F_142548E20_sub_142548B10(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_142548B89;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142548B10(rcx, rdx, r8, r9);
    L_142548B89:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142548B40;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_142548B96:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142548BC6;
    L_142548BA3:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C53688));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142548B10(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142548BA3;
    L_142548BC6:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C534F0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_142548B10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142548EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if ((sf != of)) goto L_142548EC7;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142548EA0(rcx, rdx, r8, r9);
    L_142548EC7:;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142548F09;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142548F04;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142548F04;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142548F04:;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    L_142548F09:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14254B7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x3ef00f39) = (u16)((*(u16*)(rbx - 0x3ef00f39)) - 1); zf = ((u16)(*(u16*)(rbx - 0x3ef00f39)) == 0);
    *(u8*)(rbx + 0x1e7501f8) = (u8)(((*(u8*)(rbx + 0x1e7501f8)) | ((u8)(r8))));
    zf = ((u8)(((*(u8*)(rbx + 0x1e7501f8)) | ((u8)(r8)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x1e7501f8)) | ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rsi + 0xc)); *(u16*)(rsi + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rdx = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14254B80B;
    rdx = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x18)))(rcx, rdx, r8, r9);
    L_14254B80B:;
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x1778ULL)));
    zf = ((u64)(((rsp) + (0x1778ULL))) == 0); sf = ((u64)(((rsp) + (0x1778ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(r13 + 0x490);
    rax = F_1404E0910_sub_14254B7E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r13 + 0x488)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14254B844;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(r13 + 0x488) = (u16)(rax);
    L_14254B844:;
    *(u16*)(r13 + 0x498) = (u16)(((*(u16*)(r13 + 0x498)) + (r14)));
    zf = ((u16)(((*(u16*)(r13 + 0x498)) + (r14))) == 0); sf = ((u16)(((*(u16*)(r13 + 0x498)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13 + 0x490);
    rax = F_1404E0940_sub_14254B7E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x101b8));
    return rax;
}

u64 sub_14254CDD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x42c473ULL) + (cf ? 1 : 0)));
    rax = (u64)(rbp + 0x630);
    *(u16*)(rbp + 0x610) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x632ULL);
    *(u16*)(rbp + 0x608) = (u16)(rax);
    rcx = (u64)(rbp + 0x5f8);
    *(u16*)(rbp + 0x618) = (u16)(r12);
    *(u16*)(rbp + 0x620) = (u16)((u32)(r12));
    return rax;
}

u64 sub_14254EA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14254EAB2;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14254EAB2:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14254F2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14254F30D;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14254F30D;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14254F30D;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14254F30D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14254F341;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14254F341;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14254F341;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14254F341:;
    rcx = (u64)(r13 + 0x10);
    rax = F_1404E0940_sub_14254F2D0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rax = (u64)(r12);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rbp = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14254FCE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    r13 = (u64)(*(u16*)(rsp + 0xf0));
    return rax;
}

u64 sub_1425511E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142551257;
    L_1425511F0:;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbp + 0x1a0);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425511F0;
    goto L_142551257;
    *(u16*)(rdi + 0x4a0) = (u16)(r12);
    { u8 _a = (u8)(*(u8*)(rdi + 0x4a8)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14255126A;
    rcx = (u64)(rdi + 0x280);
    *(u8*)(rdi + 0x4a8) = (u8)((u8)(r12));
    rax = F_1404E0910_sub_1425511E0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x268));
    rax = (u64)(*(u16*)(rdi + 0x270));
    rsi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142551257;
    L_142551245:;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142551245;
    L_142551257:;
    rcx = (u64)(rdi + 0x280);
    rax = F_1404E0940_sub_1425511E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x1a8));
    L_14255126A:;
    rcx = (u64)(*(u16*)(rdi + 0x248));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142551387;
    rdx = (u64)(*(u16*)(rdi + 0x4b8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142551387;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_142551387;
    r14 = (u64)(rdi + 0x10);
    rcx = (u64)(r14);
    rax = F_1404E0910_sub_1425511E0(rcx, rdx, r8, r9);
    rsi = (u64)(rdi + 0x2a8);
    rbx = (u64)(*(u16*)(rsi + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142551371;
    *(u16*)(rsp + 0x270) = (u16)(r13);
    r14 = (u64)((u64)(&g_rip_1426E85E8));
    r13 = (u64)((u64)(&g_rip_142979458));
    L_1425512D0:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_142559420_sub_1425511E0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142551358;
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(r12);
    r8 = (u64)(u32)(0x21dULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142979250));
    *(u16*)(rsp + 0x28) = (u16)(r13);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x40) = (u16)(r12);
    *(u16*)(rsp + 0x48) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rax = F_1403DF430_sub_1425511E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x240));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDB00_sub_1425511E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1425511E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1425511E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rdi + 0x240));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rax = F_14255BF30_sub_1425511E0(rcx, rdx, r8, r9);
    L_142551358:;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425512D0;
    r13 = (u64)(*(u16*)(rsp + 0x270));
    r14 = (u64)(rdi + 0x10);
    L_142551371:;
    rax = (u64)(*(u16*)(rbp + 0x1a8));
    rcx = (u64)(r14);
    *(u16*)(rdi + 0x4b8) = (u16)(rax);
    rax = F_1404E0940_sub_1425511E0(rcx, rdx, r8, r9);
    L_142551387:;
    rdx = (u64)(rbp + 0x1a8);
    rcx = (u64)(rdi);
    rax = F_142553D50_sub_1425511E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x418)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(*(u16*)(rsp + 0x260));
    r14 = (u64)(*(u16*)(rsp + 0x268));
    r12 = (u64)(*(u16*)(rsp + 0x278));
    rsi = (u64)(*(u16*)(rsp + 0x280));
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    if (!zf) goto L_1425513DA;
    { u16 _a = (u16)(*(u16*)(rdi + 0x438)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1425513DA;
    rcx = (u64)(rdi);
    rax = F_142553C70_sub_1425511E0(rcx, rdx, r8, r9);
    L_1425513DA:;
    rcx = (u64)(rdi);
    rax = F_142553120_sub_1425511E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x288ULL)));
    zf = ((u64)(((rsp) + (0x288ULL))) == 0); sf = ((u64)(((rsp) + (0x288ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142551CF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x98ULL)));
    zf = ((u8)((((u8)(rax)) & (0x98ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x98ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return rax;
}

u64 sub_14255353F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x73) = (u8)(((*(u8*)(rbx + rcx*4 - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)((((u8)(*(u8*)(rcx)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rcx)) >> ((8 - ((1ULL) & 7)) & 7))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1425540F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx + 8));
    rdi = (u64)(rdx);
    rbx = (u64)(*(u16*)(rcx));
    *(u16*)(r8 + 8) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255413B;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255413B;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_14255413B:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14255E130_sub_1425540F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142554482(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C53870));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425544B6;
    L_1425544A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425544A0;
    L_1425544B6:;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C53870));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_142554482(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rsi = (u64)(rax);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rax);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142554650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
    *(u8*)(rax + 0x23) = (u8)((((u8)(*(u8*)(rax + 0x23)) >> ((0xc6ULL) & 7)) | ((u8)(*(u8*)(rax + 0x23)) << ((8 - ((0xc6ULL) & 7)) & 7))));
    return rax;
}

u64 sub_142554797(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C535D0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425547C6;
    L_1425547B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425547B0;
    L_1425547C6:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142C535D0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_142554797(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_142558A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142558AB9;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558AB9;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142558AB9;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142558AB9:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142558AD8;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558AD8;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142558AD8:;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(r14 + 8)); *(u16*)(r14 + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558B06;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(r14 + 0xc)); *(u16*)(r14 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558B06;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142558B06:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142558B26;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(r15 + 8)); *(u16*)(r15 + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558B26;
    rax = (u64)(*(u16*)(r15));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142558B26:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142558B45;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558B45;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142558B45:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142558B82;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558B82;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558B82;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142558B82:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rax = F_1404E0940_sub_142558A90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142558BBF;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbp + 8)); *(u16*)(rbp + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558BBF;
    rax = (u64)(*(u16*)(rbp));
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbp + 0xc)); *(u16*)(rbp + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558BBF;
    rax = (u64)(*(u16*)(rbp));
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142558BBF:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142558BF6;
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142558BF6;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(r13)))); r13 = (u64)(u32)(_xt); }
    rdx = (u64)(u32)(r13 - 1);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142558BF6;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x18)))(rcx, rdx, r8, r9);
    L_142558BF6:;
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142559F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142559F40(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp - 0x50)) & (u16)(r14); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142559F76;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142559F40(rcx, rdx, r8, r9);
    L_142559F76:;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255A037;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    goto L_14255A037;
    rbx = (u64)(r14);
    rax = (u64)((u64)(&g_rip_14297A858));
    *(u16*)(rbp + 0x418) = (u16)(r14);
    *(u16*)(rbp + 0x420) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297A710));
    rax = (u64)(rbp + 0x450);
    *(u16*)(rbp + 0x430) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x428) = (u16)(rax);
    rcx = (u64)(rbp + 0x418);
    rax = (u64)((u64)(&g_rip_1426E85E8));
    *(u16*)(rbp + 0x438) = (u16)(r14);
    r8 = (u64)(u32)(0x18aULL);
    *(u16*)(rbp + 0x448) = (u16)(rax);
    *(u16*)(rbp + 0x440) = (u16)(4ULL);
    rax = F_1403DF430_sub_142559F40(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x418);
    rax = F_1403DF700_sub_142559F40(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x418);
    rax = F_1403DDBD0_sub_142559F40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x38));
    rcx = (u64)(rdi);
    *(u16*)(rax) = (u16)(3ULL);
    *(u16*)(rdi + 0x10) = (u16)(2ULL);
    rax = F_142559B40_sub_142559F40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255A061;
    L_14255A037:;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255A061;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14255A061;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14255A061:;
    r12 = (u64)(*(u16*)(rsp + 0x788));
    r13 = (u64)(*(u16*)(rsp + 0x790));
    rbx = (u64)(*(u16*)(rsp + 0x798));
    return rax;
}

u64 sub_14255C035(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255C070;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255C070;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    goto L_14255C070;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14255C070;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rbx = (u64)(rcx);
    L_14255C070:;
    rax = (u64)(u32)(0x44ULL);
    rcx = (u64)((u64)(&g_rip_14297A711));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14255C5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C53658));
    rcx = (u64)((u64)(&g_rip_142C53659));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255C5E6;
    L_14255C5D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14255C5D0;
    L_14255C5E6:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C53658));
    rax = F_14020ACA0_sub_14255C5B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x85b6a7db3d546ff5));
    return rax;
}

u64 sub_14255EB44(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r9 - 0x75) = (u8)(((*(u8*)(r9 - 0x75)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(r9))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 - 0x75) = (u8)(((*(u8*)(r9 - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_14255FA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx) = (u8)(((*(u8*)(rbx)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x318) = (u16)(rbp);
    *(u8*)(rdi + 0x320) = (u8)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14255FBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14255FC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255FC2F;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255FC2F;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rdi + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14255FC2F:;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255FC62;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255FC62;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14255FC62;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14255FC62:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425605B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r9 + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425605DF;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1425605DF;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425605DF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1425605DF:;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    rdi = (u64)(*(u16*)(rsp + 0x20));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256060E;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256060E;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14256060E:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142560F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - ((u8)(rbp)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rbx + 8) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142560FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u8*)(rbp + 0x4c0675d2) = (u8)(((*(u8*)(rbp + 0x4c0675d2)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rcx + 0x38));
    goto L_142560FDF;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142560FDF:;
    r9 = (u64)(*(u16*)(rcx + 0x28));
    rax = (u64)(rcx + 0x30);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142565660_sub_142560FD0(rcx, rdx, r8, r9);
    *(u8*)(rbx + 8) = (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1425614C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14255EF20_sub_1425614C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x180));
    rbx = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425614F4;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1425614ED;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rbx + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1425614ED:;
    *(u16*)(rsi + 0x180) = (u16)(r15);
    L_1425614F4:;
    rdx = (u64)(u32)(1ULL);
    *(u8*)(rsi + 0x199) = (u8)(1ULL);
    rcx = (u64)(rsi);
    rax = F_142563890_sub_1425614C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142561648(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(0x4043cfd2c8ac56b4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142564820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x4e0));
    rsi = (u64)(*(u16*)(rsp + 0x5b8));
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    r12 = (u64)(*(u16*)(rsp + 0x5a8));
    return rax;
}

u64 sub_142564846(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256486A;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256486A;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14256486A:;
    rcx = (u64)(*(u16*)(rbx + 8));
    r14 = (u64)(*(u16*)(rsp + 0x5a0));
    rdi = (u64)(*(u16*)(rsp + 0x5b0));
    rbx = (u64)(*(u16*)(rsp + 0x5c0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256489F;
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(r13)))); r13 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r13 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256489F;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14256489F:;
    rsp = (u64)(((rsp) + (0x5c8ULL)));
    zf = ((u64)(((rsp) + (0x5c8ULL))) == 0); sf = ((u64)(((rsp) + (0x5c8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142564FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x90)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    if (zf) goto L_142565007;
    rax = (u64)(*(u16*)(rcx + 0x88));
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14256501D;
    L_142565007:;
    r9 = (u64)((u64)(&g_rip_14297B058));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_142564FE0(rcx, rdx, r8, r9);
    L_14256501D:;
    rcx = (u64)(*(u16*)(rdi + 0x180));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256504D;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142565042;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142565042:;
    *(u16*)(rdi + 0x180) = (u16)(0ULL);
    L_14256504D:;
    rcx = (u64)(rbx + 0x80);
    return rax;
}

u64 sub_142565960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_142563890_sub_142565960(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x180));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256599B;
    r9 = (u64)((u64)(&g_rip_14297B018));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_142565960(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x180));
    L_14256599B:;
    { u16 _a = (u16)(*(u16*)(rdi + 0x90)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1425659B2;
    rax = (u64)(*(u16*)(rdi + 0x88));
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1425659C8;
    L_1425659B2:;
    r9 = (u64)((u64)(&g_rip_14297B058));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x85100086ULL);
    rax = F_1402040D0_sub_142565960(rcx, rdx, r8, r9);
    L_1425659C8:;
    rcx = (u64)(rdi + 0x80);
    *(u8*)(rdi + 0x10e8) = (u8)(1ULL);
    rdx = (u64)(*(u16*)(rcx + 8));
    rax = F_14256A1D0_sub_142565960(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x88));
    rcx = (u64)(rdi);
    rax = F_142567260_sub_142565960(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x180));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142565A1E;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142565A13;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142565A13:;
    *(u16*)(rbx + 0x180) = (u16)(0ULL);
    L_142565A1E:;
    rcx = (u64)(rbx + 0x30);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142564C60_sub_142565960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142567360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx + 0x80);
    rsi = (u64)(r8);
    r15 = (u64)(rdx);
    r13 = (u64)(rcx);
    rbx = (u64)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142567436;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r14);
    L_1425673A0:;
    r14 = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(r14 + 0x180));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425673D0;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1425673C9;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1425673C9:;
    *(u16*)(r14 + 0x180) = (u16)(rbp);
    L_1425673D0:;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425673A0;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(r13 + 0x128);
    rax = (u64)(rsi);
    L_1425673F0:;
    rax = (u64)(*(u16*)(rax + 8));
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425673F0;
    *(u16*)(r13 + 0x138) = (u16)(((*(u16*)(r13 + 0x138)) + (rbp)));
    zf = ((u16)(((*(u16*)(r13 + 0x138)) + (rbp))) == 0); sf = ((u16)(((*(u16*)(r13 + 0x138)) + (rbp))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r15 + 0x90) = (u16)(((*(u16*)(r15 + 0x90)) - (rbp)));
    zf = ((u16)(*(u16*)(r15 + 0x90)) == (u16)(rbp)); cf = ((u16)(*(u16*)(r15 + 0x90)) < (u16)(rbp)); sf = ((u16)(((*(u16*)(r15 + 0x90)) - (rbp))) >> (15)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 8) = (u16)(rdi);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 8) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rax + 8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rsi) = (u16)(rcx);
    L_142567436:;
    r8 = (u64)(*(u16*)(r15 + 0x70));
    rdx = (u64)(r15);
    rcx = (u64)(r13);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142567460_sub_142567360(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14256A120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14256A120:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256A120;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C53AC0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x15);
    rax = F_14020ACA0_sub_14256A120(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14256A160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx));
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rdx + 8));
    rbx = (u64)(rdx);
    *(u16*)(r8 + 8) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256A1A7;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256A1A7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14256A1A7:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53B80));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14256A160(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) - 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14256A1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    rbp = (u64)(rcx);
    *(u16*)(r8 + 8) = (u16)(rax);
    r8 = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rdx + 0x18));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256A23C;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256A237;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256A237;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14256A237:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14256A23C:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53AC0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14256A1D0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x10) = (u16)((*(u16*)(rbp + 0x10)) - 1); zf = ((u16)(*(u16*)(rbp + 0x10)) == 0);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x11237eb1ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) - (0x822462a8ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x822462a8ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x822462a8ULL)); sf = ((u32)((((u32)(rax)) - (0x822462a8ULL))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rcx);
    *(u16*)(rcx) = (u16)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(0ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14256A2E9;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    L_14256A2A0:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rsi = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256A2C6;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256A2C6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14256A2C6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53B80));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14256A1D0(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14256A2A0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14256A2E9:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xc2ULL)));
    zf = ((u8)((((u8)(rax)) | (0xc2ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xc2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x363b807d) = (u8)(((*(u8*)(rcx - 0x363b807d)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(2ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xcULL)));
    zf = ((u8)((((u8)(rax)) + (0xcULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xcULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14256A4A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) & ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(rax + 9);
    rcx = (u64)(u32)(rax + 0x18);
    rax = F_140209CE0_sub_14256A4A0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256A4CF;
    *(u16*)(rax + 8) = (u16)(rbp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rax = (u64)((u64)(&g_rip_14297BBB0));
    *(u16*)(rsi) = (u16)(rax);
    goto L_14256A4D2;
    L_14256A4CF:;
    rsi = (u64)(rbp);
    L_14256A4D2:;
    rax = (u64)((u64)(&g_rip_1425EEE11));
    L_14256A4E0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rdi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(rax + 1);
    rdi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rax - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256A4E0;
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(0x257ULL);
    return rax;
}

u64 sub_14256A560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256A576;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256A576;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14256A576:;
    *(u16*)(r14) = (u16)(rsi);
    rbx = (u64)(*(u16*)(r14 + 8));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256A5BA;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256A5BA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rbp)))); rbp = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rbp - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256A5BA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14256A5BA:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14256B740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsi)); rsi = (u64)(u32)(_xt); }
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsi + 0x110));
    rax = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256B7AE;
    r9 = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(r9), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256B7AE;
    rcx = (u64)(*(u16*)(r13));
    r8 = (u64)(((r8) - (rdx)));
    zf = ((u64)(r8) == (u64)(rdx)); cf = ((u64)(r8) < (u64)(rdx)); sf = ((u64)(((r8) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(rdi);
    rdx = (u64)(r9 + r15);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(r14);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r8 = (u64)(rax); }
    rdi = (u64)(((rdi) - (r9)));
    zf = ((u64)(rdi) == (u64)(r9)); cf = ((u64)(rdi) < (u64)(r9)); sf = ((u64)(((rdi) - (r9))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdi = (u64)(r8); }
    rcx = (u64)(((rcx) + (*(u16*)(rsp + 0x68))));
    zf = ((u64)(((rcx) + (*(u16*)(rsp + 0x68)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rsp + 0x68)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_14256B740(rcx, rdx, r8, r9);
    *(u16*)(r13) = (u16)(((*(u16*)(r13)) + (rdi)));
    zf = ((u16)(((*(u16*)(r13)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(r13)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbx)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 0x118));
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x118) = (u16)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256B7AE;
    rbp = (rbp & ~0xFFULL) | (u8)(1ULL);
    L_14256B7AE:;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rsi + 0x110)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14256B819;
    { u16 _a = (u16)(*(u16*)(rsi + 0x108)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256B819;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256B819;
    L_14256B7D0:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x124));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14256B810;
    rdx = (u64)(u32)(*(u8*)(rcx + r15));
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256B7EF;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256B88C;
    goto L_14256B7FA;
    L_14256B7EF:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256B810;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256B7FA;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    L_14256B7FA:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rbp = (rbp & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsi + 0x124) = (u16)((u32)(rax));
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14256B7D0;
    L_14256B810:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x124)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14256B87F;
    L_14256B819:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x120)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14256B85A;
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256B85A;
    L_14256B830:;
    rcx = (u64)(u32)(*(u8*)(rax + r15));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14256B85A;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14256B85A;
    *(u16*)(rsi + 0x124) = (u16)(0ULL);
    rbp = (rbp & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14256B830;
    L_14256B85A:;
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(r12)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256B870;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256B870;
    rcx = (u64)(rsi);
    rax = F_14256B5D0_sub_14256B740(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256B88C;
    L_14256B870:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256B890;
    rdi = (u64)(*(u16*)(rsp + 0x70));
    return F_14256B650_sub_14256B740(rcx, rdx, r8, r9);
    L_14256B87F:;
    { u8 _a = (u8)(*(u8*)(rsi + 0x120)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    goto L_14256B88A;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    L_14256B88A:;
    if (!zf) goto L_14256B890;
    L_14256B88C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14256B892;
    L_14256B890:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14256B892:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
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
    return rax;
}

u64 sub_14256C5F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(r9);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256C62C;
    L_14256C616:;
    rax = (u64)(u32)(*(u8*)(rbx + rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14256C62C;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_14256C62C;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14256C616;
    L_14256C62C:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14256C820;
    { u64 _a = (u64)(rbx), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14256C66F;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0x4547ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256C651;
    { u8 _a = (u8)(*(u8*)(rcx + 2)), _b = (u8)(0x54ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256C651;
    *(u16*)(r8) = (u16)(1ULL);
    goto L_14256C6C4;
    L_14256C651:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0x5550ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256C820;
    { u8 _a = (u8)(*(u8*)(rcx + 2)), _b = (u8)(0x54ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256C820;
    *(u16*)(r8) = (u16)(3ULL);
    goto L_14256C6C4;
    L_14256C66F:;
    { u64 _a = (u64)(rbx), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14256C69B;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0x44414548ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256C686;
    *(u16*)(r8) = (u16)(2ULL);
    goto L_14256C6C4;
    L_14256C686:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0x54534f50ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256C820;
    *(u16*)(r8) = (u16)(4ULL);
    goto L_14256C6C4;
    L_14256C69B:;
    { u64 _a = (u64)(rbx), _b = (u64)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14256C820;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0x454c4544ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256C820;
    { u16 _a = (u16)(*(u16*)(rcx + 4)), _b = (u16)(0x4554ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256C820;
    *(u16*)(r8) = (u16)(5ULL);
    L_14256C6C4:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256C6EF;
    L_14256C6D0:;
    rax = (u64)(u32)(*(u8*)(rbx + rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14256C6DE;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14256C6E6;
    L_14256C6DE:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14256C6D0;
    L_14256C6E6:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14256C820;
    L_14256C6EF:;
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256C716;
    L_14256C6F7:;
    rax = (u64)(u32)(*(u8*)(rbx + rdi));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14256C70D;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_14256C70D;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14256C6F7;
    L_14256C70D:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14256C820;
    L_14256C716:;
    rdx = (u64)(rcx + rdi);
    *(u8*)(rbx + rdi) = (u8)(0ULL);
    rcx = (u64)(rbp);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rax = F_14212B230_sub_14256C5F0(rcx, rdx, r8, r9);
    *(u8*)(rbx + rdi - 1) = (u8)(0x20ULL);
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14256C820;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256C756;
    L_14256C740:;
    rax = (u64)(u32)(*(u8*)(rbx + rdi));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14256C74E;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14256C756;
    L_14256C74E:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14256C740;
    L_14256C756:;
    { u16 _a = (u16)(*(u16*)(rbx + rdi)), _b = (u16)(0x50545448ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256C820;
    { u8 _a = (u8)(*(u8*)(rbx + rdi + 4)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256C820;
    rbx = (u64)(((rbx) + (5ULL)));
    zf = ((u64)(((rbx) + (5ULL))) == 0); sf = ((u64)(((rbx) + (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    r8 = (u64)(rsi);
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx + rdi);
    rax = F_1403DFBB0_sub_14256C5F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256C820;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14256C820;
    { u8 _a = (u8)(*(u8*)(rbx + rdi)), _b = (u8)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256C820;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(rsi);
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx + rdi);
    rax = F_1403DFBB0_sub_14256C5F0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256C820;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256C7DE;
    L_14256C7C5:;
    rax = (u64)(u32)(*(u8*)(rbx + rdi));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14256C7D3;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_14256C7DB;
    L_14256C7D3:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14256C7C5;
    L_14256C7DB:;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    L_14256C7DE:;
    if (zf) goto L_14256C820;
    { u8 _a = (u8)(*(u8*)(rbx + rdi)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rbx + 1);
    if (!zf) { rax = (u64)(rbx); }
    r8 = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14256C7FE;
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256C7FE;
    r8 = (u64)(rax + 1);
    L_14256C7FE:;
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(r8);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u16*)(rdx) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u16*)(rdx + 4) = (u16)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14256C820:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14256F090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0F48)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256F193;
    *(u16*)(rsp + 0x270) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0FD8)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rdi = (u64)(u32)((u32)(rax));
    *(u16*)(rsp + 0x278) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_14297EA60));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297E930));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_1426E85E8));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x1c2ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14256F090(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDAB0_sub_14256F090(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x278);
    rax = F_142578300_sub_14256F090(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14256F090(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14256F090(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x2719ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256F16F;
    rdi = (u64)(*(u16*)(rsp + 0x270));
    rax = (u64)(u32)(6ULL);
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14256F16F:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x2740ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(2ULL);
    rdi = (u64)(*(u16*)(rsp + 0x270));
    rcx = (u64)(u32)(7ULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14256F193:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257036B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x77) = (u8)(((*(u8*)(rcx - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x24ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x24ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x24ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(r12 + 8));
    return rax;
}

u64 sub_142571D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r15);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_142571D20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14256DE30_sub_142571D20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_142571D20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142571D20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142571D20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rax) = (u16)((u32)(rdi));
    goto L_142571D6E;
    rax = (u64)(*(u16*)(rbx + 0x18));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(r15));
    L_142571D6E:;
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(r13);
    rax = F_1425747B0_sub_142571D20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(rsp + 0x4c8) = (u16)(rsi);
    rsi = (u64)(rbx);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(1ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142571E51;
    L_142571DA0:;
    rdx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142571DDF;
    rcx = (u64)(*(u16*)(r13 + 0x30));
    r9 = (u64)(*(u16*)(rbx + 0x10));
    r8 = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142571DCC;
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rax) = (u16)((u32)(r15));
    goto L_142571EFB;
    L_142571DCC:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142571E61;
    rax = (u64)(*(u16*)(r14 + 0x18));
    *(u8*)(rax) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rbx));
    L_142571DDF:;
    rcx = (u64)(rsi);
    rsi = (u64)(((rsi) + (0x28ULL)));
    zf = ((u64)(((rsi) + (0x28ULL))) == 0); sf = ((u64)(((rsi) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x3c0) = (u16)(rsi);
    rsi = (u64)(rbx + 0x20);
    *(u16*)(rcx) = (u16)(rdx);
    rdi = (u64)(rcx + 0x20);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rcx + 0x18) = (u16)(rax);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142571E3D;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142571E34;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142571E34;
    r8 = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_142571E34:;
    rcx = (u64)(*(u16*)(rsi));
    *(u16*)(rdi) = (u16)(rcx);
    *(u16*)(rsi) = (u16)(r15);
    L_142571E3D:;
    rsi = (u64)(*(u16*)(rbp + 0x3c0));
    L_142571E44:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142571DA0;
    L_142571E51:;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x4c8));
    return F_142571CCE_sub_142571D20(rcx, rdx, r8, r9);
    L_142571E61:;
    rax = (u64)((u64)(&g_rip_14297F408));
    *(u16*)(rbp + 0x158) = (u16)(r15);
    *(u16*)(rbp + 0x160) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297EF30));
    rax = (u64)(rbp + 0x190);
    *(u16*)(rbp + 0x170) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x168) = (u16)(rax);
    rcx = (u64)(rbp + 0x158);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rbp + 0x178) = (u16)(r15);
    r8 = (u64)(u32)(0x47dULL);
    *(u16*)(rbp + 0x188) = (u16)(rax);
    *(u16*)(rbp + 0x180) = (u16)(4ULL);
    rax = F_1403DF430_sub_142571D20(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14256DE30_sub_142571D20(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x158);
    rax = F_1403DD9A0_sub_142571D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x158);
    rax = F_1403DF700_sub_142571D20(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x158);
    rax = F_1403DDBD0_sub_142571D20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rax) = (u16)((u32)(rdi));
    L_142571EFB:;
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)(r13);
    rax = F_1425747B0_sub_142571D20(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    *(u8*)(rax) = (u8)(1ULL);
    goto L_142571E44;
    return rax;
}

u64 sub_142572710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x10));
    rdi = (u64)(rcx);
    rsi = (u64)(*(u16*)(rcx + 0x18));
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142572788;
    rdx = (u64)(rbx);
    L_142572740:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdx);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257277D;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14257277D;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14257277D:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142572740;
    L_142572788:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1425727B3;
    L_142572790:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C53DF0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rbx*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142572710(rcx, rdx, r8, r9);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142572790;
    L_1425727B3:;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142C53DC8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_142572710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1425733E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14257340C;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14257340C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14257340C;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14257340C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257558F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp));
    rax = (u64)(rcx + rcx*4);
    rcx = (u64)(rax*8);
    r9 = (u64)(u32)((u32)(r15));
    rax = (u64)(rdx);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C53E51));
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C53E50));
    *(u16*)(rsp + 0x60) = (u16)(rdx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425755E6;
    L_1425755D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425755D0;
    L_1425755E6:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C53E50));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_14257558F(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    r8 = (u64)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142575663;
    rcx = (u64)(rbx + 0x10);
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    L_142575620:;
    rdx = (u64)(r8 - 0x10);
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142575656;
    rax = (u64)(*(u16*)(rcx - 0x10));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx - 8));
    *(u16*)(r8 + rcx - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(r8 + rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r8 + rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(r8 + rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rsi);
    L_142575656:;
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575620;
    L_142575663:;
    rbx = (u64)(*(u16*)(rbp + 0x680));
    rdx = (u64)(0x6666666666666667ULL);
    r9 = (u64)(0x8000000000000000ULL);
    r15 = (u64)(rbx + 0x118);
    rax = (u64)(*(u16*)(r15 + 0x10));
    rcx = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1425756B2;
    r8 = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) & (r9)));
    zf = ((u64)(((rax) & (r9))) == 0); sf = ((u64)(((rax) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(r8);
    *(u16*)(r15 + 0x10) = (u16)(rax);
    *(u16*)(r15) = (u16)(rsi);
    *(u16*)(r15 + 8) = (u16)(rsi);
    goto L_14257579A;
    L_1425756B2:;
    rbx = (u64)(*(u16*)(r15));
    rcx = (u64)(rcx + rcx*4);
    rcx = (u64)(rcx*8);
    rax = (u64)(rdx);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rdi = (u64)(rcx + rbx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C53E19));
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C53E18));
    *(u16*)(rsp + 0x70) = (u16)(rdx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142575716;
    L_142575700:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142575700;
    L_142575716:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C53E18));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_14257558F(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    r8 = (u64)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142575793;
    rdx = (u64)(rbx + 0x10);
    r8 = (u64)(((r8) - (rbx)));
    zf = ((u64)(r8) == (u64)(rbx)); cf = ((u64)(r8) < (u64)(rbx)); sf = ((u64)(((r8) - (rbx))) >> (63)) & 1; of = 0;
    L_142575750:;
    rcx = (u64)(r8 - 0x10);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142575786;
    rax = (u64)(*(u16*)(rdx - 0x10));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx - 8));
    *(u16*)(r8 + rdx - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(r8 + rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(r8 + rdx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(r8 + rdx + 0x10) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rsi);
    L_142575786:;
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575750;
    L_142575793:;
    rbx = (u64)(*(u16*)(rbp + 0x680));
    L_14257579A:;
    rcx = (u64)(rbx + 0x98);
    rax = F_142577110_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xb8);
    rax = F_142577360_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xd0);
    rax = F_142577240_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0xe8);
    rax = F_1425771C0_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    rax = F_1425772D0_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(r15);
    rax = F_1425772D0_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x88);
    rax = F_1404E0940_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_142577110_sub_14257558F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x690));
    r13 = (u64)(((r13) << (4ULL)));
    zf = ((u64)(((r13) << (4ULL))) == 0); sf = ((u64)(((r13) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142575830;
    L_142575806:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142575827;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142575827;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142575827:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575806;
    L_142575830:;
    r15 = (u64)(*(u16*)(rbp + 0x688));
    rax = (u64)(*(u16*)(rbp + 0x698));
    rbx = (u64)(r15);
    rax = (u64)(rax + rax*2);
    rdi = (u64)(r15 + rax*8);
    { u64 _a = (u64)(r15), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425758AB;
    L_142575850:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rdx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx) = (u16)(0xffffffffffffffffULL);
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(1ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575850;
    rbx = (u64)(r15);
    L_142575880:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425758A2;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1425758A2;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1425758A2:;
    rbx = (u64)(((rbx) + (0x18ULL)));
    zf = ((u64)(((rbx) + (0x18ULL))) == 0); sf = ((u64)(((rbx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575880;
    L_1425758AB:;
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(r13);
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (r13)));
    zf = ((u64)(((rdi) + (r13))) == 0); sf = ((u64)(((rdi) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r13), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14257591B;
    L_1425758C4:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rdx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx) = (u16)(0xffffffffffffffffULL);
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(1ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425758C4;
    rbx = (u64)(r13);
    L_1425758F0:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142575912;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142575912;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142575912:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425758F0;
    L_14257591B:;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(r12);
    rax = (u64)(rax + rax*4);
    rdi = (u64)(r12 + rax*8);
    { u64 _a = (u64)(r12), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14257599B;
    L_142575940:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rdx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx) = (u16)(0xffffffffffffffffULL);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(1ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575940;
    rbx = (u64)(r12);
    L_142575970:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142575992;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142575992;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142575992:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575970;
    L_14257599B:;
    r15 = (u64)(*(u16*)(rsp + 0x78));
    rax = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(r15);
    rax = (u64)(rax + rax*4);
    rdi = (u64)(r15 + rax*8);
    { u64 _a = (u64)(r15), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142575A1B;
    L_1425759C0:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rdx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx) = (u16)(0xffffffffffffffffULL);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(1ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425759C0;
    rbx = (u64)(r15);
    L_1425759F0:;
    rcx = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142575A12;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142575A12;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142575A12:;
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1425759F0;
    L_142575A1B:;
    rdi = (u64)(*(u16*)(rbp - 0x80));
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_14257558F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x680));
    r14 = (u64)((u64)(&g_rip_1425E9A08));
    { u8 _a = (u8)(*(u8*)(rbx + 0x13c)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142575ABB;
    rax = (u64)((u64)(&g_rip_14297EFA0));
    *(u16*)(rbp + 0x1c0) = (u16)(rsi);
    *(u16*)(rbp + 0x1c8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297EF30));
    rax = (u64)(rbp + 0x1f8);
    *(u16*)(rbp + 0x1d8) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x8bULL);
    *(u16*)(rbp + 0x1d0) = (u16)(rax);
    rcx = (u64)(rbp + 0x1c0);
    *(u16*)(rbp + 0x1e0) = (u16)(rsi);
    *(u16*)(rbp + 0x1e8) = (u16)((u32)(rsi));
    *(u16*)(rbp + 0x1f0) = (u16)(r14);
    rax = F_1403DF430_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x1c0);
    rax = F_1403DF700_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x1c0);
    rax = F_1403DDBD0_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_142575ABB:;
    rcx = (u64)(rdi);
    rax = F_1404E0940_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_14297EFE0));
    *(u16*)(rbp + 0x3f8) = (u16)(rsi);
    *(u16*)(rbp + 0x400) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297EF30));
    rax = (u64)(rbp + 0x430);
    *(u16*)(rbp + 0x410) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x94ULL);
    *(u16*)(rbp + 0x408) = (u16)(rax);
    rcx = (u64)(rbp + 0x3f8);
    *(u16*)(rbp + 0x418) = (u16)(rsi);
    *(u16*)(rbp + 0x420) = (u16)((u32)(rsi));
    *(u16*)(rbp + 0x428) = (u16)(r14);
    rax = F_1403DF430_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x3f8);
    rax = F_1403DF700_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x3f8);
    rax = F_1403DDBD0_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x90);
    rax = F_1404F1330_sub_14257558F(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53E18));
    rcx = (u64)(r15);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14257558F(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53E50));
    rcx = (u64)(r12);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14257558F(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53E88));
    rcx = (u64)(r13);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x688));
    rdx = (u64)((u64)(&g_rip_142C53EC0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14257558F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x690));
    rdx = (u64)((u64)(&g_rip_142C53F00));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14257558F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    r15 = (u64)(*(u16*)(rsp + 0x738));
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x740));
    r13 = (u64)(*(u16*)(rsp + 0x748));
    r12 = (u64)(*(u16*)(rsp + 0x750));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142575C4B;
    L_142575C00:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(rbx);
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(*(u16*)(rcx + rdx*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142575C43;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142575C43;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142575C43:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575C00;
    L_142575C4B:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142575C86;
    L_142575C60:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142C53DF0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + rsi*8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14257558F(rcx, rdx, r8, r9);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142575C60;
    L_142575C86:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142C53DC8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14257558F(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x758));
    rsp = (u64)(((rsp) + (0x760ULL)));
    zf = ((u64)(((rsp) + (0x760ULL))) == 0); sf = ((u64)(((rsp) + (0x760ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x760ULL)));
    zf = ((u64)(((rsp) + (0x760ULL))) == 0); sf = ((u64)(((rsp) + (0x760ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14257558F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142576EBE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142576FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 8));
    r15 = (u64)(rcx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257700A;
    rax = (u64)(r14 + 1);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142577010;
    L_142577000:;
    r14 = (u64)(((r14) + (r14)));
    zf = ((u64)(((r14) + (r14))) == 0); sf = ((u64)(((r14) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142577000;
    goto L_142577010;
    L_14257700A:;
    r14 = (u64)(u32)(8ULL);
    L_142577010:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C53DC8));
    rcx = (u64)((u64)(&g_rip_142C53DC9));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142577046;
    L_142577030:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142577030;
    L_142577046:;
    rcx = (u64)(r14*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C53DC8));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_142576FD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(r15 + 8));
    rsi = (u64)(rax);
    rcx = (u64)(*(u16*)(r15 + 0x10));
    rdx = (u64)(*(u16*)(r15));
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r8 - 1);
    rdi = (u64)(((rdi) & (rcx)));
    zf = ((u64)(((rdi) & (rcx))) == 0); sf = ((u64)(((rdi) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(((r8) - (rdi)));
    zf = ((u64)(r8) == (u64)(rdi)); cf = ((u64)(r8) < (u64)(rdi)); sf = ((u64)(((r8) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi*8);
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142576FD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(r15));
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FEE30_sub_142576FD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FF610_sub_142576FD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142C53DC8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142576FD0(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (7ULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (7ULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(r15 + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257712E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1425771A2;
    rdx = (u64)(rbx);
    L_142577140:;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rdx);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(((rcx) >> (3ULL)));
    zf = ((u64)(((rcx) >> (3ULL))) == 0); sf = ((u64)(((rcx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(*(u16*)(rax + rdx*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257717D;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14257717D;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14257717D:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142577140;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1425771A2:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142577640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(((rdi) - (rcx)));
    zf = ((u64)(rdi) == (u64)(rcx)); cf = ((u64)(rdi) < (u64)(rcx)); sf = ((u64)(((rdi) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(0x2aaaaaaaaaaaaaabULL);
    rax = (u64)((long long)rax * (long long)(rdi)); rdx = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r13);
    *(u16*)(r14 + 8) = (u16)(rdx);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142577B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142577B9F;
    L_142577B75:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142577B96;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142577B96;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142577B96:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142577B75;
    L_142577B9F:;
    rax = (u64)(*(u16*)(r15 + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_142577BC2;
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142C53F00));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_142577B70(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x10));
    L_142577BC2:;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r15) = (u16)(rcx);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142579E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 0x48);
    rax = F_1404E0910_sub_142579E90(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(*(u16*)(rsi + 0xa0));
    rax = (u64)(*(u16*)(rsi + 0xa8));
    rcx = (u64)(r9);
    r8 = (u64)(rax*8);
    rax = (u64)(r8 + r9);
    { u64 _a = (u64)(r9), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142579EEA;
    L_142579EC0:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142579ED0;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142579EC0;
    goto L_142579EEA;
    L_142579ED0:;
    rdx = (u64)(rcx + 8);
    r8 = (u64)(((r8) - (rdx)));
    zf = ((u64)(r8) == (u64)(rdx)); cf = ((u64)(r8) < (u64)(rdx)); sf = ((u64)(((r8) - (rdx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_142579E90(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xa8) = (u16)((*(u16*)(rsi + 0xa8)) - 1); zf = ((u16)(*(u16*)(rsi + 0xa8)) == 0);
    L_142579EEA:;
    rcx = (u64)(rdi + 0x48);
    rax = F_1404E0940_sub_142579E90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x60);
    rax = F_1404F1360_sub_142579E90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x50);
    rax = F_1401FE120_sub_142579E90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_142579E10_sub_142579E90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rsi = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142579F30;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142579F30;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rsi + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142579F30:;
    rdi = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142579F63;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142579F63;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142579F63;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142579F63:;
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403672F0_sub_142579E90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257B6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14297FA18));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297F6F0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)(0x135ULL);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14257B6D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14257B6D0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14257B6D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rbx + 0x59)); *(u8*)(rbx + 0x59) = (u8)(_xt); }
    rcx = (u64)(*(u16*)(rbx + 0x20));
    rax = (u64)(*(u16*)(rcx));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257E0BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x401bdfULL)));
    zf = ((u32)((((u32)(rax)) | (0x401bdfULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x401bdfULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)((u32)(rbx));
    L_14257E0D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14257E0D0;
    return rax;
}

u64 sub_14257E740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx + 0x20);
    rbx = (u64)(rcx);
    rcx = (u64)(rsi);
    rax = F_1404E0910_sub_14257E740(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257E7A0;
    rbx = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14257E7A0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rbx)))); rbx = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rbx - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14257E7A0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14257E7A0:;
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14257E740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14257EB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x10ff0257) = (u16)(((*(u16*)(rbp + 0x10ff0257)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + 0x10ff0257)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x10ff0257)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257EB64;
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14257EB64;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14257EB64:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14257EB70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14297FD98));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257EBB0;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14257EBB0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rdi + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14257EBB0:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14257FF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1403DDBD0_sub_14257FF40(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x278));
    *(u16*)(rbx + 0x40) = (u16)(rdi);
    *(u8*)(rbx + 0x48) = (u8)(0ULL);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257FF74;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14257FF74;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14257FF74:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257FF8F;
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14257FF8F;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14257FF8F:;
    rdi = (u64)(*(u16*)(rsp + 0x280));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x270));
    if (zf) goto L_14257FFB2;
    rdx = (u64)(u32)(0x50ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14257FF40(rcx, rdx, r8, r9);
    L_14257FFB2:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14253DC00_sub_142540450(u64, u64, u64, u64);
u64 F_14253FE00_sub_142540450(u64, u64, u64, u64);
u64 F_142541B70_sub_142540AA0(u64, u64, u64, u64);
u64 F_142541BCA_sub_142541C70(u64, u64, u64, u64);
extern u8 g_rip_14329AE28;
u64 F_1404FFC70_sub_142542A50(u64, u64, u64, u64);
u64 F_141C50170_sub_142542A50(u64, u64, u64, u64);
u64 F_186D84F46_sub_142544040(u64, u64, u64, u64);
extern u8 g_rip_142978A90;
u64 F_14020A000_sub_142545ABB(u64, u64, u64, u64);
extern u8 g_rip_142978F68;
u64 F_142546210_sub_142546430(u64, u64, u64, u64);
extern u8 g_rip_142979430;
u64 F_14020A000_sub_14254F870(u64, u64, u64, u64);
u64 F_14020AD90_sub_14254F870(u64, u64, u64, u64);
u64 F_14027CD60_sub_14254F870(u64, u64, u64, u64);
u64 F_14036E320_sub_14254F870(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14254F870(u64, u64, u64, u64);
u64 F_1403DF430_sub_14254F870(u64, u64, u64, u64);
u64 F_1403DF700_sub_14254F870(u64, u64, u64, u64);
u64 F_14212B230_sub_14254F870(u64, u64, u64, u64);
u64 F_1425869D0_sub_14254F870(u64, u64, u64, u64);
extern u8 g_rip_14269F730;
u64 F_1404E0910_sub_142553D80(u64, u64, u64, u64);
u64 F_1404E0940_sub_142553D80(u64, u64, u64, u64);
u64 F_1404E42F0_sub_142553D80(u64, u64, u64, u64);
u64 F_1404E4380_sub_142553D80(u64, u64, u64, u64);
u64 F_142555D00_sub_142553D80(u64, u64, u64, u64);
u64 F_14255C500_sub_142553D80(u64, u64, u64, u64);
extern u8 g_rip_1425F7718;
extern u8 g_rip_1425E79F0;
extern u8 g_rip_1425E7B90;
extern u8 g_rip_1426D8850;
extern u8 g_rip_14297A678;
u64 F_140544320_sub_142555E00(u64, u64, u64, u64);
u64 F_14212AF50_sub_14255620B(u64, u64, u64, u64);
extern u8 g_rip_14297A980;
u64 F_14020A000_sub_142556350(u64, u64, u64, u64);
u64 F_142546210_sub_142556350(u64, u64, u64, u64);
u64 F_142556D80_sub_142556350(u64, u64, u64, u64);
u64 F_14255C620_sub_142556350(u64, u64, u64, u64);
u64 F_142557B3A_sub_142557B04(u64, u64, u64, u64);
extern u8 g_rip_14297AE60;
u64 F_14212AEE0_sub_14255F660(u64, u64, u64, u64);
extern u8 g_rip_14297AE48;
extern u8 g_rip_14297DF90;
u64 F_14212B0B0_sub_14255F81A(u64, u64, u64, u64);
extern u8 g_rip_142C53A28;
u64 F_14020AD90_sub_14256BEB0(u64, u64, u64, u64);
extern u8 g_rip_1425D0020;
extern u8 g_rip_1425D0128;
extern u8 g_rip_1425D0130;
extern u8 g_rip_1425D02A0;
extern u8 g_rip_1425D02A8;
extern u8 g_rip_1425D07A0;
extern u8 g_rip_1425D0E20;
extern u8 g_rip_1425D0E28;
extern u8 g_rip_1425D0E38;
extern u8 g_rip_14337F988;
extern u8 g_rip_14337F9B0;
extern u8 g_rip_14337F9B8;
u64 F_14212C970_sub_14256D9B0(u64, u64, u64, u64);
u64 F_14256D2A0_sub_14256D9B0(u64, u64, u64, u64);
u64 F_14255C8B0_sub_142574228(u64, u64, u64, u64);
extern u8 g_rip_14297F1E8;
extern u8 g_rip_14297F208;
u64 F_1403DDBD0_sub_142575D50(u64, u64, u64, u64);
u64 F_1403DF430_sub_142575D50(u64, u64, u64, u64);
u64 F_1403DF700_sub_142575D50(u64, u64, u64, u64);
u64 F_1404E0910_sub_142575D50(u64, u64, u64, u64);
u64 F_1404E0940_sub_142575D50(u64, u64, u64, u64);
u64 F_142573070_sub_142575D50(u64, u64, u64, u64);
u64 F_1425747B0_sub_142575D50(u64, u64, u64, u64);
u64 F_142577C70_sub_142575D50(u64, u64, u64, u64);
extern u8 g_rip_142C53D80;
extern u8 g_rip_142C53D81;
u64 F_14020ACA0_sub_14257A850(u64, u64, u64, u64);
u64 F_14020AD90_sub_14257A850(u64, u64, u64, u64);
u64 F_1404E0940_sub_14257D2F0(u64, u64, u64, u64);
u64 F_1404E42F0_sub_14257D2F0(u64, u64, u64, u64);
u64 F_1404E4380_sub_14257D2F0(u64, u64, u64, u64);
u64 F_14257A280_sub_14257D2F0(u64, u64, u64, u64);

u64 sub_142540450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    r8 = (u64)(rcx + 0x24);
    xmm[3] = (u64)(xmm[2]);
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x30);
    rax = F_14253DC00_sub_142540450(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rsp + 0x80));
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x88));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    xmm[6] = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14253FE00_sub_142540450(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142540AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + rcx*8));
    rdx = (u64)(r10 + rcx*8);
    rcx = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142540AC6;
    L_142540AB5:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142540AC6;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142540AB5;
    L_142540AC6:;
    rax = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142540B09;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x28) = (u16)(rdx);
    rax = (u64)(r10 + r11*8);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(r9);
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_142541B70_sub_142540AA0(rcx, rdx, r8, r9);
    L_142540B09:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142541C70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14 + 0x10) = (u16)((*(u16*)(r14 + 0x10)) - 1); zf = ((u16)(*(u16*)(r14 + 0x10)) == 0);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    return F_142541BCA_sub_142541C70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142542A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    r14 = (u64)(r8);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142542B80;
    rcx = (u64)(*(u16*)(rdx + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142542A8C;
    rax = (u64)(*(u16*)(&g_rip_14329AE28));
    rcx = (u64)(*(u16*)(rax + 0x20));
    L_142542A8C:;
    rax = (u64)(u32)(*(u16*)(rcx + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142542B80;
    rbx = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142542B80;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_142542B80;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(*(u16*)(r14 + 0x10));
    r8 = (u64)(u32)(0x101ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xe0)))(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x70);
    rdi = (u64)(0xffffffffffffffffULL);
    L_142542AE0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142542AE0;
    { u64 _a = (u64)(rdi), _b = (u64)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142542B80;
    rsi = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(rdi + 1);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142542B80;
    rbx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rbx);
    r8 = (u64)(rdi);
    rax = F_1404FFC70_sub_142542A50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142542B80;
    { u8 _a = (u8)(*(u8*)(rbx + rdi)), _b = (u8)(0x3aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rbx + rdi);
    if (!zf) goto L_142542B80;
    rax = (u64)(rsi - 1);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142542B80;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142542B42;
    L_142542B35:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (cf) goto L_142542B80;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142542B35;
    L_142542B42:;
    xmm[0] = (u64)(*(u16*)(r14));
    r9 = (u64)(rsp + 0x30);
    rsi = (u64)(((rsi) - (rdi)));
    zf = ((u64)(rsi) == (u64)(rdi)); cf = ((u64)(rsi) < (u64)(rdi)); sf = ((u64)(((rsi) - (rdi))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(r14 + 0x10));
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[1]);
    r8 = (u64)(rsi - 1);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_141C50170_sub_142542A50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142542B80;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_142542B82;
    L_142542B80:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142542B82:;
    r11 = (u64)(rsp + 0x180);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142544040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_186D84F46_sub_142544040(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x7d) = (u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x7d)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142545ABB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rax = F_14020A000_sub_142545ABB(rcx, rdx, r8, r9);
    goto L_142545B02;
    rcx = (u64)(r12);
    *(u16*)(rbx) = (u16)(0xeULL);
    *(u16*)(rbx + 8) = (u16)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(0x174ULL);
    rax = F_14020A000_sub_142545ABB(rcx, rdx, r8, r9);
    goto L_142545B02;
    *(u16*)(rcx) = (u16)(0xbULL);
    *(u16*)(rcx + 0x10) = (u16)(0x137ULL);
    rsi = (u64)((u64)(&g_rip_142978A90));
    *(u16*)(rcx + 8) = (u16)(rsi);
    L_142545B02:;
    rax = (u64)(rbx);
    return rax;
}

u64 sub_142546430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rcx = (u64)(u32)(rdi + 0x28);
    rax = F_142546210_sub_142546430(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142546491;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0xc) = (u16)((u32)(rdi));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u8*)(rax + 8) = (u8)((u8)(rdi));
    rax = (u64)((u64)(&g_rip_142978F68));
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(xmm[1]);
    goto L_142546494;
    L_142546491:;
    rbx = (u64)(rdi);
    L_142546494:;
    r9 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rbx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1425464E1;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425464C5;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(r9 + 0xc)); *(u16*)(r9 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1425464C5;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425464C5;
    rax = (u64)(*(u16*)(r9));
    rdx = (u64)(u32)(rdi + 2);
    rcx = (u64)(r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1425464C5:;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    r9 = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425464E1;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    r9 = (u64)(*(u16*)(rsp + 0x60));
    L_1425464E1:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsp + 0x60);
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    r8 = (u64)(r9 + 8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142546529;
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    r8 = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142546529;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142546529;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(r8 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    L_142546529:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14254B550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rbx - 0x3ef00f3a)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x83ULL)));
    zf = ((u8)((((u8)(rax)) | (0x83ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = 0;
    *(u16*)(rbp + 0xf) = (u16)(((*(u16*)(rbp + 0xf)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0xf)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0xf)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14254B56C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14254B56C:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14254F870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14027CD60_sub_14254F870(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x3b8));
    *(u16*)(rsi + 0x48) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x20) = (u16)((*(u16*)(rdi + 0x20)) + 1); zf = ((u16)(*(u16*)(rdi + 0x20)) == 0);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi) = (u16)(rcx);
    *(u16*)(rsi + 8) = (u16)(r12);
    *(u16*)(rsi + 0x10) = (u16)(r12);
    *(u8*)(rsi + 0x18) = (u8)((u8)(r12));
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254F8AA;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(rsi);
    goto L_14254F8CF;
    L_14254F8AA:;
    *(u16*)(r14) = (u16)(rsi);
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254F8C0;
    rax = (u64)(rcx + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254F8C0;
    *(u16*)(rdi + 8) = (u16)(rsi);
    L_14254F8C0:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254F8D3;
    rax = (u64)(rcx + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14254F8D3;
    L_14254F8CF:;
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    L_14254F8D3:;
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_14036E320_sub_14254F870(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x3c0));
    r14 = (u64)(*(u16*)(rsp + 0x380));
    { u16 _a = (u16)(*(u16*)(rsp + 0x50)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14254F90D;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14254F870(rcx, rdx, r8, r9);
    L_14254F90D:;
    rdx = (u64)(*(u16*)(r15));
    rcx = (u64)(rsp + 0x70);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x70) = (u16)(r12);
    *(u16*)(rbp + 8) = (u16)(xmm[0]);
    *(u16*)(rbp - 8) = (u16)(r12);
    *(u16*)(rbp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rbp) = (u16)(r12);
    *(u16*)(rbp + 0x18) = (u16)(r12);
    *(u16*)(rbp + 0x20) = (u16)((u32)(r12));
    *(u16*)(rbp + 0x38) = (u16)(r12);
    rax = F_14212B230_sub_14254F870(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142979430));
    *(u16*)(rbp + 0x40) = (u16)(r12);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142979250));
    rax = (u64)(rbp + 0x78);
    *(u16*)(rbp + 0x58) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x50) = (u16)(rax);
    rcx = (u64)(rbp + 0x40);
    rax = (u64)((u64)(&g_rip_1426E85E8));
    *(u16*)(rbp + 0x60) = (u16)(r12);
    r8 = (u64)(u32)(0x1b7ULL);
    *(u16*)(rbp + 0x70) = (u16)(rax);
    *(u16*)(rbp + 0x68) = (u16)(2ULL);
    rax = F_1403DF430_sub_14254F870(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x70);
    rcx = (u64)(rbp + 0x40);
    rax = F_1425869D0_sub_14254F870(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x40);
    rax = F_1403DF700_sub_14254F870(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x40);
    rax = F_1403DDBD0_sub_14254F870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 8));
    r12 = (u64)(*(u16*)(rsp + 0x388));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14254F9D1;
    rax = F_14020A000_sub_14254F870(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x390ULL)));
    zf = ((u64)(((rsp) + (0x390ULL))) == 0); sf = ((u64)(((rsp) + (0x390ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0x48) = (u16)(((*(u16*)(rax + 0x48)) | (6ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48)) | (6ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48)) | (6ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14254F9D1:;
    rsp = (u64)(((rsp) + (0x390ULL)));
    zf = ((u64)(((rsp) + (0x390ULL))) == 0); sf = ((u64)(((rsp) + (0x390ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142553D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x488) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142553D80(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(([&](){ double _fr = (double)(i32)(*(u16*)(rbx + 0x1a8)); return *(u64*)&_fr; })());
    xmm[1] = (u64)(0);
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_14269F730)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_142553EEF;
    rdx = (u64)(*(u16*)(rbx + 0x498));
    rcx = (u64)(rbx + 0x468);
    r9 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    r8 = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_142555D00_sub_142553D80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(r12);
    *(u16*)(rbx + 0x488) = (u16)(rax);
    *(u16*)(rbx + 0x498) = (u16)(0ULL);
    rax = F_1404E0940_sub_142553D80(rcx, rdx, r8, r9);
    r12 = (u64)(rbx + 0x10);
    rcx = (u64)(r12);
    rax = F_1404E0910_sub_142553D80(rcx, rdx, r8, r9);
    r15 = (u64)(rbx + 0x2a8);
    rbx = (u64)(*(u16*)(r15 + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142553EEA;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    L_142553E30:;
    rdi = (u64)(*(u16*)(rbx + 0x18));
    r14 = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142553EAD;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142553E52;
    L_142553E44:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rdi + 8))) { *(u16*)(rdi + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rdi + 8)); zf = 0; }
    if (zf) goto L_142553E55;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142553E44;
    L_142553E52:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142553E55:;
    rbp = (u64)(rsp + 0x50);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E4380_sub_142553D80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_142553D80(rcx, rdx, r8, r9);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(r14);
    rax = F_14255C500_sub_142553D80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142553ECE;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142553ECE;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    goto L_142553ECE;
    L_142553EAD:;
    rax = F_1404E4380_sub_142553D80(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_142553D80(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_14255C500_sub_142553D80(rcx, rdx, r8, r9);
    L_142553ECE:;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142553E30;
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    L_142553EEA:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    L_142553EEF:;
    rcx = (u64)(r12);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142553D80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142554560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1425545B1;
    rdi = (u64)(((rdi) + (rdi)));
    zf = ((u64)(((rdi) + (rdi))) == 0); sf = ((u64)(((rdi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425545E3;
    rax = (u64)(*(u16*)(rsi + rdi*8));
    *(u16*)(rdx) = (u16)(rax);
    r8 = (u64)(*(u16*)(rsi + rdi*8 + 8));
    *(u16*)(rdx + 8) = (u16)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425545E3;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425545E0;
    L_1425545A0:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(r8 + 8))) { *(u16*)(r8 + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(r8 + 8)); zf = 0; }
    if (zf) goto L_1425545E3;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425545A0;
    goto L_1425545E0;
    L_1425545B1:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425545E3;
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rdx) = (u16)(rax);
    r8 = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rdx + 8) = (u16)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425545E3;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425545E0;
    L_1425545D1:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(r8 + 8))) { *(u16*)(r8 + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(r8 + 8)); zf = 0; }
    if (zf) goto L_1425545E3;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425545D1;
    L_1425545E0:;
    *(u16*)(rdx) = (u16)(rbp);
    L_1425545E3:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142555DA1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (r8)));
    zf = ((u64)(((rax) | (r8))) == 0); sf = ((u64)(((rax) | (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_142555DBE;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rdx); return *(u64*)&_fr; })());
    goto L_142555DD3;
    L_142555DBE:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_142555DD3:;
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa / _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1425F7718)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    *(u16*)(rbx + 0x10) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142555E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(r9));
    goto L_142555EAF;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    xmm[6] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_142555E1F;
    xmm[6] = (u64)(([&](){ double _fr = (double)(long long)(rdx); return *(u64*)&_fr; })());
    goto L_142555E34;
    L_142555E1F:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[6] = (u64)(([&](){ u64 _ua = (u64)(xmm[6]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_142555E34:;
    xmm[6] = (u64)(([&](){ u64 _ua = (u64)(xmm[6]), _ub = (u64)(*(u16*)(&g_rip_1425E79F0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(&g_rip_1426D8850));
    xmm[1] = (u64)(xmm[6]);
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(*(u16*)(&g_rip_14297A678)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rax = F_140544320_sub_142555E00(rcx, rdx, r8, r9);
    xmm[2] = (u64)(xmm[0]);
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_142555E66;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rdi); return *(u64*)&_fr; })());
    goto L_142555E7B;
    L_142555E66:;
    rax = (u64)(rdi);
    rdi = (u64)(u32)((((u32)(rdi)) & (1ULL)));
    zf = ((u32)((((u32)(rdi)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdi)));
    zf = ((u64)(((rax) | (rdi))) == 0); sf = ((u64)(((rax) | (rdi))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_142555E7B:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7B90));
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa / _fb; return *(u64*)&_fr; })());
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa - _fb; return *(u64*)&_fr; })());
    xmm[2] = (u64)(([&](){ u64 _ua = (u64)(xmm[2]), _ub = (u64)(*(u16*)(rbx + 0x10)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[2]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(r14));
    rcx = (u64)(((rcx) + (r15)));
    zf = ((u64)(((rcx) + (r15))) == 0); sf = ((u64)(((rcx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsi));
    L_142555EAF:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14255620B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0xb8) = (u16)(rbp);
    *(u16*)(rcx + 0xc0) = (u16)(rbp);
    *(u16*)(rcx + 0xc8) = (u16)(rbp);
    rax = F_14212AF50_sub_14255620B(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (0x1a0ULL)));
    zf = ((u64)(((rdi) + (0x1a0ULL))) == 0); sf = ((u64)(((rdi) + (0x1a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x1a0ULL)));
    zf = ((u64)(((rbx) + (0x1a0ULL))) == 0); sf = ((u64)(((rbx) + (0x1a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rbp);
    *(u16*)(rdi) = (u16)(rdi);
    *(u16*)(rdi + 8) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(rbx));
    xmm[1] = (u64)(*(u16*)(rdi));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rbx) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142556265;
    *(u16*)(rdi + 8) = (u16)(rdi);
    *(u16*)(rdi) = (u16)(rdi);
    goto L_142556273;
    L_142556265:;
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax) = (u16)(rdi);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + 8) = (u16)(rdi);
    L_142556273:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rbx + 8) = (u16)(rbx);
    *(u16*)(rbx) = (u16)(rbx);
    rax = (u64)(*(u16*)(r15 + 0x1c0));
    *(u16*)(rsi + 0x1d0) = (u16)(rax);
    *(u16*)(r15 + 0x1c0) = (u16)(rbp);
    rax = (u64)(*(u16*)(r15 + 0x1c8));
    *(u16*)(rsi + 0x1d8) = (u16)(rax);
    goto L_1425562A7;
    rsi = (u64)(rbp);
    L_1425562A7:;
    rcx = (u64)(*(u16*)(r14));
    r15 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_142556350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_142556D80_sub_142556350(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x110ULL);
    rax = F_142546210_sub_142556350(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425563FC;
    *(u8*)(rax + 8) = (u8)((u8)(rdi));
    *(u16*)(rax + 0xc) = (u16)((u32)(rdi));
    rax = (u64)((u64)(&g_rip_14297A980));
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)(rbx + 0x18);
    *(u16*)(rcx + 0x10) = (u16)(rdi);
    *(u16*)(rcx) = (u16)(rcx);
    *(u16*)(rcx + 8) = (u16)(rcx);
    xmm[1] = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x38) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1425563CA;
    *(u16*)(rcx + 8) = (u16)(rcx);
    *(u16*)(rcx) = (u16)(rcx);
    goto L_1425563D8;
    L_1425563CA:;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rax + 8) = (u16)(rcx);
    L_1425563D8:;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rbx + 0x30);
    rax = (u64)(rsp + 0x38);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = F_142556D80_sub_142556350(rcx, rdx, r8, r9);
    goto L_1425563FF;
    L_1425563FC:;
    rbx = (u64)(rdi);
    L_1425563FF:;
    rcx = (u64)(*(u16*)(rbp + 0x50));
    rdi = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142556445;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255642B;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255642B;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255642B;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rdi + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14255642B:;
    *(u16*)(rbp + 0x50) = (u16)(rbx);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142556445;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    rcx = (u64)(*(u16*)(rbp + 0x50));
    L_142556445:;
    rbx = (u64)(rcx + 0x10);
    rcx = (u64)(*(u16*)(rbp - 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142556457;
    rax = F_14020A000_sub_142556350(rcx, rdx, r8, r9);
    L_142556457:;
    rcx = (u64)(*(u16*)(rsp + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255647C;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14255647C;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255647C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14255647C:;
    rcx = (u64)(rsp + 0x38);
    rax = F_14255C620_sub_142556350(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rbp + 0x50);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)(rbx + 8);
    rcx = (u64)(rsi);
    r9 = (u64)(rbx);
    rdx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425564C6;
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425564C6;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425564C6;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1425564C6:;
    r11 = (u64)(rsp + 0x130);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142557B04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142557B2C;
    *(u16*)(rcx + 8) = (u16)(rcx);
    *(u16*)(rcx) = (u16)(rcx);
    return F_142557B3A_sub_142557B04(rcx, rdx, r8, r9);
    L_142557B2C:;
    rax = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_14255F660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_14297AE60));
    *(u16*)(rcx + 8) = (u16)((u32)(rsi));
    rbx = (u64)(r9);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(rcx + 0x20) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x28) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r8 + 0xa8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_14212AEE0_sub_14255F660(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rsp + 0x70));
    *(u8*)(rdi + 0x108) = (u8)((u8)(rax));
    rax = (u64)(rdi + 0x110);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    rax = (u64)(rdi + 0x128);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax) = (u16)(rax);
    *(u16*)(rax + 8) = (u16)(rax);
    rax = (u64)(rdi);
    *(u16*)(rdi + 0x100) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x140) = (u16)(rsi);
    *(u16*)(rdi + 0x148) = (u16)(rsi);
    *(u16*)(rdi + 0x150) = (u16)(rsi);
    *(u16*)(rdi + 0x158) = (u16)(rsi);
    *(u16*)(rdi + 0x160) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14255F81A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)((*(u16*)(rdx + 8)) + 1); zf = ((u16)(*(u16*)(rdx + 8)) == 0);
    *(u16*)(rcx + 0x18) = (u16)(r8);
    rsi = (u64)(u32)(1ULL);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rdx = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdi + 0x28) = (u16)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255F846;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdx + 0xc)); *(u16*)(rdx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    L_14255F846:;
    rax = (u64)(*(u16*)(r9));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rcx = (u64)(*(u16*)(r9 + 8));
    *(u16*)(rdi + 0x38) = (u16)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255F861;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    L_14255F861:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(rdi + 0x68);
    rax = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x28);
    *(u16*)(rdi + 0x40) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdi + 0x48) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rdi + 0x58) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    *(u16*)(rdi + 0x60) = (u16)((u32)(rax));
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 0x88) = (u16)(rbp);
    *(u16*)(rcx + 0x90) = (u16)(rbp);
    *(u16*)(rcx + 0x98) = (u16)(rbp);
    *(u16*)(rcx + 0xa0) = (u16)(rbp);
    *(u16*)(rcx + 0xa8) = (u16)(rbp);
    *(u16*)(rcx + 0xb0) = (u16)((u32)(rbp));
    *(u16*)(rcx + 0xb8) = (u16)(rbp);
    *(u16*)(rcx + 0xc0) = (u16)(rbp);
    *(u16*)(rcx + 0xc8) = (u16)(rbp);
    rax = F_14212B0B0_sub_14255F81A(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xf8));
    *(u16*)(rdi + 0x138) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x100));
    *(u16*)(rdi + 0x140) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x108));
    *(u16*)(rdi + 0x148) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x110));
    *(u16*)(rdi + 0x150) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x118));
    *(u16*)(rdi + 0x158) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x11c));
    *(u16*)(rdi + 0x15c) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi + 0x160) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14255F937;
    { u64 _xt = (u64)(*(u16*)(rax + 8)); *(u16*)(rax + 8) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    L_14255F937:;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    xmm[0] = (u64)(0);
    rax = (u64)(*(u16*)(rsp + 0x68));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x168) = (u16)((u16)(rbp));
    *(u16*)(rdi + 0x170) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdi + 0x178) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rdi + 0x180) = (u16)(rbp);
    *(u16*)(rdi + 0x190) = (u16)(rbp);
    *(u16*)(rdi + 0x1a0) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x1b4) = (u16)(rbp);
    *(u8*)(rdi + 0x188) = (u8)((u8)(rbp));
    *(u16*)(rdi + 0x198) = (u16)((u16)(rbp));
    *(u16*)(rdi + 0x1a4) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x1c0) = (u16)(rbp);
    *(u16*)(rdi + 0x248) = (u16)(rbp);
    *(u16*)(rdi + 0x250) = (u16)(rbp);
    *(u16*)(rdi + 0x258) = (u16)(rbp);
    *(u16*)(rdi + 0x260) = (u16)(rbp);
    *(u16*)(rdi + 0x268) = (u16)(rbp);
    *(u16*)(rdi + 0x270) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x278) = (u16)(rbp);
    *(u16*)(rdi + 0x280) = (u16)(rbp);
    *(u16*)(rdi + 0x288) = (u16)(rbp);
    *(u16*)(rdi + 0x290) = (u16)(rbp);
    rax = (u64)(*(u16*)(&g_rip_14297AE48));
    *(u16*)(rdi + 0x298) = (u16)(rax);
    rax = (u64)(*(u16*)(&g_rip_14297AE48));
    *(u16*)(rdi + 0x2a0) = (u16)(rax);
    *(u8*)(rdi + 0x2a8) = (u8)((u8)(rbp));
    *(u16*)(rdi + 0x2b0) = (u16)(rbp);
    *(u16*)(rdi + 0x2b8) = (u16)(rbp);
    *(u16*)(rdi + 0x2c8) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x2e0) = (u16)(rbp);
    rax = (u64)(*(u16*)(&g_rip_14297DF90));
    *(u16*)(rdi + 0x2e8) = (u16)(rax);
    *(u16*)(rdi + 0x2f0) = (u16)(rbp);
    rax = (u64)(*(u16*)(&g_rip_14297DF90));
    *(u16*)(rdi + 0x2f8) = (u16)(rax);
    rax = (u64)(rdi);
    *(u8*)(rdi + 0x300) = (u8)((u8)(rbp));
    return rax;
}

u64 sub_14256BEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r13 + 0x1a0);
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsi + 8) = (u16)(rsi);
    *(u16*)(rsi) = (u16)(rsi);
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14256BEEF;
    L_14256BED0:;
    rbx = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_142C53A28));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14256BEB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14256BED0;
    L_14256BEEF:;
    rax = (u64)(*(u16*)(rbp + 0x118));
    xmm[0] = (u64)(*(u16*)(rbp + 0x108));
    *(u16*)(rsi) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14256D9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0xe60ULL)));
    zf = ((u64)(rsp) == (u64)(0xe60ULL)); cf = ((u64)(rsp) < (u64)(0xe60ULL)); sf = ((u64)(((rsp) - (0xe60ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_14337F988));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0128)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsi + 0xf8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256D9E4;
    { u8 _a = (u8)(*(u8*)(&g_rip_14337F9B8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14256DA31;
    L_14256D9E4:;
    { u16 _a = (u16)(*(u16*)(&g_rip_14337F9B0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256DA45;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0x10000000ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_14337F9B0));
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14256DA2C;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256DA22;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E38)))(rcx, rdx, r8, r9);
    L_14256DA22:;
    rcx = (u64)(rbx);
    *(u16*)(&g_rip_14337F9B0) = (u16)(rbx);
    L_14256DA2C:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256DA45;
    L_14256DA31:;
    rcx = (u64)((u64)(&g_rip_14337F988));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14256DB49;
    L_14256DA45:;
    *(u16*)(rsp + 0xe70) = (u16)(rdi);
    rdx = (u64)(rsp + 0x60);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0xe78) = (u16)(r14);
    xmm[0] = (u64)(0);
    *(u16*)(rsi + 0x108) = (u16)(rdi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 0x110) = (u16)(rdi);
    r8 = (u64)(u32)(0x200ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    r9 = (u64)(u32)(rdi + 0x7f);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_14212C970_sub_14256D9B0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x260);
    *(u16*)(rsp + 0x28) = (u16)(0x1ffULL);
    rbx = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfde9ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(rsi + 0xf8);
    rdx = (u64)(rsp + 0x260);
    *(u16*)(rsp + rcx*2 + 0x260) = (u16)((u16)(rdi));
    rcx = (u64)(*(u16*)(&g_rip_14337F9B0));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E20)))(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14256DB99;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2f94ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256DB5E;
    rcx = (u64)((u64)(&g_rip_14337F988));
    *(u8*)(&g_rip_14337F9B8) = (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    L_14256DB14:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14256DB16:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r14 = (u64)(*(u16*)(rsp + 0xe78));
    rdi = (u64)(*(u16*)(rsp + 0xe70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256DB36;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07A0)))(rcx, rdx, r8, r9);
    L_14256DB36:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256DB46;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D07A0)))(rcx, rdx, r8, r9);
    L_14256DB46:;
    rax = (u64)(u32)((u8)(rbx));
    L_14256DB49:;
    r11 = (u64)(rsp + 0xe60);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14256DB5E:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2eefULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256DB99;
    *(u16*)(rsi + 0x114) = (u16)(1ULL);
    r9 = (u64)(rsp + 0x40);
    rcx = (u64)(*(u16*)(&g_rip_14337F9B0));
    r8 = (u64)(rsi + 0xf8);
    rdx = (u64)(rsp + 0x260);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0E20)))(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_14256DB99:;
    rcx = (u64)((u64)(&g_rip_14337F988));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256DB14;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256DBC0;
    rbx = (u64)(u32)((u8)(rax));
    goto L_14256DB16;
    L_14256DBC0:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14256DB14;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    r9 = (u64)(rbx);
    L_14256DBD1:;
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u16 _a = (u16)(*(u16*)(r8 + r9*2)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256DBD1;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = (u64)(rsp + 0x660);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0x3ffULL);
    rcx = (u64)(u32)(0xfde9ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A8)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)((long long)(i32)((u32)(rax)));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256DC4F;
    L_14256DC14:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u16 _a = (u16)(*(u16*)(r8 + rbx*2)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14256DC14;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = (u64)(rsp + 0xa60);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r9 = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(0x3ffULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfde9ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A8)))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    L_14256DC4F:;
    rax = (u64)((long long)(i32)((u32)(rdi)));
    r8 = (u64)(rsp + 0x660);
    rdx = (u64)(rsp + 0xa60);
    *(u8*)(rsp + rbp + 0x660) = (u8)(0ULL);
    rcx = (u64)(rsi);
    *(u8*)(rsp + rax + 0xa60) = (u8)(0ULL);
    rax = F_14256D2A0_sub_14256D9B0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14256DB14;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_14256DB16;
    return rax;
}

u64 sub_142573420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    *(u16*)(r11 + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    *(u16*)(r11 + 8) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(*(u16*)(rcx + 0x30));
    r9 = (u64)(rsp + 0x30);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r11 + 8);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x44) = (u16)(rbp);
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rdx));
    return rax;
}

u64 sub_142574228(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    goto L_142574378;
    rdx = (u64)(rsp + 0x30);
    rax = F_14255C8B0_sub_142574228(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rax + 8));
    rbx = (u64)(u32)(r14 - 1);
    *(u16*)(rax) = (u16)(r14);
    *(u16*)(rax + 8) = (u16)(r14);
    rdi = (u64)(*(u16*)(rbp + 0x38));
    *(u16*)(rbp + 0x30) = (u16)(rcx);
    *(u16*)(rbp + 0x38) = (u16)(rdx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142574289;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142574289;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142574289;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142574289:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425742BD;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1425742BD;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1425742BD;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1425742BD:;
    rcx = (u64)(*(u16*)(rbp + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257437B;
    rdx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    rax = F_14255C8B0_sub_142574228(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 8));
    r15 = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142574301;
    rax = (u64)(u32)(*(u16*)(rsi + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1425742FE;
    L_1425742F0:;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rsi + 8))) { *(u16*)(rsi + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rsi + 8)); zf = 0; }
    if (zf) goto L_142574301;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1425742F0;
    L_1425742FE:;
    r15 = (u64)(r14);
    L_142574301:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142574335;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142574335;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142574335;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142574335:;
    rdi = (u64)(*(u16*)(rbp + 0x80));
    *(u16*)(rbp + 0x78) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbp + 0x80) = (u16)(rsi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257437B;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14257437B;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rbx)))); rbx = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rbx - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14257437B;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    L_142574378:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14257437B:;
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_142575D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x190);
    rsp = (u64)(((rsp) - (0x290ULL)));
    zf = ((u64)(rsp) == (u64)(0x290ULL)); cf = ((u64)(rsp) < (u64)(0x290ULL)); sf = ((u64)(((rsp) - (0x290ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x1c0) = (u16)(0xffffffffffffffffULL);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r13));
    rcx = (u64)(*(u16*)(rcx + 0x30));
    xmm[0] = (u64)(0);
    rsi = (u64)(r9);
    *(u16*)(rsp + 0x44) = (u16)(r13);
    r12 = (u64)(r8);
    r15 = (u64)(rdx);
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    { u8 _a = (u8)(*(u8*)(rbx + 0x13d)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142575E17;
    rax = (u64)((u64)(&g_rip_14297F1E8));
    *(u16*)(r9) = (u16)(1ULL);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297EF30));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x21cULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(r13);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    rax = F_1403DF430_sub_142575D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142575D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_142575D50(rcx, rdx, r8, r9);
    goto L_142575EE5;
    L_142575E17:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(rbp + 0x1c0);
    *(u16*)(rsp + 0x2c8) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142575F82;
    rcx = (u64)(rbx + 0x88);
    *(u16*)(rsp + 0x2d0) = (u16)(r14);
    rax = F_1404E0910_sub_142575D50(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x13d)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142575EFD;
    rax = (u64)((u64)(&g_rip_14297F208));
    *(u16*)(rsi) = (u16)(1ULL);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_14297EF30));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    rax = (u64)((u64)(&g_rip_1425E9A08));
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x231ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(r13);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    rax = F_1403DF430_sub_142575D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142575D50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_142575D50(rcx, rdx, r8, r9);
    L_142575EC9:;
    rcx = (u64)(rbx + 0x88);
    rax = F_1404E0940_sub_142575D50(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x2d0));
    L_142575EDD:;
    rdi = (u64)(*(u16*)(rsp + 0x2c8));
    L_142575EE5:;
    rbx = (u64)(*(u16*)(rsp + 0x2d8));
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142575EFD:;
    rdi = (u64)(rbx + 0xe8);
    rax = (u64)(0x7fffffffffffffffULL);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142575F2D;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rdi);
    rax = F_142577C70_sub_142575D50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    L_142575F2D:;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rdi))));
    zf = ((u64)(((rdx) + (*(u16*)(rdi)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rdi)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142575F59;
    rcx = (u64)(*(u16*)(rbp + 0x1e0));
    *(u16*)(rdx) = (u16)(r15);
    *(u16*)(rdx + 8) = (u16)(r12);
    *(u16*)(rdx + 0x10) = (u16)(rsi);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx + 0x18) = (u16)(rax);
    *(u16*)(rcx) = (u16)(r13);
    rax = (u64)(*(u16*)(rdi + 8));
    L_142575F59:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(u32)(1ULL);
    *(u16*)(rdi + 8) = (u16)(rax);
    rdx = (u64)(r15);
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    goto L_142575EC9;
    L_142575F82:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142575FB0;
    rax = (u64)(*(u16*)(rbp + 0x1c0));
    r9 = (u64)((u64)(&g_rip_1425E1615));
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = F_142573070_sub_142575D50(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_142575FB0:;
    rcx = (u64)(rbx + 0x88);
    rax = F_1404E0910_sub_142575D50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x1e0));
    rcx = (u64)(rbx);
    rax = F_1425747B0_sub_142575D50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142575FE2;
    { u8 _a = (u8)(*(u8*)(rbx + 0x13c)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142575FE2;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_142575FE2:;
    rcx = (u64)(rbx + 0x88);
    rax = F_1404E0940_sub_142575D50(rcx, rdx, r8, r9);
    goto L_142575EDD;
    return rax;
}

u64 sub_14257A850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14257A969;
    rax = (u64)(0x3fffffffffffffffULL);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rdx = (u64)(r10);
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_142C53D81));
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C53D80));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14257A8C6;
    L_14257A8B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14257A8B0;
    L_14257A8C6:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C53D80));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_14257A850(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rbp = (u64)(rax);
    r10 = (u64)(*(u16*)(rbx + 0x38));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*8);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14257A936;
    L_14257A910:;
    xmm[0] = (u64)(*(u16*)(r10));
    r9 = (u64)(r9 + 0x18);
    *(u16*)(r9 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r10 + 0x10));
    r10 = (u64)(((r10) + (0x18ULL)));
    zf = ((u64)(((r10) + (0x18ULL))) == 0); sf = ((u64)(((r10) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14257A910;
    r10 = (u64)(*(u16*)(rbx + 0x38));
    L_14257A936:;
    rax = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14257A959;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C53D80));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14257A850(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x48));
    L_14257A959:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbx + 0x48) = (u16)(rax);
    L_14257A969:;
    rdx = (u64)(*(u16*)(rbx + 0x40));
    rax = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(rdx + rdx*2);
    r8 = (u64)(rax + rcx*8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14257D2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi + 0x10);
    rax = F_14257A280_sub_14257D2F0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u16*)(rax) = (u16)(r15);
    rax = F_1404E4380_sub_14257D2F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1404E42F0_sub_14257D2F0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 8) = (u16)(rax);
    rcx = (u64)(rbp + 0x190);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r15);
    { u16 _d = (u16)(*(u16*)(rbx + 0x10)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp + 0x190) = (u16)(rax);
    if (!cf) { rcx = (u64)(rbx); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(u32)(0x18ULL);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = (u64)(r15);
    { u16 _d = (u16)(*(u16*)(rbx + 8)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    rdx = (u64)(rbp + 0x190);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbp + 0x190) = (u16)(rax);
    rax = (u64)(u32)(0x10ULL);
    if (!cf) { rdx = (u64)(rbx); }
    r8 = (u64)(*(u16*)(rdx));
    *(u16*)(rdi + 0x28) = (u16)(r8);
    *(u16*)(rdi + 0x18) = (u16)(r8);
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rdi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(u32)((u32)(rcx)); }
    rax = (u64)(*(u16*)(rax + rdi));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x2a0));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14257D2F0(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
