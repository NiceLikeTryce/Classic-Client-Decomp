#include "wow/types.h"

namespace wow {

extern void T_sub_1404C2AE0();
void sub_1404C2AE0() { T_sub_1404C2AE0(); }
extern void T_sub_1404C2AF0();
void sub_1404C2AF0() { T_sub_1404C2AF0(); }
extern void T_sub_1404C2B10();
void sub_1404C2B10() { T_sub_1404C2B10(); }
extern void T_sub_1404C2B20();
void sub_1404C2B20() { T_sub_1404C2B20(); }
extern void T_sub_1404C2B30();
void sub_1404C2B30() { T_sub_1404C2B30(); }
extern void T_sub_1404C3EC0(void*);
void sub_1404C3EC0(u8* p) { T_sub_1404C3EC0(p + (16)); }
extern void (*pf_sub_1404E0F20)();
void sub_1404E0F20() { pf_sub_1404E0F20(); }
extern void (*pf_sub_1404E0F60)();
void sub_1404E0F60() { pf_sub_1404E0F60(); }
extern void T_sub_1404E1C40();
void sub_1404E1C40() { T_sub_1404E1C40(); }
extern void T_sub_1404E8A80();
void sub_1404E8A80() { T_sub_1404E8A80(); }
extern void T_sub_1404E8BD0();
void sub_1404E8BD0() { T_sub_1404E8BD0(); }
extern void T_sub_1404E8EC0();
void sub_1404E8EC0() { T_sub_1404E8EC0(); }
extern void T_sub_1404E8ED0();
void sub_1404E8ED0() { T_sub_1404E8ED0(); }
extern void (*pf_sub_1404F1330)();
void sub_1404F1330() { pf_sub_1404F1330(); }

extern void T_sub_1404DFA90(void*, u32, void*);
void sub_1404DFA90(void* a, void* b) { T_sub_1404DFA90(a, 0x30c, b); }
extern void T_sub_1404E0FE0(void*, u32, void*);
void sub_1404E0FE0(void* a, void* b) { T_sub_1404E0FE0(a, 0x110, b); }

extern void T_sub_1404CDC20(void*);
void sub_1404CDC20(u8* p) { T_sub_1404CDC20(*reinterpret_cast<void**>(p + 0x20)); }
extern void T_sub_1404E0FD0(void*, u32, void*);
void sub_1404E0FD0(void* a, void* b) { T_sub_1404E0FD0(a, 0x110, b); }

extern const char* tb_sub_1404D0920[]; extern const char fb_sub_1404D0920[];
const char* sub_1404D0920(u8 c) { return c < 6 ? tb_sub_1404D0920[c] : fb_sub_1404D0920; }

extern void A_sub_1404C31B0(void*); extern void B_sub_1404C31B0(void*);
void sub_1404C31B0(u8* p) { A_sub_1404C31B0(p + 0x2e0); B_sub_1404C31B0(p); }

extern void T_sub_1404E8C80(void*, u32, i32);
void sub_1404E8C80(void* a, void* b) { T_sub_1404E8C80(b, 0, -6); }

extern const char* tb_sub_1404D0760[]; extern const char fb_sub_1404D0760[];
const char* sub_1404D0760(u8 c) { return c < 9 ? tb_sub_1404D0760[c] : fb_sub_1404D0760; }

extern const char* tb_sub_1404D08E0[]; extern const char fb_sub_1404D08E0[];
const char* sub_1404D08E0(u8 c) { return c < 0x31 ? tb_sub_1404D08E0[c] : fb_sub_1404D08E0; }


extern const char* tb_sub_1404D0780[]; extern const char fb_sub_1404D0780[];
const char* sub_1404D0780(u8 c) { return c < 9 ? tb_sub_1404D0780[c] : fb_sub_1404D0780; }
extern const char* tb_sub_1404D08A0[]; extern const char fb_sub_1404D08A0[];
const char* sub_1404D08A0(u8 c) { return c < 9 ? tb_sub_1404D08A0[c] : fb_sub_1404D08A0; }
extern const char* tb_sub_1404D0980[]; extern const char fb_sub_1404D0980[];
const char* sub_1404D0980(u8 c) { return c < 9 ? tb_sub_1404D0980[c] : fb_sub_1404D0980; }

extern void T_sub_1404F4C10(void*, void*, long long, u32);
void sub_1404F4C10(u8* a, u8* b, u8 c) { long long n = (b - a) >> 3; T_sub_1404F4C10(a, b, n, c); }

extern void T_sub_1404CC410(void*, u32, u32, u32, u32);
void sub_1404CC410(void* a, void* b, u32 c, u32 d, u32 e) { T_sub_1404CC410(b, e, c, d, 0x10); }

void sub_1404C4420(u8* p) { *reinterpret_cast<u64*>(p + 0x290) = 0; }

extern void T_sub_1404F9D10(void*, void*, u64);
void sub_1404F9D10(u8* a, u8* b, u8* c) { u64 d = b - a; T_sub_1404F9D10(c - d, a, d); }

extern void T_sub_1423D0870(void*, void*, u64);
void sub_1423D0870(u8* a, u8* b, u8* c) { u64 d = b - a; T_sub_1423D0870(c - d, a, d); }

extern void* T_sub_1404D09A0(); extern u8 fb_sub_1404D09A0;
void* sub_1404D09A0() { void* r = T_sub_1404D09A0(); return r ? r : &fb_sub_1404D09A0; }

struct TS_sub_1404F3FE0 { long long s; i32 ns; };
long long sub_1404F3FE0(TS_sub_1404F3FE0* t) { return t->s * 1000000000LL + t->ns; }

extern void T_sub_1404F36E0(void*);
void sub_1404F36E0(u8* p) { *p = 0; T_sub_1404F36E0(p); }

extern const char* tb_sub_1404D0820[]; extern const char fb_sub_1404D0820[];
const char* sub_1404D0820(u8 c) { return c < 0x88 ? tb_sub_1404D0820[c] : fb_sub_1404D0820; }

extern const char* tb_sub_1404D0880[]; extern const char fb_sub_1404D0880[];
const char* sub_1404D0880(u8 c) { return c < 3 ? tb_sub_1404D0880[c] : fb_sub_1404D0880; }

extern const char* tb_sub_1404D0940[]; extern const char fb_sub_1404D0940[];
const char* sub_1404D0940(u8 c) { return c < 8 ? tb_sub_1404D0940[c] : fb_sub_1404D0940; }

extern const char* tb_sub_1404D07C0[]; extern const char fb_sub_1404D07C0[];
const char* sub_1404D07C0(u8 c) { return c < 5 ? tb_sub_1404D07C0[c] : fb_sub_1404D07C0; }

extern const char* tb_sub_1404D0800[]; extern const char fb_sub_1404D0800[];
const char* sub_1404D0800(u8 c) { return c < 0xd ? tb_sub_1404D0800[c] : fb_sub_1404D0800; }

extern const char* tb_sub_1404D07A0[]; extern const char fb_sub_1404D07A0[];
const char* sub_1404D07A0(u8 c) { return c < 0xd ? tb_sub_1404D07A0[c] : fb_sub_1404D07A0; }
extern const char* tb_sub_1404D0840[]; extern const char fb_sub_1404D0840[];
const char* sub_1404D0840(u8 c) { return c < 5 ? tb_sub_1404D0840[c] : fb_sub_1404D0840; }
extern const char* tb_sub_1404D0860[]; extern const char fb_sub_1404D0860[];
const char* sub_1404D0860(u8 c) { return c < 0xd ? tb_sub_1404D0860[c] : fb_sub_1404D0860; }

extern const char* tb_sub_1404D0900[]; extern const char fb_sub_1404D0900[];
const char* sub_1404D0900(u8 c) { return c < 0xb ? tb_sub_1404D0900[c] : fb_sub_1404D0900; }

extern const char* tb_sub_1404D08C0[]; extern const char fb_sub_1404D08C0[];
const char* sub_1404D08C0(u8 c) { return c < 0xa ? tb_sub_1404D08C0[c] : fb_sub_1404D08C0; }

extern const char* tb_sub_1404D07E0[]; extern const char fb_sub_1404D07E0[];
const char* sub_1404D07E0(u8 c) { return c < 0xa ? tb_sub_1404D07E0[c] : fb_sub_1404D07E0; }

extern void A_sub_1404DD1A0(void*); extern void B_sub_1404DD1A0(void*);
u8 sub_1404DD1A0(u8* p) { A_sub_1404DD1A0(p); i32 v = *reinterpret_cast<i32*>(p + 0x18); u32 c = v & 0x7fffffff; u8 ok; if (v >= 0 && c != 0x7fffffff) { *reinterpret_cast<u32*>(p + 0x18) = c + 1; ok = 1; } else ok = 0; B_sub_1404DD1A0(p); return ok; }

extern const char* tb_sub_1404D0960[]; extern const char fb_sub_1404D0960[];
const char* sub_1404D0960(u8 c) { return c < 0x11 ? tb_sub_1404D0960[c] : fb_sub_1404D0960; }

extern void T_sub_1404CED50(void*);
void sub_1404CED50(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_1404CED50(o); }

extern void T_sub_1414DF960(void*);
void sub_1414DF960(u8* p) { void* o = *reinterpret_cast<void**>(p + 8); if (o) T_sub_1414DF960(o); }

extern void A_sub_1404DD0D0(void*); extern void B_sub_1404DD0D0(void*, void*); extern void T_sub_1404DD0D0(void*); void sub_1404DD0D0(u8* p) { A_sub_1404DD0D0(p); u32 r8 = *reinterpret_cast<u32*>(p + 0x18); while ((r8 & 0x7fffffff) != 0x7fffffff && !(r8 >> 31)) { B_sub_1404DD0D0(p + 8, p); r8 = *reinterpret_cast<u32*>(p + 0x18); } *reinterpret_cast<u32*>(p + 0x18) = ((r8 & 0x7fffffff) + 1) | (r8 & 0x80000000); T_sub_1404DD0D0(p); }


void* sub_1404CC230(u8* p, u64* d) { *d = *reinterpret_cast<u64*>(p + 0x14); return d; }

extern void** A_sub_1404CCCB0(); void* sub_1404CCCB0() { return *A_sub_1404CCCB0(); }


u32 sub_1404D5F00(void** p, void*, void*, void*, void* a5) { *p = a5; return 6; }

u32 sub_1404D5F10(void** p, void*, void*, void*, void* a5) { *p = a5; return 8; }

u32 sub_1404D5F20(void** p, void*, void*, void*, void* a5) { *p = a5; return 9; }


extern void (*g_sub_1404F76C0)(long long); extern void T_sub_1404F76C0(long long); void sub_1404F76C0(i32 x) { if (g_sub_1404F76C0) g_sub_1404F76C0(x); else T_sub_1404F76C0(x); }

u32 sub_1404F9A50(u8* p, void* b, void* c) { if (!p || !b || !c) return 2; u8* d = *reinterpret_cast<u8**>(p + 0x1f0); if (!d) return 7; (*reinterpret_cast<void(***)(void*, void*, void*)>(d))[6](d, b, c); return 0; }






u8* sub_1404CED60(u8* p, u16* q) { long long n = *reinterpret_cast<i32*>(p + 0x18); if (n <= 0) return nullptr; u8* a = *reinterpret_cast<u8**>(p + 0x20); for (long long i = 0; i < n; ++i, a += 0x78) { if (*reinterpret_cast<u32*>(a + 0x10) == q[0] && *reinterpret_cast<u32*>(a + 0x14) == q[1] && *reinterpret_cast<u32*>(a + 0x18) == *reinterpret_cast<u8*>(q + 4)) return a; } return nullptr; }

extern void A_sub_1404D0300(u8*); u8* sub_1404D0300(u8* p, u8* q, u64, u64, u64 a, u32 b, u64* c) { *reinterpret_cast<u64*>(p + 0x10) = a; struct S { u64 x; u32 y; u8* z; } s = { a, b, p + 8 }; A_sub_1404D0300(reinterpret_cast<u8*>(&s)); *c = *reinterpret_cast<u64*>(p + 8); return q; }

u32 sub_1404F75B0(u8* p, u64, u64, u32 d) { if (!p) return 2; if (!(*reinterpret_cast<u32*>(p + 0x148) & 0x200)) return 7; u8* q = *reinterpret_cast<u8**>(p + 0x190); auto vt = *reinterpret_cast<i32 (*const**)(u8*, u64, u64, u32)>(q); return vt[4](q, 0, 0, d == 1 ? 1 : 0) ? 9 : 0; }

u8 sub_1404CA290(u8* p) { if (!p[0x40]) return 0; u8* q = *reinterpret_cast<u8**>(p + 0x48); auto vt = *reinterpret_cast<i32 (*const**)(u8*)>(q); u8 r = vt[0x68 / 8](q) != 0; p[0x40] = r; return r; }

extern u8 a_sub_1404FE600[], b_sub_1404FE600[]; u8 sub_1404FE600(u8* p) { return (u64)(p - a_sub_1404FE600) <= (u64)(b_sub_1404FE600 - a_sub_1404FE600); }

extern u8 g_rip_1426C39EC;
u64 F_1404BF8A0_sub_1404C01C0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404C01C0(u64, u64, u64, u64);
extern u8 g_rip_1426B9C78;
u64 F_1404C8EB0_sub_1404C1E00(u64, u64, u64, u64);
extern u8 g_rip_1404C35B0;
extern u8 g_rip_1425CFFB8;
extern u8 g_rip_1425D00D0;
extern u8 g_rip_1425D00E0;
extern u8 g_rip_1425E2FE8;
extern u8 g_rip_1426A3240;
extern u8 g_rip_1426C4300;
u64 F_1404C3AC0_sub_1404C2B40(u64, u64, u64, u64);
u64 F_1404C7AA0_sub_1404C2B40(u64, u64, u64, u64);
u64 F_1404CECD0_sub_1404C2B40(u64, u64, u64, u64);
u64 F_1404CF0E0_sub_1404C2B40(u64, u64, u64, u64);
u64 F_1404FF610_sub_1404C2B40(u64, u64, u64, u64);
u64 F_1404C3ED0_sub_1404C30D0(u64, u64, u64, u64);
u64 F_1404CED50_sub_1404C30D0(u64, u64, u64, u64);
u64 F_1404CF120_sub_1404C30D0(u64, u64, u64, u64);
extern u8 g_rip_1426BC4C0;
extern u8 g_rip_142BEB818;
u64 F_140209E60_sub_1404C3100(u64, u64, u64, u64);
u64 F_14020AD90_sub_1404C3100(u64, u64, u64, u64);
u64 F_1404C3ED0_sub_1404C3100(u64, u64, u64, u64);
u64 F_1404C7F40_sub_1404C3100(u64, u64, u64, u64);
u64 F_1404CED50_sub_1404C3100(u64, u64, u64, u64);
u64 F_1404CF120_sub_1404C3100(u64, u64, u64, u64);
u64 F_1404C5620_sub_1404C4180(u64, u64, u64, u64);
extern u8 g_rip_142BEB880;
u64 F_14020AD90_sub_1404C4330(u64, u64, u64, u64);
u64 F_1404C3E30_sub_1404C4330(u64, u64, u64, u64);
extern u8 g_rip_1426C4B70;
extern u8 g_rip_1426C4B98;
u64 F_1404C3780_sub_1404CC180(u64, u64, u64, u64);
u64 F_1404F6F00_sub_1404CC180(u64, u64, u64, u64);
extern u8 g_rip_1426C4D80;
u64 F_1404CD0C0_sub_1404CCB50(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1404CCB50(u64, u64, u64, u64);
u64 F_1404E0F50_sub_1404CCB50(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1404CCB50(u64, u64, u64, u64);
u64 F_140209E60_sub_1404CCBF0(u64, u64, u64, u64);
u64 F_1404CD0C0_sub_1404CCBF0(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1404CCBF0(u64, u64, u64, u64);
u64 F_1404E0F50_sub_1404CCBF0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1404CCBF0(u64, u64, u64, u64);
u64 F_1404CD0C0_sub_1404CD260(u64, u64, u64, u64);
u64 F_1404E0F20_sub_1404CD260(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1404CD260(u64, u64, u64, u64);
extern u8 g_rip_1426C4FA8;
u64 F_1404CE080_sub_1404CDBD0(u64, u64, u64, u64);
u64 F_1404F9910_sub_1404D0050(u64, u64, u64, u64);
extern u8 g_rip_1426B2C40;
extern u8 g_rip_1426BF3D0;
u64 F_1404CF8D0_sub_1404D01C0(u64, u64, u64, u64);
u64 F_1404CFC90_sub_1404D01C0(u64, u64, u64, u64);
extern u8 g_rip_1425E34F8;
u64 F_1404D7830_sub_1404D9320(u64, u64, u64, u64);
u64 F_1404D5F70_sub_1404DB650(u64, u64, u64, u64);
u64 F_1404D6BA0_sub_1404DB970(u64, u64, u64, u64);
u64 F_1404D5F70_sub_1404DBDC0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404DC0E0(u64, u64, u64, u64);
u64 F_1404E7810_sub_1404DC290(u64, u64, u64, u64);
u64 F_1404E7980_sub_1404DC290(u64, u64, u64, u64);
u64 F_1403827E0_sub_1404DC430(u64, u64, u64, u64);
u64 F_1404D34F0_sub_1404DC430(u64, u64, u64, u64);
u64 F_1403827E0_sub_1404DC5D0(u64, u64, u64, u64);
extern u8 g_rip_125A6AA29;
extern u8 g_rip_1426C8778;
u64 F_14049E750_sub_1404DCA20(u64, u64, u64, u64);
u64 F_1404D4260_sub_1404DCA20(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404DD270(u64, u64, u64, u64);
u64 F_1404DD8E0_sub_1404DDBA0(u64, u64, u64, u64);
u64 F_1404DECA0_sub_1404DDBA0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1404DDCB0(u64, u64, u64, u64);
extern u8 g_rip_1425D02A8;
extern u8 g_rip_1426CBEE0;
u64 F_1404F2DC0_sub_1404DE0B0(u64, u64, u64, u64);
u64 F_C94DE1B2_sub_1404DE0B0(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
u64 F_1404DF730_sub_1404DF440(u64, u64, u64, u64);
extern u8 g_rip_142B8AA60;
u64 F_1404E0FF0_sub_1404DF9B0(u64, u64, u64, u64);
extern u8 g_rip_1425D0040;
u64 F_1404F5773_sub_1404E05D0(u64, u64, u64, u64);
extern u8 g_rip_1425D0018;
extern u8 g_rip_1425D0190;
extern u8 g_rip_1425D01B8;
extern u8 g_rip_1425D01C0;
extern u8 g_rip_1425D01E0;
extern u8 g_rip_1425D0490;
extern u8 g_rip_1425D0498;
extern u8 g_rip_1426C8A70;
extern u8 g_rip_1425D0168;
u64 F_1404E11B0_sub_1404E1120(u64, u64, u64, u64);
u64 F_1404E1510_sub_1404E1120(u64, u64, u64, u64);
extern u8 g_rip_1425D0050;
extern u8 g_rip_1425D01D0;
extern u8 g_rip_1425D02A0;
extern u8 g_rip_1425D0B58;
u64 F_1404E19A0_sub_1404E13F0(u64, u64, u64, u64);
extern u8 g_rip_142CB7C88;
extern u8 g_rip_1425D0020;
extern u8 g_rip_1425D04F0;
extern u8 g_rip_1425D0008;
extern u8 g_rip_142B8AAB0;
u64 F_1404F42F0_sub_1404E4490(u64, u64, u64, u64);
u64 F_1404E468F_sub_1404E4690(u64, u64, u64, u64);
extern u8 g_rip_1425D0538;
u64 F_1405261C8_sub_1404E8A50(u64, u64, u64, u64);
u64 F_1404E8AD0_sub_1404E8AF0(u64, u64, u64, u64);
u64 F_1405261C0_sub_1404E8AF0(u64, u64, u64, u64);
u64 F_1404E8F07_sub_1404E8F30(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1404E8F30(u64, u64, u64, u64);
u64 F_1404E8F50_sub_1404E91C0(u64, u64, u64, u64);
u64 F_1404DEDF0_sub_1404ECD20(u64, u64, u64, u64);
u64 F_1404DEDF0_sub_1404ECDC0(u64, u64, u64, u64);
extern u8 g_rip_1425CFFD8;
extern u8 g_rip_1425D0300;
extern u8 g_rip_1426D15E8;
extern u8 g_rip_1426D15F8;
extern u8 g_rip_1426D1608;
u64 F_1404F9C30_sub_1404F6770(u64, u64, u64, u64);
extern u8 g_rip_142CB7DD0;
u64 F_14051D378_sub_1404F7750(u64, u64, u64, u64);
extern u8 g_rip_1426D17B0;
extern u8 g_rip_1426D17D0;
extern u8 g_rip_1426D17F8;
u64 F_1404F7E69_sub_1404F8035(u64, u64, u64, u64);
u64 F_1404F7E79_sub_1404F8035(u64, u64, u64, u64);
u64 F_1404F9B50_sub_1404F8035(u64, u64, u64, u64);
u64 F_1404FB210_sub_1404F8035(u64, u64, u64, u64);
u64 F_1404FB840_sub_1404F8035(u64, u64, u64, u64);
u64 F_1404FE110_sub_1404F8850(u64, u64, u64, u64);
u64 F_1404F8290_sub_1404F9910(u64, u64, u64, u64);
u64 F_1404FF610_sub_1404F9BD5(u64, u64, u64, u64);
u64 F_1404FE110_sub_1404F9BEE(u64, u64, u64, u64);
u64 F_1405387A4_sub_1404F9BEE(u64, u64, u64, u64);
u64 F_1404FE110_sub_1404FC687(u64, u64, u64, u64);
u64 F_1404FE110_sub_1404FC6A0(u64, u64, u64, u64);
extern u8 g_rip_1426D39F0;
extern u8 g_rip_1426D3A70;
extern u8 g_rip_1425CFFE0;
extern u8 g_rip_142B8AD00;
extern u8 g_rip_142B8AD04;
extern u8 g_rip_1425D10B8;
extern u8 g_rip_14298B888;
extern u8 g_rip_14298B900;
extern u8 g_rip_142CBA198;
extern u8 g_rip_1425D0130;
u64 F_14038BC80_sub_1404FEA90(u64, u64, u64, u64);
u64 F_1403A1440_sub_1404FEB60(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1404FEB60(u64, u64, u64, u64);
u64 F_14050E674_sub_1404FEB60(u64, u64, u64, u64);
u64 F_140536754_sub_1404FEB60(u64, u64, u64, u64);

u64 sub_1404C01C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1404BF8A0_sub_1404C01C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x30));
    r8 = (u64)(rsi);
    rdx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x78)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1404C01F0;
    *(u16*)(rdi + 0xa8) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1426C39EC));
    *(u16*)(rdi + 0xb0) = (u16)(rax);
    L_1404C01F0:;
    rcx = (u64)(rdi + 0x28);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1404C01C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404C0F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404C1324(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1404C13C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x24748948ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1404C1760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r8 + 0x63));
    r8 = (u64)((u64)(&g_rip_1426B9C78));
    *(u16*)(rbp + 0x1b0) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r9 + 0x238));
    *(u16*)(rbp + 0x1d4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1404C1E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(rdx);
    r10 = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    r9 = (u64)(r8);
    r8 = (u64)(u32)(*(u16*)(rcx + 0x2e8));
    rcx = (u64)(*(u16*)(r10 + 0x20));
    rax = F_1404C8EB0_sub_1404C1E00(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1404C2B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    rdx = (u64)(u32)(0x3f0ULL);
    r8 = (u64)(u32)(8ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404C2B7A;
    rbx = (u64)(*(u16*)(rsp + 0x158));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404C2B7A:;
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x150) = (u16)(rsi);
    rcx = (u64)(rbx);
    rax = F_1404C3AC0_sub_1404C2B40(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426C4300));
    *(u16*)(rbx + 0x2a0) = (u16)(1ULL);
    *(u16*)(rbx) = (u16)(rax);
    rcx = (u64)(rbx + 0x2a8);
    rdx = (u64)(*(u16*)(rdi));
    rax = F_1404CECD0_sub_1404C2B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2d8);
    rax = F_1404CF0E0_sub_1404C2B40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2e0);
    rdx = (u64)(rbx);
    rax = F_1404C7AA0_sub_1404C2B40(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425E2FE8));
    *(u16*)(rbx + 0x2a0) = (u16)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00E0)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C2C03;
    rdx = (u64)((u64)(&g_rip_1426A3240));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404C2C0A;
    L_1404C2C03:;
    rdi = (u64)((u64)(&g_rip_1404C35B0));
    L_1404C2C0A:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x24);
    r8 = (u64)(u32)(0x118ULL);
    rax = F_1404FF610_sub_1404C2B40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(0x11cULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404C2C9B;
    rax = (u64)(u32)(*(u16*)(rsp + 0x24));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404C2C9B;
    if (!zf) goto L_1404C2C79;
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404C2C52;
    *(u16*)(rbx + 0x2a0) = (u16)(2ULL);
    goto L_1404C2C9B;
    L_1404C2C52:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404C2C63;
    *(u16*)(rbx + 0x2a0) = (u16)(3ULL);
    goto L_1404C2C9B;
    L_1404C2C63:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404C2C74;
    *(u16*)(rbx + 0x2a0) = (u16)(4ULL);
    goto L_1404C2C9B;
    L_1404C2C74:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_1404C2C83;
    L_1404C2C79:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404C2C91;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    L_1404C2C83:;
    if (!zf) goto L_1404C2C91;
    *(u16*)(rbx + 0x2a0) = (u16)(5ULL);
    goto L_1404C2C9B;
    L_1404C2C91:;
    *(u16*)(rbx + 0x2a0) = (u16)(6ULL);
    L_1404C2C9B:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x2c));
    *(u16*)(rbx + 0x2a4) = (u16)((u32)(rax));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C2CB3;
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_1404C2CB3:;
    rsi = (u64)(*(u16*)(rsp + 0x150));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x158));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404C30D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x2e0) = (u16)(rax);
    rax = F_1404CF120_sub_1404C30D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2a8);
    rax = F_1404CED50_sub_1404C30D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404C3ED0_sub_1404C30D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404C3100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426C4300));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x2e0ULL)));
    zf = ((u64)(((rcx) + (0x2e0ULL))) == 0); sf = ((u64)(((rcx) + (0x2e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404C7F40_sub_1404C3100(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x318)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1404C3159;
    rcx = (u64)(*(u16*)(rbx + 0x308));
    rdx = (u64)((u64)(&g_rip_142BEB818));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404C3100(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x308) = (u16)(0ULL);
    L_1404C3159:;
    rax = (u64)((u64)(&g_rip_1426BC4C0));
    rcx = (u64)(rbx + 0x2d8);
    *(u16*)(rbx + 0x2e0) = (u16)(rax);
    rax = F_1404CF120_sub_1404C3100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x2a8);
    rax = F_1404CED50_sub_1404C3100(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1404C3ED0_sub_1404C3100(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C319A;
    rdx = (u64)(u32)(0x3f0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1404C3100(rcx, rdx, r8, r9);
    L_1404C319A:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404C32DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x18));
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    goto L_1404C32EC;
    *(u16*)(r9) = (u16)((u32)(rbx));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404C32EC:;
    *(u8*)(rdx) = (u8)((u8)(rax));
    rax = (u64)(rdx);
    *(u8*)(rdx + 1) = (u8)((u8)(r10));
    return rax;
}

u64 sub_1404C37D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404C3C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x66ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rbx + 0x198) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x19c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x1a0) = (u16)(rax);
    *(u16*)(rbx + 0x1a8) = (u16)(8ULL);
    *(u16*)(rbx + 0x1b8) = (u16)(rax);
    *(u16*)(rbx + 0x1b0) = (u16)(rax);
    return rax;
}

u64 sub_1404C3CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x1f0) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x1f8) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x1fc) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x200) = (u16)(rax);
    *(u16*)(rbx + 0x208) = (u16)(8ULL);
    *(u16*)(rbx + 0x218) = (u16)(rax);
    *(u16*)(rbx + 0x210) = (u16)(rax);
    *(u16*)(rbx + 0x220) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x228) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x22c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x230) = (u16)(rax);
    *(u16*)(rbx + 0x238) = (u16)(8ULL);
    *(u16*)(rbx + 0x248) = (u16)(rax);
    *(u16*)(rbx + 0x240) = (u16)(rax);
    *(u16*)(rbx + 0x250) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x258) = (u16)((u16)(rax));
    *(u16*)(rbx + 0x25c) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x260) = (u16)(rax);
    *(u16*)(rbx + 0x268) = (u16)(8ULL);
    *(u16*)(rbx + 0x278) = (u16)(rax);
    *(u16*)(rbx + 0x270) = (u16)(rax);
    *(u16*)(rbx + 0x280) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x288) = (u16)(rax);
    *(u16*)(rbx + 0x290) = (u16)(rax);
    *(u16*)(rbx + 0x298) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404C4180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x1e89483f) = (u8)(((*(u8*)(rax + 0x1e89483f)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x1e89483f)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x1e89483f)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)((*(u16*)(rdi + 0x10)) + 1); zf = ((u16)(*(u16*)(rdi + 0x10)) == 0);
    rax = F_1404C5620_sub_1404C4180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404C422A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_1404C4330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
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
    r15 = (u64)(rcx);
    rsi = (u64)(rcx + 0xf0);
    r14 = (u64)(u32)(9ULL);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404C4361:;
    rbx = (u64)(*(u16*)(rsi - 0x10));
    rdi = (u64)(*(u16*)(r15 + 0x10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C4384;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    L_1404C4384:;
    *(u16*)(rsi - 0x10) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404C43ED;
    rbp = (u64)(r12);
    { u16 _a = (u16)(*(u16*)(rsi - 8)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404C43ED;
    L_1404C43A0:;
    rax = (u64)(*(u16*)(rsi));
    rbx = (u64)(*(u16*)(rax + rbp*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C43E0;
    L_1404C43B0:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 0x1f8);
    rax = F_1404C3E30_sub_1404C4330(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEB880));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404C4330(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404C43B0;
    rax = (u64)(*(u16*)(rsi));
    L_1404C43E0:;
    *(u16*)(rax + rbp*8) = (u16)(r12);
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rsi - 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404C43A0;
    L_1404C43ED:;
    *(u16*)(rsi + 8) = (u16)(r12);
    rsi = (u64)(((rsi) + (0x30ULL)));
    zf = ((u64)(((rsi) + (0x30ULL))) == 0); sf = ((u64)(((rsi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404C4361;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404C5D00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    rdx = (u64)(u32)(0x150ULL);
    r8 = (u64)(u32)(8ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404C5D31;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404C5D31:;
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_1404C7951(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (8ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(8ULL)); cf = ((u32)((u32)(rsp)) < (u32)(8ULL)); sf = ((u32)((((u32)(rsp)) - (8ULL))) >> (31)) & 1; of = 0;
    r11 = (u64)(rdx);
    return rax;
}

u64 sub_1404CB880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404CB896;
    rcx = (u64)(u32)(rax + 0x7785ffff);
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    goto L_1404CB8B7;
    L_1404CB896:;
    *(u16*)(rbp + 0xd0) = (u16)(0x402ULL);
    *(u16*)(rbp + 0xd4) = (u16)(0x8007000eULL);
    goto L_1404CB8D1;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404CB8C2;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_1404CB8B7:;
    *(u16*)(rbp + 0xd0) = (u16)(0x401ULL);
    if (!zf) goto L_1404CB8CB;
    L_1404CB8C2:;
    *(u16*)(rbp + 0xd0) = (u16)(0x403ULL);
    L_1404CB8CB:;
    *(u16*)(rbp + 0xd4) = (u16)((u32)(rax));
    L_1404CB8D1:;
    rax = (u64)((u64)(&g_rip_1426C4B98));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1426C4B70));
    rax = (u64)(*(u16*)(rbp + 0xd0));
    return rax;
}

u64 sub_1404CC180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r9 = (u64)(r8);
    r8 = (u64)(u32)(*(u16*)(rsp + 0x70));
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_1404F6F00_sub_1404CC180(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 0x78) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404C3780_sub_1404CC180(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404CC2A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x14));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1404CCB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(r8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(r8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404CCB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426C4D80));
    rsi = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F20_sub_1404CCB50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CCB9B;
    L_1404CCB80:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rdx + 0x10));
    if (!zf) goto L_1404CCB93;
    rcx = (u64)(rsi);
    rax = F_1404CD0C0_sub_1404CCB50(rcx, rdx, r8, r9);
    L_1404CCB93:;
    rdx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CCB80;
    L_1404CCB9B:;
    rcx = (u64)(rsi + 8);
    rax = F_1404E0F60_sub_1404CCB50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404CCBCA;
    L_1404CCBB0:;
    rcx = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(*(u16*)(rsi + 0x40));
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(*(u16*)(rdx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CCBB0;
    L_1404CCBCA:;
    rcx = (u64)(rsi + 8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0F50_sub_1404CCB50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404CCBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426C4D80));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbp = (u64)(u32)((u32)(rdx));
    rax = F_1404E0F20_sub_1404CCBF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CCC4B;
    L_1404CCC30:;
    { u16 _a = (u16)(*(u16*)(rdx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rdx + 0x10));
    if (!zf) goto L_1404CCC43;
    rcx = (u64)(rsi);
    rax = F_1404CD0C0_sub_1404CCBF0(rcx, rdx, r8, r9);
    L_1404CCC43:;
    rdx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CCC30;
    L_1404CCC4B:;
    rcx = (u64)(rsi + 8);
    rax = F_1404E0F60_sub_1404CCBF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404CCC7A;
    L_1404CCC60:;
    rcx = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)(*(u16*)(rsi + 0x40));
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(*(u16*)(rdx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x40) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CCC60;
    L_1404CCC7A:;
    rcx = (u64)(rsi + 8);
    rax = F_1404E0F50_sub_1404CCBF0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_1404CCCA5;
    rdx = (u64)(u32)(0xb8ULL);
    rcx = (u64)(rsi);
    rax = F_140209E60_sub_1404CCBF0(rcx, rdx, r8, r9);
    L_1404CCCA5:;
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404CD0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404CD260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CD2DA;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rsi = (u64)(rdx);
    rax = F_1404E0F20_sub_1404CD260(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CD2B7;
    L_1404CD291:;
    rdi = (u64)(*(u16*)(rax + 0x30));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CD2AE;
    L_1404CD2A0:;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404CD2DB;
    rdi = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CD2A0;
    L_1404CD2AE:;
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CD291;
    L_1404CD2B7:;
    *(u16*)(rbp + 0xac) = (u16)((*(u16*)(rbp + 0xac)) + 1); zf = ((u16)(*(u16*)(rbp + 0xac)) == 0);
    L_1404CD2BD:;
    rcx = (u64)(rbp + 8);
    rax = F_1404E0F60_sub_1404CD260(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    L_1404CD2DA:;
    return rax;
    L_1404CD2DB:;
    rcx = (u64)(rbp + 8);
    rax = F_1404E0F20_sub_1404CD260(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x38)), _b = (u16)(0xc001c0deULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404CD2FE;
    *(u16*)(rbp + 0xac) = (u16)((*(u16*)(rbp + 0xac)) + 1); zf = ((u16)(*(u16*)(rbp + 0xac)) == 0);
    rcx = (u64)(rbp + 8);
    rax = F_1404E0F60_sub_1404CD260(rcx, rdx, r8, r9);
    goto L_1404CD2BD;
    L_1404CD2FE:;
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) - (rax)));
    zf = ((u16)(*(u16*)(rbp + 0x90)) == (u16)(rax)); cf = ((u16)(*(u16*)(rbp + 0x90)) < (u16)(rax)); sf = ((u16)(((*(u16*)(rbp + 0x90)) - (rax))) >> (15)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rcx + 0x28) = (u16)(((*(u16*)(rcx + 0x28)) - (rax)));
    zf = ((u16)(*(u16*)(rcx + 0x28)) == (u16)(rax)); cf = ((u16)(*(u16*)(rcx + 0x28)) < (u16)(rax)); sf = ((u16)(((*(u16*)(rcx + 0x28)) - (rax))) >> (15)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rdi + 0x38) = (u16)(0xdeaddeadULL);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CD32D;
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    L_1404CD32D:;
    rdx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CD347;
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rdx + 0x18) = (u16)(rax);
    rdx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CD34F;
    L_1404CD347:;
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rcx + 0x30) = (u16)(rax);
    L_1404CD34F:;
    *(u16*)(rdi + 0x18) = (u16)(0ULL);
    rax = (u64)(*(u16*)(rbp + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CD364;
    *(u16*)(rax + 0x18) = (u16)(rdi);
    L_1404CD364:;
    *(u16*)(rbp + 0x70) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(rbp + 0x68)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404CD373;
    *(u16*)(rbp + 0x68) = (u16)(rdi);
    L_1404CD373:;
    *(u16*)(rbp + 0xa0) = (u16)(((*(u16*)(rbp + 0xa0)) + ((u64)(long long)(-0x40LL))));
    zf = ((u16)(((*(u16*)(rbp + 0xa0)) + ((u64)(long long)(-0x40LL)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0xa0)) + ((u64)(long long)(-0x40LL)))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404CD3A1;
    { u8 _a = (u8)(*(u8*)(rbp + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404CD3A1;
    rdx = (u64)(rcx);
    rcx = (u64)(rbp);
    rax = F_1404CD0C0_sub_1404CD260(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 8);
    rax = F_1404E0F60_sub_1404CD260(rcx, rdx, r8, r9);
    goto L_1404CD2BD;
    L_1404CD3A1:;
    rax = (u64)(*(u16*)(rbp + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CD3CA;
    rdx = (u64)(*(u16*)(rax + 0x20));
    r8 = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)(((rdx) - (*(u16*)(rax + 0x28))));
    zf = ((u64)(rdx) == (u64)(*(u16*)(rax + 0x28))); cf = ((u64)(rdx) < (u64)(*(u16*)(rax + 0x28))); sf = ((u64)(((rdx) - (*(u16*)(rax + 0x28)))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) - (*(u16*)(rcx + 0x28))));
    zf = ((u64)(r8) == (u64)(*(u16*)(rcx + 0x28))); cf = ((u64)(r8) < (u64)(*(u16*)(rcx + 0x28))); sf = ((u64)(((r8) - (*(u16*)(rcx + 0x28)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1404CD3C6;
    if (!zf) goto L_1404CD3CA;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404CD3CA;
    L_1404CD3C6:;
    *(u16*)(rbp + 0x50) = (u16)(rcx);
    L_1404CD3CA:;
    rcx = (u64)(rbp + 8);
    rax = F_1404E0F60_sub_1404CD260(rcx, rdx, r8, r9);
    goto L_1404CD2BD;
    return rax;
}

u64 sub_1404CDBD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsi + 0x70);
    rdx = (u64)((u64)(&g_rip_1426C4FA8));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(r15 + 0x11)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404CDBF7;
    r9 = (u64)(r15);
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_1404CE080_sub_1404CDBD0(rcx, rdx, r8, r9);
    L_1404CDBF7:;
    *(u16*)(rbx) = (u16)(0ULL);
    *(u16*)(rbx + 4) = (u16)(0ULL);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404CF8E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0x48ULL);
    rsp = (u64)(u32)((((u32)(rsp)) - (0xc8ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0xc8ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0xc8ULL)); sf = ((u32)((((u32)(rsp)) - (0xc8ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1404CF8E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r13 = (u64)(rdx);
    *(u16*)(rbp - 1) = (u16)(rax);
    return rax;
}

u64 sub_1404CFC51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0xa8));
    rsi = (u64)(*(u16*)(rsp + 0xb8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CFC6E;
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    L_1404CFC6E:;
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rax = (u64)(u32)((u8)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0xc8ULL)));
    zf = ((u64)(((rsp) + (0xc8ULL))) == 0); sf = ((u64)(((rsp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404D0050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 8));
    return F_1404F9910_sub_1404D0050(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_1404D01C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(rdx + 0x78);
    rcx = (u64)(rdx + 2);
    rax = F_1404CFC90_sub_1404D01C0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((u8)(rax));
    rsi = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)((u64)(&g_rip_1426BF3D0));
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00E0)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404D0237;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404D0213;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1404D0213:;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404D02EE;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404D0237:;
    rdx = (u64)((u64)(&g_rip_1426B2C40));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404D026E;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404D025C;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1404D025C:;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404D02E5;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    goto L_1404D02E5;
    L_1404D026E:;
    rcx = (u64)(rsp + 0x78);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rcx = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(7ULL);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404D02BB;
    r8 = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(rdi);
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1404CF8D0_sub_1404D01C0(rcx, rdx, r8, r9);
    L_1404D02BB:;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404D02D0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x70) = (u16)(rbp);
    L_1404D02D0:;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404D02E5;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    L_1404D02E5:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_1404D02EE:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404D0750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + rax*8));
    return rax;
    rax = (u64)((u64)(&g_rip_1425E34F8));
    return rax;
    return rax;
}

u64 sub_1404D09C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1404D8DF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(rcx + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(rcx + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(rcx + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x18)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1404D9320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rax = F_1404D7830_sub_1404D9320(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404DA790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DA7AF;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*2);
    rax = (u64)(rdx - 1);
    L_1404DA7AF:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u16)(rdx));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DA870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) goto L_1404DA87E;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*2);
    rax = (u64)(rdx - 1);
    L_1404DA87E:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u16)(rdx));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DA950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u16)(rdx));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DAA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u16)(rdx));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DAAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u16)(rdx));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DB080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DB09F;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*4);
    rax = (u64)(rdx - 1);
    L_1404DB09F:;
    *(u16*)(rcx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DB160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) goto L_1404DB16E;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*4);
    rax = (u64)(rdx - 1);
    L_1404DB16E:;
    *(u16*)(rcx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DB240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DB310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DB3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DB650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    r9 = (u64)(rsp + 0x20);
    rdx = (u64)(rax);
    rcx = (u64)(r10);
    rax = F_1404D5F70_sub_1404DB650(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404DB970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404D6BA0_sub_1404DB970(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404DB9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (0x7aULL)));
    zf = ((u8)((((u8)(rax)) >> (0x7aULL))) == 0); sf = ((u8)((((u8)(rax)) >> (0x7aULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0x448bffffULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404DBD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx) = (u16)(0ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404DBDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdx));
    rax = F_1404D5F70_sub_1404DBDC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DBDEC;
    rcx = (u64)(r8 - 1);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx - 1);
    L_1404DBDEC:;
    *(u8*)(rcx) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404DBED6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1404DC073(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x48ffffb7ULL);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DC0A1;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*4);
    rax = (u64)(rdx - 1);
    L_1404DC0A1:;
    *(u16*)(rcx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404DC0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    *(u8*)(rdi + 8) = (u8)(1ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1404DC0E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404DC180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DC200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DC290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rcx = (u64)(rdi);
    rdx = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E7810_sub_1404DC290(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DC2C0;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    L_1404DC2C0:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xa0ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xa0ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xa0ULL)); sf = ((u8)((((u8)(rax)) - (0xa0ULL))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x8948bb3bULL)));
    zf = ((u32)((((u32)(rax)) | (0x8948bb3bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x8948bb3bULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rcx = (u64)(rdi);
    rdx = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E7980_sub_1404DC290(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DC303;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) - (rdi)));
    zf = ((u64)(rcx) == (u64)(rdi)); cf = ((u64)(rcx) < (u64)(rdi)); sf = ((u64)(((rcx) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)(((long long)(rcx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rcx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    L_1404DC303:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DC430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbx - 0x68);
    *(u16*)(r11 - 0x70) = (u16)(0x20ULL);
    *(u16*)(r11 - 0x80) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(r11 - 0x68);
    *(u16*)(r11 - 0x28) = (u16)(0xffffffffffffffffULL);
    rcx = (u64)(r11 - 0x48);
    *(u16*)(r11 - 0x78) = (u16)(rax);
    *(u8*)(r11 - 0x20) = (u8)(0x64ULL);
    *(u16*)(r11 - 0x1c) = (u16)(4ULL);
    *(u8*)(r11 - 0x14) = (u8)(0ULL);
    rax = F_1404D34F0_sub_1404DC430(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DC493;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_1404DC493:;
    *(u8*)(rcx) = (u8)(0ULL);
    r8 = (u64)(rsp + 0xb8);
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x40);
    rax = F_1403827E0_sub_1404DC430(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404DC5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DC5F3;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_1404DC5F3:;
    *(u8*)(rcx) = (u8)(0ULL);
    r8 = (u64)(rsp + 0xb8);
    rcx = (u64)(rbx);
    rdx = (u64)(rsp + 0x40);
    rax = F_1403827E0_sub_1404DC5D0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    return rax;
}

u64 sub_1404DCA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x6cULL)));
    zf = ((u8)((((u8)(rax)) & (0x6cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x6cULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x74) = (u8)(0ULL);
    rax = F_1404D4260_sub_1404DCA20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DCA60;
    rcx = (u64)(r8 - 1);
    rcx = (u64)(rdx + rcx*2);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_1404DCA60:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0xd8);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rbx);
    rax = F_14049E750_sub_1404DCA20(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0xc0ULL)));
    zf = ((u64)(((rsp) + (0xc0ULL))) == 0); sf = ((u64)(((rsp) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)((((u32)(rbp)) & (*(u16*)(&g_rip_125A6AA29))));
    zf = ((u32)((((u32)(rbp)) & (*(u16*)(&g_rip_125A6AA29)))) == 0); sf = ((u32)((((u32)(rbp)) & (*(u16*)(&g_rip_125A6AA29)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x4cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(u32)((u32)(rsp));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r11 - 0x68) = (u16)(0xffffffffffffffffULL);
    rax = (u64)((u64)(&g_rip_1426C8778));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(r11 - 0x48);
    rdx = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(r11 - 0x48);
    return rax;
}

u64 sub_1404DD010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x18) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DD270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1404DD270(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404DDBA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_1404DECA0_sub_1404DDBA0(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404DD8E0_sub_1404DDBA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404DDCB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x250ULL);
    rbx = (u64)(rcx);
    rax = F_1404FF610_sub_1404DDCB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x258);
    *(u16*)(rbx + 0x250) = (u16)(0xffffffffffffffffULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x104ULL);
    return rax;
}

u64 sub_1404DE0B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_C94DE1B2_sub_1404DE0B0(rcx, rdx, r8, r9);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DE0D8;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426CBEE0));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404DE0D8:;
    rcx = (u64)(u32)(1ULL);
    rax = F_1404F2DC0_sub_1404DE0B0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DE6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x240ULL)));
    zf = ((u64)(rsp) == (u64)(0x240ULL)); cf = ((u64)(rsp) < (u64)(0x240ULL)); sf = ((u64)(((rsp) - (0x240ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(0xffffffffffffffffULL);
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x250) = (u16)(rax);
    L_1404DE710:;
    { u8 _a = (u8)(*(u8*)(rdx + rax + 1)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(rax + 1);
    if (!zf) goto L_1404DE710;
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x28) = (u16)(0x104ULL);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(u32)(rax + 1);
    r8 = (u64)(rdx);
    rcx = (u64)(u32)(0xfde9ULL);
    return rax;
}

u64 sub_1404DF440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404DF44D;
    *(u8*)(r11) = (u8)(0ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404DF44D:;
    *(u8*)(r10) = (u8)(0ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rbx);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(0x5672b601ULL);
    rdi = (u64)(u32)(0x53403528ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx + 0xc);
    rbp = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DF487;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404DF487;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404DF487:;
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(r12);
    r12 = (u64)(*(u16*)(rcx + 0x20));
    *(u16*)(rsp + 0x60) = (u16)(r14);
    r14 = (u64)(u32)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x68) = (u16)(r15);
    r15 = (u64)(*(u16*)(rcx));
    rcx = (u64)(r12);
    rdx = (u64)(r15);
    rax = F_1404DF730_sub_1404DF440(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rax = (u64)(*(u16*)(0x58));
    rdx = (u64)(u32)(0xa0ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404DF6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8AA60));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404DF9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r9 = (u64)(rsi);
    r8 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r14));
    rdx = (u64)(rbp);
    *(u8*)(rdi) = (u8)(1ULL);
    rcx = (u64)(r12);
    rax = F_1404E0FF0_sub_1404DF9B0(rcx, rdx, r8, r9);
    *(u8*)(rdi) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DF9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E05D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0040)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x48ULL);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rax);
    rax = F_1404F5773_sub_1404E05D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E0B02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0190)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E0D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0040)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    r8 = (u64)(rsp + 0x38);
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0490)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0D52;
    rbx = (u64)(((rbx) & (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rbx) & (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rbx) & (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    L_1404E0D52:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0498)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)((((u32)(rdi)) & (*(u16*)(rcx + 0x5c75ede7))));
    zf = ((u32)((((u32)(rdi)) & (*(u16*)(rcx + 0x5c75ede7)))) == 0); sf = ((u32)((((u32)(rdi)) & (*(u16*)(rcx + 0x5c75ede7)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E0D9D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01E0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01C0)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01B8)))(rcx, rdx, r8, r9);
    L_1404E0D9D:;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)((u64)(&g_rip_1426C8A70));
    rax = (u64)(u32)(*(u16*)(rcx + rax*4));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01B8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E0D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E0D9D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01E0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01C0)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01B8)))(rcx, rdx, r8, r9);
    L_1404E0D9D:;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)((u64)(&g_rip_1426C8A70));
    rax = (u64)(u32)(*(u16*)(rcx + rax*4));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01B8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E0F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0168)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
}

u64 sub_1404E1120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_1404E1510_sub_1404E1120(rcx, rdx, r8, r9);
    goto L_1404E114E;
    rax = (u64)(u32)(*(u16*)(rsp + 0xd0));
    r9 = (u64)(r14);
    r8 = (u64)(r13);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(r12);
    rcx = (u64)(r15);
    rax = F_1404E11B0_sub_1404E1120(rcx, rdx, r8, r9);
    L_1404E114E:;
    rdi = (u64)(u32)((u8)(rax));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E115F;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_1404E115F:;
    rdx = (u64)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1404E13F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsi + rdi*2);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1404E1406;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    goto L_1404E1408;
    L_1404E1406:;
    rax = (u64)(u32)((u32)(rbx));
    L_1404E1408:;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x80));
    r9 = (u64)(rsi);
    rcx = (u64)(*(u16*)(rbp + 0x78));
    rax = (u64)(long long)(i32)rax;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (rdi)));
    zf = ((u64)(r9) == (u64)(rdi)); cf = ((u64)(r9) < (u64)(rdi)); sf = ((u64)(((r9) - (rdi))) >> (63)) & 1; of = 0;
    r8 = (u64)(r14 + rdi*2);
    rax = F_1404E19A0_sub_1404E13F0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r8 = (u64)(r12);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfde9ULL);
    rax = (u64)(r14 + rdi*2);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1404E1458;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    goto L_1404E145A;
    L_1404E1458:;
    rax = (u64)(u32)((u32)(rbx));
    L_1404E145A:;
    r8 = (u64)(*(u16*)(rbp + 0x70));
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(long long)(i32)rax;
    r9 = (u64)(u32)(0xffffffffULL);
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(0xfde9ULL);
    rax = (u64)(r14 + rdi*2);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1404E148E;
    rbx = (u64)(u32)(rax - 1);
    L_1404E148E:;
    r8 = (u64)(*(u16*)(rbp + 0x10));
    r9 = (u64)(u32)(0xffffffffULL);
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfde9ULL);
    rsi = (u64)(u32)((((u32)(rsi)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rsi)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rsi)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rsi)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rax = (u64)(r14 + rdi*2);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp + 0x18));
    r9 = (u64)(u32)(0x11ULL);
    rdx = (u64)(r14);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B58)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E14E8;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0040)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0050)))(rcx, rdx, r8, r9);
    L_1404E14E8:;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404E14F8;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01D0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E14FA;
    L_1404E14F8:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1404E14FA:;
    rbx = (u64)(*(u16*)(rbp + 0x60));
    rsp = (u64)(rbp + 0x20);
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

u64 sub_1404E1C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0040)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0050)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E2D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0xc8ULL)));
    zf = ((u64)(rsp) == (u64)(0xc8ULL)); cf = ((u64)(rsp) < (u64)(0xc8ULL)); sf = ((u64)(((rsp) - (0xc8ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CB7C88)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1404E3AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rbp + 0x240));
    r12 = (u64)(*(u16*)(rbp + 0x248));
    rsp = (u64)(rbp + 0x210);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E4110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsi));
    r9 = (u64)(rsp + 0x48);
    r8 = (u64)(rsp + 0x50);
    rdx = (u64)(rsp + 0x58);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D04F0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E413F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E413F:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426CBEE0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E4150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rbx = (u64)(r9);
    r9 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0008)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E4182;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E4182:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1404E4480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426CBEE0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E4490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B8AAB0)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x34));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1404F42F0_sub_1404E4490(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404E4690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsp + 0x180);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 0x15) = (u8)(0ULL);
    return F_1404E468F_sub_1404E4690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E4730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x18);
    rdi = (u64)(rsp + 0x40);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0538)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E475C;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x10));
    rsi = (u64)(*(u16*)(rbp + 0x20));
    rdi = (u64)(*(u16*)(rbp + 0x28));
    rsp = (u64)(rbp);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E475C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(u32)(0xfde9ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_1404E8510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((u16)(rdx));
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_1404E8A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_1405261C8_sub_1404E8A50(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E8A72;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + rax*4);
    *(u16*)(rdi) = (u16)(rax);
    L_1404E8A72:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E8AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404E8AFA;
    r8 = (u64)(u32)(*(u16*)(rdx));
    return F_1404E8AD0_sub_1404E8AF0(rcx, rdx, r8, r9);
    L_1404E8AFA:;
    *(u8*)(rcx) = (u8)(0ULL);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x20);
    rax = F_1405261C0_sub_1404E8AF0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E8B25;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + rax*2);
    *(u16*)(rdi) = (u16)(rax);
    L_1404E8B25:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    L_1404E8B40:;
    r8 = (u64)(u32)(*(u16*)(rbx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404E8B52;
    rax = (u64)(u32)(r8 - 9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E8B58;
    L_1404E8B52:;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1404E8B40;
    L_1404E8B58:;
    rax = (u64)(rsp + 0x41);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    L_1404E8B70:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E8B97;
    rax = (u64)(u32)(r8 - 0x20);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E8B97;
    *(u8*)(rcx) = (u8)((u8)(r8));
    rax = (u64)(rsp + 0x41);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404E8B97;
    r8 = (u64)(u32)(*(u16*)(rdx));
    goto L_1404E8B70;
    L_1404E8B97:;
    *(u8*)(rcx) = (u8)(0ULL);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1404E8BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + rax*4);
    *(u16*)(rdi) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E8F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 1) = (u8)(((*(u8*)(rdx + 1)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdx + 1)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 1)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x27ced6dULL)));
    zf = ((u32)((((u32)(rax)) | (0x27ced6dULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x27ced6dULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404FDBDC_sub_1404E8F30(rcx, rdx, r8, r9);
    return F_1404E8F07_sub_1404E8F30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E91C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404E91C0:;
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404E91C0;
    return F_1404E8F50_sub_1404E91C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E9C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x2a) = (u16)(((*(u16*)(rbp + 0x2a)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x2a)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x2a)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(r10 + 2));
    return rax;
}

u64 sub_1404E9E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E9EA2;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1404E9EA8;
    L_1404E9EA2:;
    r9 = (r9 & ~0xFFULL) | (u8)(0x7fULL);
    *(u8*)(rsi) = (u8)(1ULL);
    L_1404E9EA8:;
    *(u8*)(r14) = (u8)((u8)(r9));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EA130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi) = (u8)(1ULL);
    r11 = (u64)(u32)((u16)(rax));
    *(u16*)(r14) = (u16)((u16)(rax));
    rax = (u64)(r10 + r8);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EA249(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404EA5CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (2ULL)));
    zf = ((u8)((((u8)(rax)) + (2ULL))) == 0); sf = ((u8)((((u8)(rax)) + (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)((u32)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(1ULL);
    *(u16*)(r14) = (u16)((u32)(rdx));
    rax = (u64)(r10 + r8);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404EA607;
    rdx = (u64)(u32)(0xffffffffULL);
    *(u8*)(rdi) = (u8)(1ULL);
    L_1404EA607:;
    *(u16*)(r14) = (u16)((u32)(rdx));
    rax = (u64)(r10 + r8);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + rax - 0x46) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_1404EA9AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1404EAA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rcx + rdx);
    *(u8*)(r9) = (u8)((u8)(r10));
    rdi = (u64)(r8);
    rbx = (u64)(rcx);
    rax = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404EAA6C;
    L_1404EAA42:;
    rdx = (u64)((long long)(signed char)(*(u8*)(rax)));
    rdx = (u64)(((rdx) - (0x30ULL)));
    zf = ((u64)(rdx) == (u64)(0x30ULL)); cf = ((u64)(rdx) < (u64)(0x30ULL)); sf = ((u64)(((rdx) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404EAA6C;
    rcx = (u64)(r10 + r10*4);
    r8 = (u64)(rdx + rcx*2);
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404EAA61;
    *(u8*)(r9) = (u8)(1ULL);
    L_1404EAA61:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r10 = (u64)(r8);
    { u64 _a = (u64)(rax), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404EAA42;
    L_1404EAA6C:;
    *(u16*)(rdi) = (u16)(r10);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    return rax;
}

u64 sub_1404EAEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u16)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rsi) = (u8)(1ULL);
    r9 = (u64)(u32)((u16)(rcx));
    *(u16*)(r14) = (u16)((u16)(rcx));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u64*)(rbp - 0x63)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rbx - 0x7a))));
    zf = ((u8)((u8)(rax)) == (u8)(*(u8*)(rbx - 0x7a))); cf = ((u8)((u8)(rax)) < (u8)(*(u8*)(rbx - 0x7a))); sf = ((u8)((((u8)(rax)) - (*(u8*)(rbx - 0x7a)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1404EAF42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(r11 - 0x2b);
    return rax;
}

u64 sub_1404EAFFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)((u32)(r15));
    *(u8*)(rsi) = (u8)(1ULL);
    *(u16*)(r14) = (u16)((u16)(r9));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404EB014(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404EB031;
    r9 = (u64)(u32)(0xffffULL);
    *(u8*)(rsi) = (u8)(1ULL);
    L_1404EB031:;
    *(u16*)(r14) = (u16)((u16)(r9));
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404EB180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EB1CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi - 0x3d) = (u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdi - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404EB34A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((u32)(r8));
    r11 = (u64)(rdx);
    return rax;
}

u64 sub_1404EB50E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(6ULL);
    rax = (u64)(u32)((u32)(r8));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404ECC90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404ECD20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x18));
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404ECE1F;
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404ECD66;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECD20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    L_1404ECD66:;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rdi + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404ECD92;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECD20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    L_1404ECD92:;
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404ECDB2;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECD20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    L_1404ECDB2:;
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rdi + 0x20));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404ECDD2;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECD20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    L_1404ECDD2:;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404ECDF2;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECD20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    L_1404ECDF2:;
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x30));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404ECE12;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECD20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    L_1404ECE12:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404ECE1F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404ECDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECDC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    rdx = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404ECDF2;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECDC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    L_1404ECDF2:;
    rdx = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x30));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404ECE12;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ECE1F;
    rax = F_1404DEDF0_sub_1404ECDC0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ECE1F;
    L_1404ECE12:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404ECE1F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404ED0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xf) = (u16)((u32)(rcx));
    *(u16*)(rbp - 0x21) = (u16)((u32)(rsi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404ED0C5;
    L_1404ED0B0:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404ED0BA;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (9ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(9ULL)); cf = ((u8)((u8)(rax)) < (u8)(9ULL)); sf = ((u8)((((u8)(rax)) - (9ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404ED0C5;
    L_1404ED0BA:;
    rax = (u64)(u32)(*(u8*)(rbx + 1));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404ED0B0;
    L_1404ED0C5:;
    r13 = (u64)(0xffffffffffffffffULL);
    rdx = (u64)(r13);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rdx)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1404EE820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404EE820:;
    rax = (u64)(u32)(*(u8*)(r8));
    rcx = (u64)(u32)(*(u8*)(rax + rbp));
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    rdx = (u64)(u32)(*(u8*)(rax + rbp));
    rax = (u64)(u32)(*(u8*)(r8 + 2));
    r11 = (u64)(u32)(*(u8*)(rax + rbp));
    rax = (u64)(u32)(*(u8*)(r8 + 3));
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u8*)(rax + rbp));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404EE916;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404EE916;
    { u8 _a = (u8)((u8)(r11)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404EE916;
    { u8 _a = (u8)((u8)(rbx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404EE916;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) - (4ULL)));
    zf = ((u64)(r9) == (u64)(4ULL)); cf = ((u64)(r9) < (u64)(4ULL)); sf = ((u64)(((r9) - (4ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r10) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + 1) = (u8)((u8)(rax));
    *(u8*)(r10 + 2) = (u8)((u8)(rcx));
    r10 = (u64)(((r10) + (3ULL)));
    zf = ((u64)(((r10) + (3ULL))) == 0); sf = ((u64)(((r10) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404EE820;
    { u64 _a = (u64)(r9), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404EE916;
    { u64 _a = (u64)(r9), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404EE90C;
    rax = (u64)(u32)(*(u8*)(r8));
    rcx = (u64)(u32)(*(u8*)(rax + rbp));
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    r11 = (u64)(u32)(*(u8*)(rax + rbp));
    { u64 _a = (u64)(r9), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404EE8CF;
    rax = (u64)(u32)(*(u8*)(r8 + 2));
    rdx = (u64)(u32)(*(u8*)(rax + rbp));
    goto L_1404EE8D1;
    L_1404EE8CF:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404EE8D1:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404EE916;
    { u8 _a = (u8)((u8)(r11)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404EE916;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404EE916;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(r11))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) << (6ULL)));
    zf = ((u32)((((u32)(rcx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r10) = (u8)((u8)(rax));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404EE90C;
    rcx = (u64)(u32)((((u32)(rcx)) >> (8ULL)));
    zf = ((u32)((((u32)(rcx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r10) = (u8)((u8)(rcx));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    L_1404EE90C:;
    r10 = (u64)(((r10) - (rsi)));
    zf = ((u64)(r10) == (u64)(rsi)); cf = ((u64)(r10) < (u64)(rsi)); sf = ((u64)(((r10) - (rsi))) >> (63)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rdi) = (u16)(r10);
    goto L_1404EE918;
    L_1404EE916:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404EE918:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    rsi = (u64)(*(u16*)(rsp + 0x18));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
    return rax;
}

u64 sub_1404EEA7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x3aULL)));
    zf = ((u8)((((u8)(rax)) + (0x3aULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x3aULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    *(u16*)(rcx + 2) = (u16)(0x3d3dULL);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rcx = (u64)(((rcx) - (r10)));
    zf = ((u64)(rcx) == (u64)(r10)); cf = ((u64)(rcx) < (u64)(r10)); sf = ((u64)(((rcx) - (r10))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1404EEA93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(0x387addc2ULL);
    return rax;
}

u64 sub_1404EEBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rcx = (u64)(((rcx) - (r10)));
    zf = ((u64)(rcx) == (u64)(r10)); cf = ((u64)(rcx) < (u64)(r10)); sf = ((u64)(((rcx) - (r10))) >> (63)) & 1; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EFEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(0xffffffffffffffffULL);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)(*(u8*)(rdx + r8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1404F0463(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xf481387cULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1404F0580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F15E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFD8)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404F165D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + 0x48000000));
    rbx = (u64)(u32)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404F166B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F1B01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x53ULL)));
    zf = ((u8)((((u8)(rax)) + (0x53ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x53ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0300)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x10));
    rsp = (u64)(rbp);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F1CD5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xfffffffeULL);
    return rax;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x7ff00000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0x7ff00000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x7ff00000ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404F36F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_1404F3FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rbp - 0x40) = (u16)(((*(u16*)(rbx + rbp - 0x40)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + rbp - 0x40)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + rbp - 0x40)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)((u32)(r8));
    return rax;
    return rax;
}

u64 sub_1404F5030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404F5030:;
    rdx = (u64)(rcx);
    *(u16*)(r8 + 0x18) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F5030;
    *(u16*)(rdi) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F64A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi + 0x180));
    rdx = (u64)(u32)(0x10ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404F64C3;
    *(u16*)(rdi + 0x1c) = (u16)(((*(u16*)(rdi + 0x1c)) | (0x80000ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x1c)) | (0x80000ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x1c)) | (0x80000ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1404F64C3:;
    rcx = (u64)(*(u16*)(rsi + 0x180));
    return rax;
}

u64 sub_1404F654E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404F6770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x410)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if ((zf || (sf != of))) goto L_1404F67F9;
    rax = (u64)(*(u16*)(rcx + 0x408));
    { u16 _a = (u16)(*(u16*)(rax + 0x10)), _b = (u16)(0x1002ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404F67F9;
    rax = (u64)(u32)(rdx - 1);
    *(u16*)(rcx + 0x118) = (u16)((u32)(rdx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404F67F9;
    rdx = (u64)((u64)(&g_rip_1426D15E8));
    rcx = (u64)((u64)(&g_rip_1426D15F8));
    rax = F_1404F9C30_sub_1404F6770(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x120) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F67F9;
    rdx = (u64)((u64)(&g_rip_1426D1608));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F67F9;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x118));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404F67E7;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_1404F67E7:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404F67F9;
    rcx = (u64)(u32)(3ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_1404F67F9:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F6A19(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rsi + 1)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404F6B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0xa8ULL)));
    zf = ((u32)((((u32)(rsp)) + (0xa8ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0xa8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdi + 0x30));
    r10 = (u64)(u32)(*(u16*)(rdi + 0x2c));
    r11 = (u64)(u32)(*(u16*)(rdi + 0x28));
    rbp = (u64)(*(u16*)(rdi + 0x20));
    r9 = (u64)(u32)(*(u16*)(rdi + 0x18));
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rdi));
    rdi = (u64)(rbx + 8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F6BD8;
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(rbx + 0x18);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rdi = (u64)(rbx + 0x10);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    goto L_1404F6BFD;
    L_1404F6BD8:;
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rdi = (u64)(rbx + 0x18);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r10));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r12))(rcx, rdx, r8, r9);
    L_1404F6BFD:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1404F700F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x148));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1404F75A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404F7750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(r14));
    { u16 _a = (u16)(*(u16*)(rcx + 0x410)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_1404F77C3;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(r14));
    L_1404F7780:;
    rbx = (u64)(*(u16*)(rbp + 0x408));
    rbx = (u64)(((rbx) + (0x50ULL)));
    zf = ((u64)(((rbx) + (0x50ULL))) == 0); sf = ((u64)(((rbx) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rsi)));
    zf = ((u64)(((rbx) + (rsi))) == 0); sf = ((u64)(((rbx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1404F77B0;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F77B0;
    rax = (u64)(*(u16*)(&g_rip_142CB7DD0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F77A8;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    goto L_1404F77AD;
    L_1404F77A8:;
    rax = F_14051D378_sub_1404F7750(rcx, rdx, r8, r9);
    L_1404F77AD:;
    *(u16*)(rbx) = (u16)(r14);
    L_1404F77B0:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (0x78ULL)));
    zf = ((u64)(((rsi) + (0x78ULL))) == 0); sf = ((u64)(((rsi) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbp + 0x410)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1404F7780;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_1404F77C3:;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(rbp + 0x418);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F77F4;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F77F4;
    rax = (u64)(*(u16*)(&g_rip_142CB7DD0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F77EC;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    goto L_1404F77F1;
    L_1404F77EC:;
    rax = F_14051D378_sub_1404F7750(rcx, rdx, r8, r9);
    L_1404F77F1:;
    *(u16*)(rbx) = (u16)(r14);
    L_1404F77F4:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(((rbp) + (0x408ULL)));
    zf = ((u64)(((rbp) + (0x408ULL))) == 0); sf = ((u64)(((rbp) + (0x408ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1404F7832;
    rcx = (u64)(*(u16*)(rbp));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F7832;
    rax = (u64)(*(u16*)(&g_rip_142CB7DD0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F7829;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    *(u16*)(rbp) = (u16)(r14);
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F7829:;
    rax = F_14051D378_sub_1404F7750(rcx, rdx, r8, r9);
    *(u16*)(rbp) = (u16)(r14);
    L_1404F7832:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F7970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1426D17B0));
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1426D17D0));
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_1426D17F8));
    *(u16*)(rbx + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_1404F8035(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x408));
    *(u16*)(r14 + 0x18) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x410));
    *(u16*)(r14 + 0x10) = (u16)((u32)(rax));
    rax = F_1404F9B50_sub_1404F8035(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1404FB210_sub_1404F8035(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1404FB840_sub_1404F8035(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1404F7E69_sub_1404F8035(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    return F_1404F7E79_sub_1404F8035(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404F8080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    return rax;
}

u64 sub_1404F8850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x390));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1404F8850(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x3b8ULL)));
    zf = ((u64)(((rsp) + (0x3b8ULL))) == 0); sf = ((u64)(((rsp) + (0x3b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F9910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F99BA;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F99BA;
    { u16 _a = (u16)(*(u16*)(rcx + 0x1c8)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404F9958;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F9958:;
    rax = F_1404F8290_sub_1404F9910(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F996D;
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_1404F996D:;
    rcx = (u64)(*(u16*)(rbx + 0x1b8));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x1c8) = (u16)(rdi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F998F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1b8) = (u16)(rdi);
    L_1404F998F:;
    rcx = (u64)(*(u16*)(rbx + 0x1c0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F99A8;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1c0) = (u16)(rdi);
    L_1404F99A8:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F99BA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(2ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F9BD5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0x300ULL);
    rax = F_1404FF610_sub_1404F9BD5(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1404F9BEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404F9C0B;
    rcx = (u64)(rbx + 0x208);
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0x100ULL);
    rax = F_1405387A4_sub_1404F9BEE(rcx, rdx, r8, r9);
    L_1404F9C0B:;
    rcx = (u64)(*(u16*)(rsp + 0x420));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1404F9BEE(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x448));
    rsp = (u64)(((rsp) + (0x430ULL)));
    zf = ((u64)(((rsp) + (0x430ULL))) == 0); sf = ((u64)(((rsp) + (0x430ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F9CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0xcULL)));
    zf = ((u32)((((u32)(rax)) << (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) << (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404F9D03;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F9D03:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404F9E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rax) = (u8)(((*(u8*)(rcx + rax)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rax)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rax)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r8 + r9 + 0x108)));
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404F9E36;
    *(u16*)(rbx) = (u16)((u32)(r11));
    *(u16*)(rsi) = (u16)((u32)(r10));
    L_1404F9E36:;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x18));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404FC320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (4ULL)));
    zf = ((u8)((((u8)(rax)) & (4ULL))) == 0); sf = ((u8)((((u8)(rax)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(r9 + r9*4);
    r9 = (u64)(*(u16*)(rbp - 0x40));
    rax = (u64)(rbp - 0x74);
    rcx = (u64)(*(u16*)(r13 + 8));
    r8 = (u64)(u32)((u32)(r14));
    rdi = (u64)(((rdi) + (rdi)));
    zf = ((u64)(((rdi) + (rdi))) == 0); sf = ((u64)(((rdi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404FC687(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x68));
    *(u16*)(rbx + 0x64) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x68) = (u16)((u32)(rcx));
    rsi = (u64)(*(u16*)(rsp + 0x1a0));
    rcx = (u64)(*(u16*)(rbp + 0x40));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1404FC687(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x170ULL)));
    zf = ((u64)(((rsp) + (0x170ULL))) == 0); sf = ((u64)(((rsp) + (0x170ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404FC6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FE110_sub_1404FC6A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x170ULL)));
    zf = ((u64)(((rsp) + (0x170ULL))) == 0); sf = ((u64)(((rsp) + (0x170ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404FC99D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404FCCA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_1426D3A70));
    return rax;
    rax = (u64)((u64)(&g_rip_1426D39F0));
    return rax;
    return rax;
}

u64 sub_1404FD108(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFE0)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404FD120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1404FDECC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x89000000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x89000000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x89000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x268ce2eULL)));
    zf = ((u32)((((u32)(rax)) + (0x268ce2eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x268ce2eULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xd0030000ULL);
    r11 = (u64)(u32)((((u32)(r11)) & ((u32)(rax))));
    zf = ((u32)((((u32)(r11)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r11)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404FDEFB;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xe0ULL)));
    zf = ((u8)((((u8)(rax)) & (0xe0ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xe0ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xe0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404FDEFB;
    *(u16*)(&g_rip_142B8AD04) = (u16)(((*(u16*)(&g_rip_142B8AD04)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(&g_rip_142B8AD04)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142B8AD04)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142B8AD00) = (u16)((u32)(rbx));
    L_1404FDEFB:;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x10ULL)));
    zf = ((u64)(((rsp) + (0x10ULL))) == 0); sf = ((u64)(((rsp) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404FE5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)((u64)(&g_rip_14298B900));
    rax = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_14298B888));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (r8)));
    zf = ((u64)(rdx) == (u64)(r8)); cf = ((u64)(rdx) < (u64)(r8)); sf = ((u64)(((rdx) - (r8))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1404FE5F9;
    rax = (u64)(*(u16*)(&g_rip_142CBA198));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FE5F9;
    rax = (u64)(*(u16*)(&g_rip_142CBA198));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    L_1404FE5F9:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404FEA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    if ((!zf && (sf == of))) goto L_1404FEAA0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404FEAA0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404FEAC2;
    rdi = (u64)(*(u16*)(rsi + 0x10));
    L_1404FEAA0:;
    rcx = (u64)(rsi + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404FEAC2:;
    if ((sf == of)) goto L_1404FEACE;
    rax = (u64)(*(u16*)(rsi + 0x50));
    rdi = (u64)(*(u16*)(rax + rbx*8));
    goto L_1404FEAA0;
    L_1404FEACE:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(0xc000008cULL);
    rax = F_14038BC80_sub_1404FEA90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404FEB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404FEBDF;
    r8 = (u64)(u32)(*(u16*)(rcx + 8));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1404FEBDF;
    rax = (u64)(u32)(r8 - 1);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404FEBD1;
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    r10 = (u64)(u32)((u32)(r8));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r10)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(r10 - 1);
    r9 = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(*(u16*)(rbx));
    r9 = (u64)(((r9) << (3ULL)));
    zf = ((u64)(((r9) << (3ULL))) == 0); sf = ((u64)(((r9) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*8);
    rdx = (u64)(rcx + 8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FEBD1;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404FEBB4;
    L_1404FEBA7:;
    rax = F_140536754_sub_1404FEB60(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    goto L_1404FEBF2;
    L_1404FEBB4:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FEBA7;
    rax = (u64)((long long)(i32)((u32)(r10)));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404FEBE7;
    r8 = (u64)(r9);
    rax = F_1404FEE30_sub_1404FEB60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    L_1404FEBD1:;
    rax = (u64)(u32)(r8 - 1);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(1ULL);
    goto L_1404FEBE1;
    L_1404FEBDF:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404FEBE1:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404FEBE7:;
    rax = F_140536754_sub_1404FEB60(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x22ULL);
    L_1404FEBF2:;
    rax = F_14050E674_sub_1404FEB60(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x80070057ULL);
    rax = F_1403A1440_sub_1404FEB60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404FEEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    r9 = (u64)(u32)(*(u8*)(rdx + 0xc));
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    *(u8*)(rax + 0xc) = (u8)((u8)(r9));
    return rax;
    r8 = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(rax + 8) = (u16)((u16)(rcx));
    return rax;
    r8 = (u64)(*(u16*)(rdx));
    rcx = (u64)(u32)(*(u8*)(rdx + 8));
    *(u16*)(rax) = (u16)(r8);
    *(u8*)(rax + 8) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_1404FEF2C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc3ULL)));
    zf = ((u8)((((u8)(rax)) + (0xc3ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xc3ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)(*(u8*)(rdx + 4));
    *(u16*)(rax) = (u16)((u32)(rcx));
    *(u8*)(rax + 4) = (u8)((u8)(r8));
    return rax;
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rax) = (u16)(rcx);
    return rax;
    rcx = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rax) = (u8)((u8)(rcx));
    return rax;
    return rax;
}

u64 sub_1404FFA10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404FFA10:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(rdx))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1404FFA29;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404FFA10;
    rax = (u64)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rax = (u64)(rax + rcx - 0x10);
    return rax;
    L_1404FFA29:;
    rax = (u64)(rcx - 1);
    return rax;
    return rax;
}

extern u8 g_rip_142BEB600;
u64 F_14020ACA0_sub_1404C0C00(u64, u64, u64, u64);
u64 F_14020AD90_sub_1404C0C00(u64, u64, u64, u64);
u64 F_1404FF610_sub_1404C0C00(u64, u64, u64, u64);
u64 F_1404C8270_sub_1404C13D0(u64, u64, u64, u64);
extern u8 g_rip_1425D03D0;
extern u8 g_rip_1426C4498;
extern u8 g_rip_1426C44B0;
extern u8 g_rip_1426C44D8;
u64 F_140474510_sub_1404C4730(u64, u64, u64, u64);
u64 F_1404C38A0_sub_1404C4730(u64, u64, u64, u64);
u64 F_1404C4020_sub_1404C4730(u64, u64, u64, u64);
extern u8 g_rip_142BEB8E0;
u64 F_14020AD90_sub_1404C5AA0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1404C7900(u64, u64, u64, u64);
extern u8 g_rip_1426C4D70;
u64 F_1400EB300_sub_1404CC380(u64, u64, u64, u64);
u64 F_1400EB4D0_sub_1404CC380(u64, u64, u64, u64);
u64 F_1400F5B40_sub_1404CC380(u64, u64, u64, u64);
u64 F_140492960_sub_1404CC380(u64, u64, u64, u64);
u64 F_1404CC8D0_sub_1404CCEC0(u64, u64, u64, u64);
u64 F_1404E0F60_sub_1404CCEC0(u64, u64, u64, u64);
extern u8 g_rip_142B8AA38;
extern u8 g_rip_142B8AA3C;
u64 F_1404D4260_sub_1404DA620(u64, u64, u64, u64);
extern u8 g_rip_142B8AA40;
extern u8 g_rip_142B8AA44;
u64 F_1404D4260_sub_1404DA6F0(u64, u64, u64, u64);
u64 F_1404D4260_sub_1404DAB00(u64, u64, u64, u64);
extern u8 g_rip_1425FE254;
u64 F_1404DECA0_sub_1404DD7C0(u64, u64, u64, u64);
extern u8 g_rip_142CB7AB0;
extern u8 g_rip_142CB7AF0;
u64 F_1404DF915_sub_1404DF8C0(u64, u64, u64, u64);
u64 F_1404E1C20_sub_1404DFA70(u64, u64, u64, u64);
extern u8 g_rip_1425D00B8;
extern u8 g_rip_1425D01E8;
extern u8 g_rip_1425D0210;
extern u8 g_rip_1425D0420;
extern u8 g_rip_1425D0428;
extern u8 g_rip_1425D0430;
extern u8 g_rip_1425D0440;
extern u8 g_rip_1425D0458;
extern u8 g_rip_142CB7AF8;
extern u8 g_rip_142CB7B00;
u64 F_1404DFAE0_sub_1404E0140(u64, u64, u64, u64);
u64 F_1404E3210_sub_1404E0140(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1404E0140(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1404E0140(u64, u64, u64, u64);
extern u8 g_rip_142CB7B08;
extern u8 g_rip_142CB7B10;
u64 F_1404E0BC1_sub_1404E0CA0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1404E0CA0(u64, u64, u64, u64);
extern u8 g_rip_1426C8BB0;
extern u8 g_rip_1425E1CEC;
extern u8 g_rip_1425F4C80;
u64 F_1404DECA0_sub_1404E19A0(u64, u64, u64, u64);
u64 F_1404DEE90_sub_1404E19A0(u64, u64, u64, u64);
u64 F_1404EC4D0_sub_1404E19A0(u64, u64, u64, u64);
extern u8 g_rip_1425D02D0;
extern u8 g_rip_1425D04E8;
u64 F_1404FF610_sub_1404E3F10(u64, u64, u64, u64);
extern u8 g_rip_1425D0518;
extern u8 g_rip_142CB7C98;
u64 F_1404F42F0_sub_1404E442A(u64, u64, u64, u64);
extern u8 g_rip_1425D0520;
u64 F_1404FF610_sub_1404E44C0(u64, u64, u64, u64);
u64 F_1404E6DB0_sub_1404E6DE0(u64, u64, u64, u64);
u64 F_1404E6F36_sub_1404E6F50(u64, u64, u64, u64);
u64 F_1404E81D0_sub_1404E81F0(u64, u64, u64, u64);
u64 F_1404DF370_sub_1404EE550(u64, u64, u64, u64);
u64 F_1404EEEC0_sub_1404EEC00(u64, u64, u64, u64);
u64 F_1404EEC40_sub_1404EF2C0(u64, u64, u64, u64);
u64 F_1404E44C0_sub_1404EF400(u64, u64, u64, u64);
u64 F_1404E0910_sub_1404F4E80(u64, u64, u64, u64);
u64 F_1404E0940_sub_1404F4E80(u64, u64, u64, u64);
u64 F_1404F4310_sub_1404F4E80(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1404F4E80(u64, u64, u64, u64);
u64 F_140500144_sub_1404F8122(u64, u64, u64, u64);
u64 F_1404FA860_sub_1404FA6D0(u64, u64, u64, u64);
u64 F_1404FA9F0_sub_1404FA6D0(u64, u64, u64, u64);
u64 F_1404FE110_sub_1404FA6D0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1404FA6D0(u64, u64, u64, u64);
u64 F_1404FE0A0_sub_1404FE03C(u64, u64, u64, u64);
u64 F_14051D378_sub_1404FE03C(u64, u64, u64, u64);

u64 sub_1404C0270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x94ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x94ULL) & 7)) & 7))));
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404C0C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C0C36;
    L_1404C0C20:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404C0C20;
    L_1404C0C36:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142BEB600));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_1404C0C00(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C0C77;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1404C0C00(rcx, rdx, r8, r9);
    L_1404C0C77:;
    rax = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C0D10;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404C0D10;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_1404C0CB0:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C0D08;
    r9 = (u64)(rbx - 1);
    L_1404C0CC0:;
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
    if (!zf) goto L_1404C0CC0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_1404C0D08:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404C0CB0;
    L_1404C0D10:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEB600));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404C0C00(rcx, rdx, r8, r9);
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

u64 sub_1404C1330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x74b7f7be) = (u16)((((u16)(*(u16*)(rcx - 0x74b7f7be)) >> ((0xc2ULL) & 15)) | ((u16)(*(u16*)(rcx - 0x74b7f7be)) << ((16 - ((0xc2ULL) & 15)) & 15))));
    return rax;
    return rax;
}

u64 sub_1404C13D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404C13D0:;
    rax = (u64)(u32)((u32)(rbx));
    rsi = (u64)(((long long)(rax) * (long long)(0xf0ULL)));
    rcx = (u64)(*(u16*)(rsi + rdi + 0x188));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C13F4;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rsi + rdi + 0x188) = (u16)(rbp);
    L_1404C13F4:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rdi + 0x9c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404C13D0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rdi + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C1421;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x90) = (u16)(rbp);
    L_1404C1421:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404C8270_sub_1404C13D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404C17B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x14c) = (u16)(((*(u16*)(rbp + 0x14c)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp + 0x214) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r9 + 0x270));
    return rax;
}

u64 sub_1404C31E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbx = (u64)(*(u16*)(r8 + 0xa0));
    r10 = (u64)(rdx);
    r11 = (u64)(u32)(*(u16*)(r8 + 0xa8));
    r8 = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C3244;
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rax = (u64)(u32)((u32)(r11));
    rdi = (u64)(u32)(*(u16*)(r9));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) { rax = (u64)(u32)((u32)(rdi)); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C3237;
    L_1404C3220:;
    rcx = (u64)(rdx*8);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)(*(u16*)(rcx + rbx));
    *(u16*)(rcx + r8) = (u16)(rax);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404C3220;
    L_1404C3237:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    goto L_1404C3249;
    L_1404C3244:;
    *(u16*)(r9) = (u16)((u32)(r11));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404C3249:;
    *(u8*)(r10) = (u8)((u8)(rax));
    rax = (u64)(r10);
    *(u8*)(r10 + 1) = (u8)(0ULL);
    *(u16*)(r10 + 4) = (u16)(0ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404C3270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rbp - 0x77)) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    return rax;
    *(u16*)(rdx) = (u16)((u32)(rdx));
    *(u16*)(rdx + 4) = (u16)((u32)(r10));
    return rax;
}

u64 sub_1404C35B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03D0)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0xc0000001ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(u32)((u32)(rdx)); }
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404C3644(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1404C4730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1404C4779;
    rax = (u64)(*(u16*)(r13));
    rdx = (u64)(rsp + 0xb0);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    r9 = (u64)(r12);
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rcx = (u64)(r13);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rdi) = (u16)(rcx);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404C4779;
    rcx = (u64)(rbx + 0x1e8);
    r8 = (u64)(r14);
    rdx = (u64)(rsp + 0x38);
    rax = F_1404C38A0_sub_1404C4730(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rdi));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C47B7;
    L_1404C4779:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x11)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rsp + 0xb0);
    rax = (u64)((u64)(&g_rip_1426C4498));
    if (zf) goto L_1404C4795;
    rax = (u64)((u64)(&g_rip_1426C44D8));
    L_1404C4795:;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)((u64)(&g_rip_1426C44B0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(2ULL);
    rcx = (u64)(rbp);
    rax = F_140474510_sub_1404C4730(rcx, rdx, r8, r9);
    L_1404C47B7:;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(0x3e8ddbafa587c33) = (u16)((u32)(rax));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u8)(r8));
    rcx = (u64)(((rcx) + (0xe8ULL)));
    zf = ((u64)(((rcx) + (0xe8ULL))) == 0); sf = ((u64)(((rcx) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rdx = (u64)(rsp + 0x38);
    r9 = (u64)(rbx + rbx*2);
    r9 = (u64)(((r9) << (4ULL)));
    zf = ((u64)(((r9) << (4ULL))) == 0); sf = ((u64)(((r9) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (r9)));
    zf = ((u64)(((rcx) + (r9))) == 0); sf = ((u64)(((rcx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404C4020_sub_1404C4730(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)(u32)(*(u8*)(rdi + 0x1a));
    return rax;
}

u64 sub_1404C5AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C5B30;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404C5B30;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_1404C5AD0:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C5B28;
    r9 = (u64)(rbx - 1);
    L_1404C5AE0:;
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
    if (!zf) goto L_1404C5AE0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_1404C5B28:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404C5AD0;
    L_1404C5B30:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEB8E0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404C5AA0(rcx, rdx, r8, r9);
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

u64 sub_1404C7900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) - (rcx)));
    zf = ((u64)(rdx) == (u64)(rcx)); cf = ((u64)(rdx) < (u64)(rcx)); sf = ((u64)(((rdx) - (rcx))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rax = (u64)(0x4924924924924925ULL);
    rax = (u64)((long long)rax * (long long)(rdx)); rdx = 0;
    rdx = (u64)(((long long)(rdx) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((long long)(rdx) * (long long)(0x1cULL)));
    rdx = (u64)(rcx);
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_1404C7900(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404CC380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(r8);
    rsi = (u64)(u32)((u8)(r9));
    rbx = (u64)(rdx);
    r8 = (u64)(rsp + 0x30);
    rdi = (u64)(rcx);
    rdx = (u64)(rax);
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_1400EB300_sub_1404CC380(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CC3CA;
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_1426C4D70));
    r8 = (u64)(u32)(*(u16*)(rcx + rsi*4));
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = F_1400EB4D0_sub_1404CC380(rcx, rdx, r8, r9);
    L_1404CC3CA:;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140492960_sub_1404CC380(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x42) = (u8)(((*(u8*)(rax - 0x42)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdx);
    *(u16*)(rsp + 0x20) = (u16)(0x14ULL);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x60));
    rax = F_1400F5B40_sub_1404CC380(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404CCEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbp);
    r8 = (u64)(rbp + 0x70);
    rdx = (u64)(rbp + 0x68);
    rax = F_1404CC8D0_sub_1404CCEC0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    *(u16*)(rax + 0x38) = (u16)(0xc001c0deULL);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rax + 0x18) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rax + 0x30) = (u16)(rcx);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x28) = (u16)(r14);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rdi + 0x28) = (u16)(((*(u16*)(rdi + 0x28)) + (r14)));
    zf = ((u16)(((*(u16*)(rdi + 0x28)) + (r14))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x28)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) + (r14)));
    zf = ((u16)(((*(u16*)(rbp + 0x90)) + (r14))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x90)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rax + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rax + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)((~(rax)));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    goto L_1404CD07C;
    r9 = (u64)(rdx + rcx);
    rcx = (u64)(rbp);
    rdx = (u64)(rbp + 0x68);
    r8 = (u64)(rbp + 0x70);
    rax = F_1404CC8D0_sub_1404CCEC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    *(u16*)(rax + 0x10) = (u16)(rsi);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    *(u16*)(rdx + 0x18) = (u16)(r12);
    *(u16*)(rdx + 0x38) = (u16)(0xc001c0deULL);
    *(u16*)(rdx + 0x20) = (u16)(rdi);
    *(u16*)(rdx + 0x28) = (u16)(r14);
    *(u16*)(rdx + 0x30) = (u16)(rcx);
    *(u16*)(rdi + 0x28) = (u16)(((*(u16*)(rdi + 0x28)) + (r14)));
    zf = ((u16)(((*(u16*)(rdi + 0x28)) + (r14))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x28)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) + (r14)));
    zf = ((u16)(((*(u16*)(rbp + 0x90)) + (r14))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x90)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1404CCFE4;
    r8 = (u64)(rbp + 0x70);
    rcx = (u64)(rbp);
    rdx = (u64)(rbp + 0x68);
    rax = F_1404CC8D0_sub_1404CCEC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rcx = (u64)(*(u16*)(rdi + 0x30));
    rax = (u64)(*(u16*)(rcx + 0x10));
    *(u16*)(rax + 0x18) = (u16)(rcx);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdi + 0x30) = (u16)(rcx);
    *(u16*)(rcx + 0x38) = (u16)(0xc001c0deULL);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rax + 0x10) = (u16)(r12);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x28) = (u16)(r14);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x30) = (u16)(rcx);
    *(u16*)(rdi + 0x28) = (u16)(((*(u16*)(rdi + 0x28)) + (r14)));
    zf = ((u16)(((*(u16*)(rdi + 0x28)) + (r14))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x28)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) + (r14)));
    zf = ((u16)(((*(u16*)(rbp + 0x90)) + (r14))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x90)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x30));
    L_1404CCFE4:;
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) + (*(u16*)(rdx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((~(rax)));
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    goto L_1404CD07C;
    r8 = (u64)(rbp + 0x70);
    rcx = (u64)(rbp);
    rdx = (u64)(rbp + 0x68);
    rax = F_1404CC8D0_sub_1404CCEC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    *(u16*)(rax + 0x38) = (u16)(0xc001c0deULL);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x10) = (u16)(r12);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x18) = (u16)(r12);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x28) = (u16)(r14);
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rax + 0x30) = (u16)(rcx);
    *(u16*)(rdi + 0x28) = (u16)(((*(u16*)(rdi + 0x28)) + (r14)));
    zf = ((u16)(((*(u16*)(rdi + 0x28)) + (r14))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x28)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x90) = (u16)(((*(u16*)(rbp + 0x90)) + (r14)));
    zf = ((u16)(((*(u16*)(rbp + 0x90)) + (r14))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x90)) + (r14))) >> (15)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rsp + 0x80));
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    rax = (u64)((~(rax)));
    rcx = (u64)(((rcx) + (*(u16*)(r12 + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(r12 + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r12 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r12) = (u16)(rcx);
    rdx = (u64)(r12);
    L_1404CD07C:;
    r12 = (u64)(rdx);
    rcx = (u64)(rbp + 8);
    rax = F_1404E0F60_sub_1404CCEC0(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x48));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0xac) = (u16)((*(u16*)(rcx + 0xac)) + 1); zf = ((u16)(*(u16*)(rcx + 0xac)) == 0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404D12C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r10)));
    return rax;
    return rax;
}

u64 sub_1404D28D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rbx))));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) ^ (rcx)));
    zf = ((u64)(((r9) ^ (rcx))) == 0); sf = ((u64)(((r9) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x18ULL)));
    zf = ((u64)(((rdx) >> (0x18ULL))) == 0); sf = ((u64)(((rdx) >> (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    r9 = (u64)(((long long)(r9) * (long long)(r11)));
    r9 = (u64)(((r9) ^ (rcx)));
    zf = ((u64)(((r9) ^ (rcx))) == 0); sf = ((u64)(((r9) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((long long)(r9) * (long long)(r11)));
    r9 = (u64)(((r9) ^ (rdx)));
    zf = ((u64)(((r9) ^ (rdx))) == 0); sf = ((u64)(((r9) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r10 + 0x24));
    r9 = (u64)(((long long)(r9) * (long long)(r11)));
    r8 = (u64)(u32)((u8)(rdx));
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(((r8) ^ (r9)));
    zf = ((u64)(((r8) ^ (r9))) == 0); sf = ((u64)(((r8) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(((long long)(r8) * (long long)(r11)));
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rax));
    r8 = (u64)(((long long)(r8) * (long long)(r11)));
    r8 = (u64)(((r8) ^ (rcx)));
    zf = ((u64)(((r8) ^ (rcx))) == 0); sf = ((u64)(((r8) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r10 + 0x3c));
    rdx = (u64)(((rdx) >> (0x18ULL)));
    zf = ((u64)(((rdx) >> (0x18ULL))) == 0); sf = ((u64)(((rdx) >> (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) * (long long)(r11)));
    r8 = (u64)(((r8) ^ (rdx)));
    zf = ((u64)(((r8) ^ (rdx))) == 0); sf = ((u64)(((r8) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u8*)(r10 + 0x28));
    r8 = (u64)(((long long)(r8) * (long long)(r11)));
    rdx = (u64)(((rdx) ^ (r8)));
    zf = ((u64)(((rdx) ^ (r8))) == 0); sf = ((u64)(((rdx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(((long long)(rdx) * (long long)(r11)));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    rcx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r10 + 0x3d));
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(r11)));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    rdx = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r10 + 0x3e));
    rdx = (u64)(((rdx) ^ (rcx)));
    zf = ((u64)(((rdx) ^ (rcx))) == 0); sf = ((u64)(((rdx) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) * (long long)(r11)));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) * (long long)(r11)));
    return rax;
    return rax;
}

u64 sub_1404D8DC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r11 + 0x17) = (u8)(((*(u8*)(r11 + 0x17)) - ((u8)(rsi)) - (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1404DA620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(r8));
    rax = (u64)((u64)(&g_rip_142B8AA38));
    { u8 _r = (u8)((u8)(r11)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_142B8AA3C));
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(2ULL);
    if (zf) { r8 = (u64)(rax); }
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + rax)));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r11)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rax));
    *(u16*)(rsp + 0x60) = (u16)(0xffffffffffffffffULL);
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rsp + 0x68) = (u16)((u16)(r10));
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x6c) = (u16)(3ULL);
    { u8 _r = (u8)((u8)(r11)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DA688;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    L_1404DA688:;
    rax = (u64)((u64)(&g_rip_1426C8778));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)((long long)(short)((u16)(r9)));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rax = F_1404D4260_sub_1404DA620(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DA6DF;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*2);
    rax = (u64)(rdx - 1);
    L_1404DA6DF:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u16)(rdx));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DA6F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(r8));
    rax = (u64)((u64)(&g_rip_142B8AA40));
    { u8 _r = (u8)((u8)(r11)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_142B8AA44));
    rbx = (u64)(rdx);
    rdx = (u64)(u32)(2ULL);
    if (zf) { r8 = (u64)(rax); }
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + rax)));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r11)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rax));
    *(u16*)(rsp + 0x60) = (u16)(0xffffffffffffffffULL);
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rsp + 0x68) = (u16)((u16)(r10));
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x6c) = (u16)(3ULL);
    { u8 _r = (u8)((u8)(r11)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DA758;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    L_1404DA758:;
    rax = (u64)((u64)(&g_rip_1426C8778));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u16)(r9));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rax = F_1404D4260_sub_1404DA6F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DA7AF;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*2);
    rax = (u64)(rdx - 1);
    L_1404DA7AF:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u16)(rdx));
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DAB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(r8));
    rax = (u64)((u64)(&g_rip_142B8AA38));
    { u8 _r = (u8)((u8)(r11)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)((u64)(&g_rip_142B8AA3C));
    if (zf) { r8 = (u64)(rax); }
    rax = (u64)(u32)((u32)(r11));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + rax)));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r11)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rax));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x60) = (u16)(0xffffffffffffffffULL);
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    *(u16*)(rsp + 0x68) = (u16)((u16)(r10));
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x6c) = (u16)(6ULL);
    { u8 _r = (u8)((u8)(r11)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DAB65;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    L_1404DAB65:;
    rax = (u64)((u64)(&g_rip_1426C8778));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rcx = (u64)(rsp + 0x40);
    rdx = (u64)(r9);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404D4260_sub_1404DAB00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DABBB;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*2);
    rax = (u64)(rdx - 1);
    L_1404DABBB:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1404DD7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)(r8);
    r11 = (u64)(r8);
    rbx = (u64)(r9);
    L_1404DD7D0:;
    r10 = (u64)(u32)(*(u8*)(rdi));
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404DD7E9;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404DD7E9;
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DD7E9;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1404DD7EB;
    L_1404DD7E9:;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    L_1404DD7EB:;
    rcx = (u64)(u32)(*(u8*)(r9));
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404DD801;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404DD801;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DD801;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1404DD803;
    L_1404DD801:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1404DD803:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DD80F;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DD80F;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    goto L_1404DD816;
    L_1404DD80F:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404DD840;
    L_1404DD816:;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(r9);
    if (zf) { rax = (u64)(rbx); }
    rbx = (u64)(rax);
    r8 = (u64)(rax);
    rax = (u64)(rdi);
    if (zf) { rax = (u64)(r11); }
    r11 = (u64)(rax);
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DD840;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DD840;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    goto L_1404DD7D0;
    L_1404DD840:;
    rax = (u64)(u32)(*(u8*)(rbx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404DD84B;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404DD853;
    L_1404DD84B:;
    { u64 _a = (u64)(r11), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404DD853;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_1404DD853:;
    rax = (u64)(u32)(*(u8*)(r11));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404DD85F;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404DD869;
    L_1404DD85F:;
    rax = (u64)(r11 + 1);
    r11 = (u64)(rax);
    rax = (u64)(u32)(*(u8*)(rax));
    L_1404DD869:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DD890;
    L_1404DD870:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404DD87A;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404DD87E;
    L_1404DD87A:;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    L_1404DD87E:;
    rax = (u64)(u32)(*(u8*)(r11 + 1));
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404DD870;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404DD890;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    L_1404DD890:;
    *(u8*)(rsi) = (u8)(0ULL);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1404DD8B8;
    rdi = (u64)(u32)((u32)(rcx));
    L_1404DD8A0:;
    r8 = (u64)((u64)(&g_rip_1425FE254));
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1404DECA0_sub_1404DD7C0(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404DD8A0;
    L_1404DD8B8:;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404DECA0_sub_1404DD7C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404DEA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DEB3E;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DEB3E;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(r8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DEB20;
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    r8 = (u64)((~(r8)));
    L_1404DEA70:;
    rax = (u64)(r8 + 1);
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404DEB20;
    rax = (u64)(u32)(*(u8*)(r10));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DEB20;
    rcx = (u64)(u32)(rax - 0x30);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1404DEAA4;
    rcx = (u64)(u32)(rax - 0x61);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1404DEAA4;
    rcx = (u64)(u32)(rax - 0x41);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404DEB20;
    L_1404DEAA4:;
    rdx = (u64)(u32)(*(u8*)(r10 + 1));
    rcx = (u64)(u32)(rdx - 0x30);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1404DEAC1;
    rcx = (u64)(u32)(rdx - 0x61);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1404DEAC1;
    rcx = (u64)(u32)(rdx - 0x41);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404DEB20;
    L_1404DEAC1:;
    rcx = (u64)(u32)(rax - 0x30);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1404DEAE3;
    rcx = (u64)(u32)(rax - 0x61);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404DEAD5;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x57ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x57ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x57ULL)); sf = ((u8)((((u8)(rax)) - (0x57ULL))) >> (7)) & 1; of = 0;
    goto L_1404DEAE3;
    L_1404DEAD5:;
    rcx = (u64)(u32)(rax - 0x41);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404DEAE1;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x37ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x37ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x37ULL)); sf = ((u8)((((u8)(rax)) - (0x37ULL))) >> (7)) & 1; of = 0;
    goto L_1404DEAE3;
    L_1404DEAE1:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404DEAE3:;
    rcx = (u64)(u32)(rdx - 0x30);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1404DEB07;
    rcx = (u64)(u32)(rdx - 0x61);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404DEAF8;
    rcx = (u64)(u32)(rdx - 0x57);
    goto L_1404DEB07;
    L_1404DEAF8:;
    rcx = (u64)(u32)(rdx - 0x41);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404DEB05;
    rcx = (u64)(u32)(rdx - 0x37);
    goto L_1404DEB07;
    L_1404DEB05:;
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404DEB07:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (4ULL)));
    zf = ((u8)((((u8)(rax)) << (4ULL))) == 0); sf = ((u8)((((u8)(rax)) << (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 + rsi) = (u8)((u8)(rax));
    r11 = (u64)((r11) + 1); zf = ((u64)(r11) == 0);
    { u64 _a = (u64)(r11), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DEA70;
    L_1404DEB20:;
    r10 = (u64)(((r10) - (rdi)));
    zf = ((u64)(r10) == (u64)(rdi)); cf = ((u64)(r10) < (u64)(rdi)); sf = ((u64)(((r10) - (rdi))) >> (63)) & 1; of = 0;
    rax = (u64)(r10);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_1404DEB3E:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    return rax;
}

u64 sub_1404DEC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    return rax;
    *(u16*)(rdi + rbp - 0x17998428) = (u16)((((u16)(*(u16*)(rdi + rbp - 0x17998428)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rdi + rbp - 0x17998428)) << ((16 - ((1ULL) & 15)) & 15))));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    r9 = (u64)(u32)(*(u8*)(rcx));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DEC9B;
    r11 = (u64)(u32)(*(u8*)(rdx));
    L_1404DEC70:;
    r8 = (u64)(rdx);
    rax = (u64)(u32)((u8)(r11));
    { u8 _a = (u8)((u8)(r11)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    L_1404DEC7A:;
    if (zf) goto L_1404DEC9B;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DEC8D;
    rax = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    goto L_1404DEC7A;
    L_1404DEC8D:;
    r9 = (u64)(u32)(*(u8*)(r10 + rcx + 1));
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404DEC70;
    L_1404DEC9B:;
    rax = (u64)(r10);
    return rax;
    return rax;
}

u64 sub_1404DF8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DF8EC;
    r9 = (u64)((u64)(&g_rip_142CB7AB0));
    rax = (u64)(r9);
    r8 = (u64)((u64)(&g_rip_142CB7AF0));
    L_1404DF8D6:;
    rdx = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404DF90E;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DF8F4;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404DF8D6;
    L_1404DF8EC:;
    rax = (u64)(*(u16*)(&g_rip_142B8AA60));
    return rax;
    L_1404DF8F4:;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(&g_rip_142CB7AF0)); *(u16*)(&g_rip_142CB7AF0) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404DF8EC;
    rax = (u64)(u32)((u32)(rax));
    *(u16*)(r9 + rax*8) = (u16)(rcx);
    return F_1404DF915_sub_1404DF8C0(rcx, rdx, r8, r9);
    L_1404DF90E:;
    rax = (u64)(((rax) - (r9)));
    zf = ((u64)(rax) == (u64)(r9)); cf = ((u64)(rax) < (u64)(r9)); sf = ((u64)(((rax) - (r9))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404DF920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8AA60));
    rcx = (u64)(*(u16*)(&g_rip_142B8AA60));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(rdx); }
    *(u16*)(&g_rip_142B8AA60) = (u16)(rcx);
    return rax;
    return rax;
}

u64 sub_1404DFA70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x10) = (u8)(((*(u8*)(rbp + 0x10)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x10)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x10)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DFA7B;
    *(u8*)(rbx) = (u8)(1ULL);
    L_1404DFA7B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1404E1C20_sub_1404DFA70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E0140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp));
    rax = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rbp + 0x118) = (u16)(rcx);
    *(u16*)(r14) = (u16)(rax);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0182;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x130) = (u16)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x130);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0430)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0348;
    rcx = (u64)(*(u16*)(rbp));
    L_1404E0182:;
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)((u32)(rdx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0210)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp));
    goto L_1404E01A8;
    rcx = (u64)(u32)(0xfffffff6ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0420)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u8*)(rbp + 0x138));
    L_1404E01A8:;
    *(u16*)(rbp + 0x90) = (u16)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0227;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0428)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0348;
    rax = (u64)(*(u16*)(rbp));
    rcx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rbp + 0x110) = (u16)(rcx);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0213;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x130) = (u16)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x130);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0430)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0348;
    rcx = (u64)(*(u16*)(rbp + 8));
    L_1404E0213:;
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)((u32)(rdx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0210)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 8));
    goto L_1404E0232;
    L_1404E0227:;
    rcx = (u64)(u32)(0xfffffff5ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0420)))(rcx, rdx, r8, r9);
    L_1404E0232:;
    *(u16*)(rbp + 0x98) = (u16)(rax);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E02B6;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404E02C1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0428)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0348;
    rax = (u64)(*(u16*)(rbp));
    rcx = (u64)(*(u16*)(rbp + 8));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rbp + 0x108) = (u16)(rcx);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E02A2;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x130) = (u16)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x130);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0430)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0348;
    rcx = (u64)(*(u16*)(rbp + 8));
    L_1404E02A2:;
    rdx = (u64)(u32)(1ULL);
    r8 = (u64)(u32)((u32)(rdx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0210)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 8));
    goto L_1404E02C1;
    L_1404E02B6:;
    rcx = (u64)(u32)(0xfffffff4ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0420)))(rcx, rdx, r8, r9);
    L_1404E02C1:;
    *(u16*)(rbp + 0xa0) = (u16)(rax);
    rcx = (u64)(u32)(*(u8*)(rbp + 0x138));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E02E1;
    *(u16*)(rbp + 0x7c) = (u16)(((*(u16*)(rbp + 0x7c)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x7c)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x7c)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x80) = (u16)((u16)(rax));
    L_1404E02E1:;
    rdx = (u64)(*(u16*)(rbp + 0x10));
    rbx = (u64)(u32)((u8)(rcx));
    rax = (u64)(u32)(0x400ULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (2ULL)));
    zf = ((u8)((((u8)(rbx)) & (2ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1000404ULL);
    if (zf) { r8 = (u64)(u32)((u32)(rax)); }
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (4ULL)));
    zf = ((u8)((((u8)(rcx)) & (4ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + 0x138) = (u8)((u8)(rcx));
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) | (8ULL)));
    zf = ((u32)((((u32)(rax)) | (8ULL))) == 0); sf = ((u32)((((u32)(rax)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbp + 0x18);
    *(u16*)(rsp + 0x48) = (u16)(rcx);
    rcx = (u64)(rbp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    if (zf) { rax = (u64)(u32)((u32)(r8)); }
    rcx = (u64)(*(u16*)(rbp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(r15);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01E8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E03A4;
    L_1404E0348:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x108);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x110);
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x118);
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E0381;
    rcx = (u64)(r14);
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    L_1404E0381:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E038E;
    rcx = (u64)(rdi);
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    L_1404E038E:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E044E;
    rcx = (u64)(rsi);
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    goto L_1404E044E;
    L_1404E03A4:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E03EA;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(*(u16*)(rax + rcx*8));
    rax = (u64)(u32)(*(u16*)(rdx + rcx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CB7B00)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1404E0464;
    L_1404E03CF:;
    rdx = (u64)(*(u16*)(rbp + 0x18));
    rcx = (u64)(*(u16*)(&g_rip_142CB7AF8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0458)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00B8)))(rcx, rdx, r8, r9);
    L_1404E03EA:;
    { u8 _a = (u8)(*(u8*)(rbp + 0x138)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rbp + 0x18));
    if (zf) goto L_1404E0409;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x20));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    goto L_1404E0424;
    L_1404E0409:;
    rbx = (u64)(*(u16*)(rbp + 0x100));
    rax = (u64)(*(u16*)(rbp + 0x20));
    *(u16*)(rbx + 8) = (u16)(rcx);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0440)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    L_1404E0424:;
    rbx = (u64)(u32)(*(u16*)(&g_rip_1426CBEE0));
    rcx = (u64)(rbp + 0x108);
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x110);
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x118);
    rax = F_1404E3210_sub_1404E0140(rcx, rdx, r8, r9);
    L_1404E044E:;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(rbp + 0xb8);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E0464:;
    rcx = (u64)((u64)(&g_rip_142CB7B00));
    rax = F_1404FDC3C_sub_1404E0140(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CB7B00)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404E03CF;
    rcx = (u64)(rbp + 0x130);
    rax = F_1404DFAE0_sub_1404E0140(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142CB7B00));
    *(u16*)(&g_rip_142CB7AF8) = (u16)(rax);
    rax = F_1404FDBDC_sub_1404E0140(rcx, rdx, r8, r9);
    goto L_1404E03CF;
    return rax;
}

u64 sub_1404E0CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x210334bULL) + (cf ? 1 : 0)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142CB7B10));
    *(u16*)(&g_rip_142CB7B08) = (u16)(rax);
    rax = F_1404FDBDC_sub_1404E0CA0(rcx, rdx, r8, r9);
    return F_1404E0BC1_sub_1404E0CA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E1910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xec) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1426C8BB0));
    if (zf) { rax = (u64)(*(u16*)(rbp + 0xbc)); }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0xbc) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbp + 0x330)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E194D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01D0)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((0 - ((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (5ULL)));
    zf = ((u32)((((u32)(rax)) + (5ULL))) == 0); sf = ((u32)((((u32)(rax)) + (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)((u32)(rax));
    L_1404E194D:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E1969;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0040)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0050)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp));
    L_1404E1969:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E1977;
    { u16 _a = (u16)(*(u16*)(rbp + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404E1977;
    *(u8*)(rbx) = (u8)(1ULL);
    L_1404E1977:;
    rbx = (u64)(*(u16*)(rbp + 0x338));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsi = (u64)(*(u16*)(rbp + 0x340));
    rdi = (u64)(*(u16*)(rbp + 0x348));
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(rbp + 0x310);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E19A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rbp);
    rbp = (u64)(r9);
    *(u16*)(rax - 0x10) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rdx));
    *(u16*)(rax - 0x18) = (u16)(r14);
    rdx = (u64)(u32)(0x110ULL);
    r14 = (u64)(r8);
    r8 = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    rax = F_1404DEE90_sub_1404E19A0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E1A56;
    *(u16*)(rsp + 0x160) = (u16)(rbx);
    r8 = (u64)((u64)(&g_rip_1425F4C80));
    rdx = (u64)(u32)(0x110ULL);
    *(u16*)(rsp + 0x170) = (u16)(rsi);
    rcx = (u64)(rsp + 0x30);
    rax = F_1404DECA0_sub_1404E19A0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x110ULL);
    rsi = (u64)(rsp + 0x30);
    rbx = (u64)(((rbx) - (rax)));
    zf = ((u64)(rbx) == (u64)(rax)); cf = ((u64)(rbx) < (u64)(rax)); sf = ((u64)(((rbx) - (rax))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1404EC4D0_sub_1404E19A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E1A30;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(u32)((u32)(r15));
    if (cf) { rcx = (u64)(rax); }
    *(u8*)(rcx + rsi) = (u8)((u8)(r15));
    L_1404E1A30:;
    r8 = (u64)((u64)(&g_rip_1425E1CEC));
    rdx = (u64)(u32)(0x110ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_1404DECA0_sub_1404E19A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x170));
    rbx = (u64)(*(u16*)(rsp + 0x160));
    L_1404E1A56:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0xfde9ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02A0)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x140));
    rdi = (u64)(*(u16*)(rsp + 0x148));
    rbp = (u64)(*(u16*)(rsp + 0x168));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1404E1AA1;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(long long)(i32)rax;
    rsp = (u64)(((rsp) + (0x150ULL)));
    zf = ((u64)(((rsp) + (0x150ULL))) == 0); sf = ((u64)(((rsp) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E1AA1:;
    rax = (u64)((long long)(i32)((u32)(r15)));
    rsp = (u64)(((rsp) + (0x150ULL)));
    zf = ((u64)(((rsp) + (0x150ULL))) == 0); sf = ((u64)(((rsp) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E3BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = ((u32)((u32)(r14)) >> ((7ULL) & 31)) & 1;
    r14 = (u64)(u32)((((u32)(r14)) | (1ULL << ((7ULL) & 31))));
    { u8 _r = (u8)((u8)(r9)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E3BB2;
    cf = ((u32)((u32)(r14)) >> ((0x1cULL) & 31)) & 1;
    r14 = (u64)(u32)((((u32)(r14)) | (1ULL << ((0x1cULL) & 31))));
    goto L_1404E3BBD;
    L_1404E3BB2:;
    { u8 _r = (u8)((u8)(r9)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E3BBD;
    cf = ((u32)((u32)(r14)) >> ((0x1bULL) & 31)) & 1;
    r14 = (u64)(u32)((((u32)(r14)) | (1ULL << ((0x1bULL) & 31))));
    L_1404E3BBD:;
    rax = (u64)(0xffffffffffffffffULL);
    return rax;
}

u64 sub_1404E3F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)((((u8)(*(u8*)(rcx - 0x75)) >> ((0xeULL) & 7)) | ((u8)(*(u8*)(rcx - 0x75)) << ((8 - ((0xeULL) & 7)) & 7))));
    if (zf) { rbx = (u64)(rdi); }
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1404E402A;
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02D0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E3F3C;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    goto L_1404E3F42;
    L_1404E3F3C:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426CBEE0));
    L_1404E3F42:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E3F53;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1404E3FD3;
    L_1404E3F53:;
    rsi = (u64)(((rsi) - (rbx)));
    zf = ((u64)(rsi) == (u64)(rbx)); cf = ((u64)(rsi) < (u64)(rbx)); sf = ((u64)(((rsi) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(rsp + 0x30);
    r12 = (u64)(u32)(0x1000ULL);
    r8 = (u64)(u32)((u32)(r12));
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r8 = (u64)(u32)((u32)(rsi)); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1404E3F10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E3FCD;
    L_1404E3F80:;
    rcx = (u64)(*(u16*)(r14));
    r9 = (u64)(rsp + 0x1060);
    r8 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    { u64 _a = (u64)(rsi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(rsp + 0x30);
    if (!cf) { r8 = (u64)(u32)((u32)(r12)); }
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0008)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E3FB5;
    rbp = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1404E3FC2;
    L_1404E3FB5:;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x1060));
    rbx = (u64)(u32)(*(u16*)(&g_rip_1426CBEE0));
    L_1404E3FC2:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E3FD3;
    rax = (u64)(u32)((u32)(rbp));
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404E3F80;
    L_1404E3FCD:;
    rbx = (u64)(u32)(*(u16*)(&g_rip_1426CBEE0));
    L_1404E3FD3:;
    rcx = (u64)(*(u16*)(r14));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02D0)))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x1030));
    r14 = (u64)(*(u16*)(rsp + 0x1038));
    r12 = (u64)(*(u16*)(rsp + 0x1040));
    rdi = (u64)(*(u16*)(rsp + 0x1048));
    rsi = (u64)(*(u16*)(rsp + 0x1078));
    rbp = (u64)(*(u16*)(rsp + 0x1070));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E401F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    L_1404E401F:;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x1050ULL)));
    zf = ((u64)(((rsp) + (0x1050ULL))) == 0); sf = ((u64)(((rsp) + (0x1050ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E402A:;
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02D0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E403F;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    goto L_1404E4045;
    L_1404E403F:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1426CBEE0));
    L_1404E4045:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E4053;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1404E3FD3;
    L_1404E4053:;
    rcx = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D04E8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E3FCD;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_1404E3FD3;
    return rax;
}

u64 sub_1404E442A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0518)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rbx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B8AAB0)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x34));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(rdx));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rax = F_1404F42F0_sub_1404E442A(rcx, rdx, r8, r9);
    rcx = (u64)(((long long)(rbx) * (long long)((u64)(long long)(-0xf4240LL))));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142CB7C98) = (u16)(rax);
    *(u16*)(rdi) = (u16)(rax);
    return rax;
}

u64 sub_1404E44C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0xd8ULL)));
    zf = ((u64)(rsp) == (u64)(0xd8ULL)); cf = ((u64)(rsp) < (u64)(0xd8ULL)); sf = ((u64)(((rsp) - (0xd8ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(0xacULL);
    rax = F_1404FF610_sub_1404E44C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0520)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    *(u8*)(rsp + 0xe4) = (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    *(u16*)(rsp + 0xe0) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0xe0));
    rsp = (u64)(((rsp) + (0xd8ULL)));
    zf = ((u64)(((rsp) + (0xd8ULL))) == 0); sf = ((u64)(((rsp) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404E4AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + rdx);
    *(u16*)(rbp + 0x20) = (u16)(rsi);
    r8 = (u64)(rax + 0xf);
    *(u16*)(rbp + 0x28) = (u16)(rdi);
    rbx = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1404E4AD4;
    r8 = (u64)(0xffffffffffffff0ULL);
    L_1404E4AD4:;
    r8 = (u64)(((r8) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    return rax;
}

u64 sub_1404E6DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((!cf && !zf)) goto L_1404E6DEC;
    r8 = (u64)(u32)((u16)(r10));
    r8 = (u64)(u32)((((u32)(r8)) - (0x37ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(0x37ULL)); cf = ((u32)((u32)(r8)) < (u32)(0x37ULL)); sf = ((u32)((((u32)(r8)) - (0x37ULL))) >> (31)) & 1; of = 0;
    goto L_1404E6DF2;
    L_1404E6DEC:;
    r8 = (u64)(u32)(0xffffffffULL);
    L_1404E6DF2:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404E6E26;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1404E6E10;
    if (!zf) goto L_1404E6E03;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E6E10;
    L_1404E6E03:;
    r10 = (u64)(u32)(*(u16*)(r11));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E6DB0_sub_1404E6DE0(rcx, rdx, r8, r9);
    L_1404E6E10:;
    r10 = (u64)(u32)(*(u16*)(r11));
    rax = (u64)(u32)((u16)(rcx));
    rcx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(r8))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E6DB0_sub_1404E6DE0(rcx, rdx, r8, r9);
    L_1404E6E26:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E6E32;
    rax = (u64)(r11 - 2);
    *(u16*)(r15) = (u16)(rax);
    L_1404E6E32:;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E6E3B;
    rcx = (u64)(u32)((u16)(r12));
    L_1404E6E3B:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E6E43;
    *(u8*)(r14) = (u8)((u8)(r9));
    L_1404E6E43:;
    { u16 _a = (u16)((u16)(rsi)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404E6E51;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E6E51;
    rcx = (rcx & ~0xFFFFULL) | (u16)((0 - ((u16)(rcx))));
    L_1404E6E51:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((u16)(rcx));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E6F50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx - 0x41);
    r8 = (u64)(u32)(r10 - 0x37);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E6F62;
    r8 = (u64)(u32)(0xffffffffULL);
    L_1404E6F62:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404E6F94;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1404E6F7F;
    if (!zf) goto L_1404E6F73;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E6F7F;
    L_1404E6F73:;
    r10 = (u64)(u32)(*(u16*)(r11));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E6F36_sub_1404E6F50(rcx, rdx, r8, r9);
    L_1404E6F7F:;
    r10 = (u64)(u32)(*(u16*)(r11));
    rax = (u64)(u32)((u16)(rcx));
    rcx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) + ((u16)(r8))));
    zf = ((u16)((((u16)(rcx)) + ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rcx)) + ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E6F36_sub_1404E6F50(rcx, rdx, r8, r9);
    L_1404E6F94:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E6FA0;
    rax = (u64)(r11 - 4);
    *(u16*)(r15) = (u16)(rax);
    L_1404E6FA0:;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E6FA9;
    rcx = (u64)(u32)((u16)(r12));
    L_1404E6FA9:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E6FB1;
    *(u8*)(r14) = (u8)((u8)(r9));
    L_1404E6FB1:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E6FBE;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E6FBE;
    rcx = (rcx & ~0xFFFFULL) | (u16)((0 - ((u16)(rcx))));
    L_1404E6FBE:;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)((u16)(rcx));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E76A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((0 - ((u32)(r8))));
    rbx = (u64)(*(u16*)(rsp + 0x18));
    rax = (u64)(u32)((u32)(r8));
    rbp = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E7B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rax = (u64)(u32)(*(u16*)(rcx));
    r11 = (u64)(rcx + 4);
    rsi = (u64)(r9);
    rbx = (u64)(u32)((u32)(r8));
    r14 = (u64)(rdx);
    L_1404E7B35:;
    rdi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404E7B46;
    r10 = (u64)(u32)(rax - 9);
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E7B4F;
    L_1404E7B46:;
    rax = (u64)(u32)(*(u16*)(r11));
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1404E7B35;
    L_1404E7B4F:;
    rcx = (u64)(u32)(rax - 0x2b);
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xfffffffdULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E7B61;
    rax = (u64)(u32)(*(u16*)(r11));
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1404E7B61:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E7B8B;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E7B84;
    rcx = (u64)(u32)(*(u16*)(r11));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x58ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x58ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x58ULL)); sf = ((u32)((((u32)(rcx)) - (0x58ULL))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xffffffdfULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E7B7D;
    rbx = (u64)(u32)(rax - 0x28);
    goto L_1404E7BAB;
    L_1404E7B7D:;
    rbx = (u64)(u32)(0x10ULL);
    goto L_1404E7BA3;
    L_1404E7B84:;
    rbx = (u64)(u32)(0xaULL);
    goto L_1404E7BAB;
    L_1404E7B8B:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E7BAB;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E7BAB;
    rcx = (u64)(u32)(*(u16*)(r11));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x58ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x58ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x58ULL)); sf = ((u32)((((u32)(rcx)) - (0x58ULL))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xffffffdfULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E7BAB;
    L_1404E7BA3:;
    rax = (u64)(u32)(*(u16*)(r11 + 4));
    r11 = (u64)(((r11) + (8ULL)));
    zf = ((u64)(((r11) + (8ULL))) == 0); sf = ((u64)(((r11) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1404E7BAB:;
    r10 = (r10 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(u32)(r9 + 1);
    L_1404E7BB5:;
    r8 = (u64)(u32)(rax - 0x30);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E7BDF;
    rcx = (u64)(u32)(rax - 0x61);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E7BCD;
    r8 = (u64)(u32)(rax - 0x57);
    goto L_1404E7BDF;
    L_1404E7BCD:;
    rcx = (u64)(u32)(rax - 0x41);
    r8 = (u64)(u32)(rax - 0x37);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E7BDF;
    r8 = (u64)(u32)(0xffffffffULL);
    L_1404E7BDF:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404E7C07;
    rax = (u64)(u32)(*(u16*)(r11));
    rdx = (u64)(r9);
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((long long)(rcx) * (long long)(r9)));
    r9 = (u64)(u32)((u32)(r8));
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u8)(r10));
    { u64 _a = (u64)(r9), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) { r10 = (u64)(u32)((u32)(rbp)); }
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1404E7BB5;
    L_1404E7C07:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1404E81F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1404E8208;
    rax = (u64)(u32)(rcx - 0x41);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1404E8203;
    rax = (u64)(u32)((u16)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (0x37ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x37ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x37ULL)); sf = ((u32)((((u32)(rax)) - (0x37ULL))) >> (31)) & 1; of = 0;
    goto L_1404E8208;
    L_1404E8203:;
    rax = (u64)(u32)(0xffffffffULL);
    L_1404E8208:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404E8232;
    rdx = (u64)(u32)((u8)(r10));
    rcx = (u64)(u32)((long long)(signed char)((u8)(r10)));
    r10 = (u64)(u32)((long long)(signed char)((u8)(r9)));
    r10 = (u64)(u32)(((i32)((u32)(r10)) * (i32)((u32)(rcx))));
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) + ((u8)(rax))));
    zf = ((u8)((((u8)(r10)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(r10)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_1404E8228;
    *(u8*)(rbx) = (u8)(1ULL);
    L_1404E8228:;
    rcx = (u64)(u32)(*(u16*)(r11));
    r11 = (u64)(((r11) + (2ULL)));
    zf = ((u64)(((r11) + (2ULL))) == 0); sf = ((u64)(((r11) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E81D0_sub_1404E81F0(rcx, rdx, r8, r9);
    L_1404E8232:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E823E;
    rax = (u64)(r11 - 2);
    *(u16*)(r8) = (u16)(rax);
    L_1404E823E:;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404E8263;
    { u8 _a = (u8)(*(u8*)(rsp + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(0xffffff80ULL);
    rcx = (u64)(u32)(0x7fULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    { u8 _a = (u8)((u8)(r10)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404E8267;
    *(u8*)(rbx) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_1404E8263:;
    rax = (u64)(u32)((u8)(r10));
    L_1404E8267:;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_1404E8520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(*(u16*)(rsp + 0x30));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404E8528:;
    rax = (u64)(u32)(rcx - 0x30);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404E8537;
    rax = (u64)(u32)((long long)(signed char)((u8)(rcx)));
    rax = (u64)(u32)((((u32)(rax)) - (0x30ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rax)) - (0x30ULL))) >> (31)) & 1; of = 0;
    goto L_1404E855A;
    L_1404E8537:;
    rax = (u64)(u32)(rcx - 0x61);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404E8546;
    rax = (u64)(u32)((long long)(signed char)((u8)(rcx)));
    rax = (u64)(u32)((((u32)(rax)) - (0x57ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x57ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x57ULL)); sf = ((u32)((((u32)(rax)) - (0x57ULL))) >> (31)) & 1; of = 0;
    goto L_1404E855A;
    L_1404E8546:;
    rax = (u64)(u32)(rcx - 0x41);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404E8555;
    rax = (u64)(u32)((long long)(signed char)((u8)(rcx)));
    rax = (u64)(u32)((((u32)(rax)) - (0x37ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x37ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x37ULL)); sf = ((u32)((((u32)(rax)) - (0x37ULL))) >> (31)) & 1; of = 0;
    goto L_1404E855A;
    L_1404E8555:;
    rax = (u64)(u32)(0xffffffffULL);
    L_1404E855A:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404E857A;
    rcx = (u64)(u32)((u32)(r10));
    r10 = (u64)(u32)(((i32)((u32)(r10)) * (i32)((u32)(r9))));
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1404E8572;
    *(u8*)(r11) = (u8)(1ULL);
    L_1404E8572:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    goto L_1404E8528;
    L_1404E857A:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E8586;
    rax = (u64)(rdx - 1);
    *(u16*)(r8) = (u16)(rax);
    L_1404E8586:;
    { u8 _a = (u8)(*(u8*)(r11)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404E85A8;
    { u8 _a = (u8)(*(u8*)(rsp + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)(0x80000000ULL);
    rcx = (u64)(u32)(0x7fffffffULL);
    if (zf) { rax = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E85AB;
    *(u8*)(r11) = (u8)(0ULL);
    return rax;
    L_1404E85A8:;
    rax = (u64)(u32)((u32)(r10));
    L_1404E85AB:;
    return rax;
    return rax;
}

u64 sub_1404EA740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(0ULL);
    *(u8*)(r9) = (u8)(0ULL);
    rdi = (u64)(r9);
    r14 = (u64)(r8);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404EA783;
    L_1404EA770:;
    r10 = (u64)(u32)(*(u8*)(rax + rcx));
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!zf && (sf == of))) goto L_1404EA792;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404EA770;
    L_1404EA783:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404EA792:;
    rcx = (u64)(u32)(r10 - 0x2b);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0xfdULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (r11 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rax + rbx);
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsi);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404EA801;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    rbp = (u64)(u32)(r8 + 1);
    L_1404EA7D0:;
    rdx = (u64)((long long)(signed char)(*(u8*)(r9)));
    rdx = (u64)(((rdx) - (0x30ULL)));
    zf = ((u64)(rdx) == (u64)(0x30ULL)); cf = ((u64)(rdx) < (u64)(0x30ULL)); sf = ((u64)(((rdx) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404EA7FC;
    rcx = (u64)(r8 + r8*4);
    r11 = (u64)(u32)((u8)(r11));
    rdx = (u64)(rdx + rcx*2);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r8 = (u64)(rdx);
    if (cf) { r11 = (u64)(u32)((u32)(rbp)); }
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404EA7D0;
    L_1404EA7FC:;
    rbp = (u64)(*(u16*)(rsp + 0x10));
    L_1404EA801:;
    r9 = (u64)(((r9) - (rsi)));
    zf = ((u64)(r9) == (u64)(rsi)); cf = ((u64)(r9) < (u64)(rsi)); sf = ((u64)(((r9) - (rsi))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x18));
    if (zf) goto L_1404EA783;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404EA84E;
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404EA835;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404EA835;
    r8 = (u64)((0 - (r8)));
    *(u16*)(r14) = (u16)(r8);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404EA835:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(1ULL);
    *(u16*)(r14) = (u16)(r8);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404EA84E:;
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404EA85D;
    r8 = (u64)(0xffffffffffffffffULL);
    *(u8*)(rdi) = (u8)(1ULL);
    L_1404EA85D:;
    *(u16*)(r14) = (u16)(r8);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EA816(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404EA835;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404EA835;
    r8 = (u64)((0 - (r8)));
    *(u16*)(r14) = (u16)(r8);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404EA835:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(1ULL);
    *(u16*)(r14) = (u16)(r8);
    return rax;
}

u64 sub_1404EB23F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + rcx - 0x4a) = (u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdi + rcx - 0x4a)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (8ULL) + (cf ? 1 : 0)));
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1404EB300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(0x7fffffffffffffffULL);
    { u8 _r = (u8)((u8)(r11)) & (u8)((u8)(r11)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404EB323;
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1404EB329;
    L_1404EB323:;
    r8 = (u64)(rcx);
    *(u8*)(rdi) = (u8)(1ULL);
    L_1404EB329:;
    *(u16*)(r14) = (u16)(r8);
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x28));
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404ED040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x18) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x20) = (u16)(rcx);
    *(u16*)(rbx + 0x28) = (u16)(rcx);
    *(u16*)(rbx + 0x30) = (u16)(rcx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rbp + 0x21a63ccc)); *(u8*)(rbp + 0x21a63ccc) = (u8)(_xt); }
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x2f);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    return rax;
}

u64 sub_1404EE550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x20) = (u16)(r9);
    *(u16*)(r11 + 0x18) = (u16)(r8);
    *(u16*)(r11 + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp = (u64)(((rsp) - (0x48ULL)));
    zf = ((u64)(rsp) == (u64)(0x48ULL)); cf = ((u64)(rsp) < (u64)(0x48ULL)); sf = ((u64)(((rsp) - (0x48ULL))) >> (63)) & 1; of = 0;
    *(u16*)(r11 - 0x18) = (u16)(rsi);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x28) = (u16)(r13);
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x38) = (u16)(r15);
    r13 = (u64)(rdx);
    rax = (u64)(r8);
    rdx = (u64)(rcx);
    r12 = (u64)(u32)((u32)(rbx));
    r15 = (u64)(u32)((u32)(rbx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404EE67C;
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    r8 = (u64)(0x43ffffff01ffbULL);
    *(u16*)(r11 - 0x30) = (u16)(r14);
    rbp = (u64)(u32)(rbx + 1);
    r14 = (u64)(u32)(rbx + 3);
    *(u16*)(r11 - 0x20) = (u16)(rdi);
    L_1404EE5B0:;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(r15 + rax)));
    rax = (u64)(u32)(rcx - 0x61);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_1404EE639;
    rax = (u64)(u32)(rcx - 0x2d);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x32ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_1404EE5CD;
    rax = (u64)((long long)(signed char)((u8)(rax)));
    cf = ((u64)(r8) >> ((rax) & 63)) & 1;
    if (cf) goto L_1404EE639;
    L_1404EE5CD:;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x7eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404EE639;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404EE62F;
    { u64 _a = (u64)(r14), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404EE62F;
    rdi = (u64)(u32)((u32)(rcx));
    *(u8*)(rbx + rdx) = (u8)(0x25ULL);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (4ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (4ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (4ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404DF370_sub_1404EE550(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1404DF370_sub_1404EE550(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(((rbp) + (3ULL)));
    zf = ((u64)(((rbp) + (3ULL))) == 0); sf = ((u64)(((rbp) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rsp + 0x78));
    r8 = (u64)(0x43ffffff01ffbULL);
    *(u8*)(rbx + rdx + 2) = (u8)((u8)(rax));
    rbx = (u64)(((rbx) + (3ULL)));
    zf = ((u64)(((rbx) + (3ULL))) == 0); sf = ((u64)(((rbx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (3ULL)));
    zf = ((u64)(((r14) + (3ULL))) == 0); sf = ((u64)(((r14) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(3ULL);
    goto L_1404EE659;
    L_1404EE62F:;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    rax = (u64)(u32)(3ULL);
    goto L_1404EE659;
    L_1404EE639:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404EE651;
    { u64 _a = (u64)(rbp), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404EE651;
    *(u8*)(rbx + rdx) = (u8)((u8)(rcx));
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    goto L_1404EE654;
    L_1404EE651:;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    L_1404EE654:;
    rax = (u64)(u32)(1ULL);
    L_1404EE659:;
    r12 = (u64)(((r12) + (rax)));
    zf = ((u64)(((r12) + (rax))) == 0); sf = ((u64)(((r12) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    rax = (u64)(*(u16*)(rsp + 0x70));
    { u64 _a = (u64)(r15), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404EE5B0;
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    L_1404EE67C:;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r13 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(r12);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_1404EE697;
    *(u8*)(rbx + rdx) = (u8)(0ULL);
    L_1404EE697:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EEC00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rcx);
    r10 = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (r8)));
    zf = ((u64)(rdx) == (u64)(r8)); cf = ((u64)(rdx) < (u64)(r8)); sf = ((u64)(((rdx) - (r8))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(*(u16*)(rbx + 0x18));
    if ((cf || zf)) { rdx = (u64)(rcx); }
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r10);
    rax = F_1404EEEC0_sub_1404EEC00(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EED30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0xaULL);
    rcx = (u64)(u32)(0xfffffffeULL);
    rax = (u64)(u32)(0x66666667ULL);
    if ((sf == of)) { r9 = (u64)(u32)((u32)(rcx)); }
    r9 = (u64)(u32)((((u32)(r9)) + (*(u16*)(rdx + 0x14))));
    zf = ((u32)((((u32)(r9)) + (*(u16*)(rdx + 0x14)))) == 0); sf = ((u32)((((u32)(r9)) + (*(u16*)(rdx + 0x14)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(rbx + 0x76c);
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x99ULL)));
    r9 = (u64)(u32)((((u32)(r9)) + (2ULL)));
    zf = ((u32)((((u32)(r9)) + (2ULL))) == 0); sf = ((u32)((((u32)(r9)) + (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(r9))); rdx = 0;
    return rax;
}

u64 sub_1404EED5C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) >> (0x1fULL)));
    zf = ((u32)((((u32)(r8)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(r8)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + (*(u16*)(r11 + 0x10))));
    zf = ((u32)((((u32)(r8)) + (*(u16*)(r11 + 0x10)))) == 0); sf = ((u32)((((u32)(r8)) + (*(u16*)(r11 + 0x10)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x132ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1404EED7C;
    rax = (u64)(u32)(0xfffffecdULL);
    goto L_1404EEDD4;
    L_1404EED7C:;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) & (0x80000003ULL)));
    zf = ((u32)((((u32)(rax)) & (0x80000003ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x80000003ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((sf == of)) goto L_1404EED8D;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (0xfffffffcULL)));
    zf = ((u32)((((u32)(rax)) | (0xfffffffcULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xfffffffcULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    L_1404EED8D:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404EEDCF;
    rax = (u64)(u32)(0x51eb851fULL);
    rax = (u64)((i32)rax * (i32)((u32)(r10))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x64ULL)));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404EEDC8;
    rax = (u64)(u32)(0x51eb851fULL);
    rax = (u64)((i32)rax * (i32)((u32)(r10))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (7ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (7ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (7ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x190ULL)));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404EEDCF;
    L_1404EEDC8:;
    rax = (u64)(u32)(0x3bULL);
    goto L_1404EEDD4;
    L_1404EEDCF:;
    rax = (u64)(u32)(0x3aULL);
    L_1404EEDD4:;
    rcx = (u64)(u32)(r8 + rax);
    rax = (u64)(u32)(0x51eb851fULL);
    r8 = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(u32)(rbx - 1);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rax = (u64)(u32)(0x51eb851fULL);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rdx)));
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(rbx + 0x12b);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (7ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (7ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (7ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rbx - 0x46);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(((long long)(rcx) * (long long)(0x16dULL)));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rbx - 0x45);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (3ULL)));
    zf = ((u32)((((u32)(rdx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)((long long)(short)(*(u16*)(r11 + 0xc)));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r8 + r8*2);
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax + rcx*8);
    rax = (u64)(u32)(*(u16*)(r11 + 8));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r11 + 0x24))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r11 + 0x24))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r11 + 0x24))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r11 + 0x24)))) >> (31)) & 1; of = 0;
    rdx = (u64)(((long long)(rcx) * (long long)(0x3cULL)));
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(r11 + 4)));
    rcx = (u64)(((long long)(rdx) * (long long)(0x3cULL)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404EF2C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) >> (5ULL)));
    zf = ((u32)((((u32)(rbx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_1404EEC40_sub_1404EF2C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x3cULL)));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_1404EF400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_1404E44C0_sub_1404EF400(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x20ULL)));
    zf = ((u64)(((rcx) >> (0x20ULL))) == 0); sf = ((u64)(((rcx) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u8)(rcx));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x3cULL)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404F1740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rsi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rsi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(rax);
    return rax;
}

u64 sub_1404F2850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    r8 = (u64)(u32)((0 - ((u32)(r8))));
    *(u8*)(rax + rbx) = (u8)(0x2dULL);
    r10 = (u64)((long long)(i32)((u32)(r9)));
    r10 = (u64)(((r10) + (rbx)));
    zf = ((u64)(((r10) + (rbx))) == 0); sf = ((u64)(((r10) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1404F28B1;
    rax = (u64)(u32)(0x66666667ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rcx + r12));
    *(u16*)(r10) = (u16)((u16)(rax));
    rax = (u64)(u32)((u8)(rdx));
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) << (2ULL)));
    zf = ((u8)((((u8)(rdx)) << (2ULL))) == 0); sf = ((u8)((((u8)(rdx)) << (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - ((u8)(rax))));
    zf = ((u8)((u8)(r8)) == (u8)((u8)(rax))); cf = ((u8)((u8)(r8)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(r8)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(3ULL);
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (0x30ULL)));
    zf = ((u8)((((u8)(r8)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r8)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r10 + 2) = (u8)((u8)(r8));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F28B1:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1404F28D8;
    rax = (u64)(u32)(r8 + r8);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rax = (u64)(u32)(*(u16*)(rcx + r12));
    *(u16*)(r10) = (u16)((u16)(rax));
    rax = (u64)(u32)(2ULL);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F28D8:;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + (0x30ULL)));
    zf = ((u8)((((u8)(r8)) + (0x30ULL))) == 0); sf = ((u8)((((u8)(r8)) + (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r9 + r13);
    *(u8*)(r10) = (u8)((u8)(r8));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F4E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_1404F4E80(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    rcx = (u64)(u32)(rax + rax);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1404F4EA5;
    rax = (u64)(0xffffffffffffff0ULL);
    L_1404F4EA5:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1404F4E80(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rdi + 8));
    r10 = (u64)(rdi + 0x18);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r14 = (u64)(rsp + 0x20);
    { u64 _a = (u64)(r9), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404F4EEF;
    L_1404F4EC3:;
    rax = (u64)(r9 + 0x18);
    r8 = (u64)(r9 + 0x28);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404F4EE7;
    L_1404F4ED0:;
    rdx = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F4EDE;
    *(u16*)(r14 + rbx*8) = (u16)(rdx);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    L_1404F4EDE:;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F4ED0;
    L_1404F4EE7:;
    r9 = (u64)(*(u16*)(r9));
    { u64 _a = (u64)(r9), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F4EC3;
    L_1404F4EEF:;
    rcx = (u64)(rdi);
    rax = F_1404E0940_sub_1404F4E80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rbp + 0x40));
    rdx = (u64)(r14 + rbx*8);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rax = F_1404F4310_sub_1404F4E80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsi));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404F4F11:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(rdi);
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(rdi)); *(u16*)(rdi) = (u16)(_xt); }
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404F4F26;
    { u8 _a = (u8)(*(u8*)(rbp + 0x48)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404F4FA3;
    L_1404F4F26:;
    r11 = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi + 8);
    { u64 _a = (u64)(r11), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F4F3E;
    rax = (u64)(rcx);
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(rsi + 0x28)); *(u16*)(rsi + 0x28) = (u16)(_xt); }
    *(u16*)(rax) = (u16)(rcx);
    goto L_1404F4F92;
    L_1404F4F3E:;
    r10 = (u64)(*(u16*)(r11 + 0x18));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F4F84;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rbx - 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404F4F84;
    L_1404F4F52:;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r9))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rax)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rax)) >> (1ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(*(u16*)(r14 + rcx*8));
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404F4FB9;
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    if (!cf) { r8 = (u64)(u32)((u32)(rcx)); }
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(r9)); }
    r9 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_1404F4F52;
    L_1404F4F84:;
    rcx = (u64)(*(u16*)(r11 + 0x10));
    rdx = (u64)(r10);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r11 + 8)))(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    L_1404F4F92:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F4FA3;
    *(u16*)(rsi) = (u16)(rdi);
    { u64 _a = (u64)(r12), _b = (u64)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F4F11;
    L_1404F4FA3:;
    rax = (u64)(u32)((u32)(r15));
    rbx = (u64)(*(u16*)(rbp + 0x50));
    rsp = (u64)(rbp);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F4FB9:;
    rax = (u64)(r11);
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(rsi + 0x28)); *(u16*)(rsi + 0x28) = (u16)(_xt); }
    *(u16*)(rax) = (u16)(r11);
    goto L_1404F4F92;
    return rax;
}

u64 sub_1404F76A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (9ULL)));
    zf = ((u32)((((u32)(rax)) & (9ULL))) == 0); sf = ((u32)((((u32)(rax)) & (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(7ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404F8122(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rdi))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((0x53ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((0x53ULL) & 7)) & 7))));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x73)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = F_140500144_sub_1404F8122(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404F8271(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404F8E73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1404F8E80:;
    rcx = (u64)(*(u16*)(rdx + 8));
    r9 = (u64)(rdx + 8);
    r8 = (u64)(*(u16*)(rcx + 8));
    r10 = (u64)(rcx + 8);
    rax = (u64)(*(u16*)(r8));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8F81;
    rax = (u64)(*(u16*)(r8 + 0x10));
    { u8 _a = (u8)(*(u8*)(rax + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404F8F87;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8F0E;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(rcx);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(r8));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404F8ECA;
    *(u16*)(rax + 8) = (u16)(rcx);
    L_1404F8ECA:;
    rax = (u64)(*(u16*)(r10));
    *(u16*)(r8 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8EE9;
    *(u16*)(rax + 8) = (u16)(r8);
    r9 = (u64)(r10);
    *(u16*)(r8) = (u16)(rcx);
    *(u16*)(r10) = (u16)(r8);
    goto L_1404F8F11;
    L_1404F8EE9:;
    rax = (u64)(*(u16*)(r10));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8EFF;
    *(u16*)(rax) = (u16)(r8);
    r9 = (u64)(r10);
    *(u16*)(r8) = (u16)(rcx);
    *(u16*)(r10) = (u16)(r8);
    goto L_1404F8F11;
    L_1404F8EFF:;
    *(u16*)(rax + 0x10) = (u16)(r8);
    r9 = (u64)(r10);
    *(u16*)(r8) = (u16)(rcx);
    *(u16*)(r10) = (u16)(r8);
    goto L_1404F8F11;
    L_1404F8F0E:;
    r8 = (u64)(rcx);
    L_1404F8F11:;
    *(u8*)(r8 + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(r8 + 0x10));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(*(u16*)(r8 + 0x10));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404F8F40;
    *(u16*)(rax + 8) = (u16)(rcx);
    L_1404F8F40:;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8F5E;
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(rcx);
    goto L_1404F9055;
    L_1404F8F5E:;
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8F75;
    *(u16*)(rax + 0x10) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(rcx);
    goto L_1404F9055;
    L_1404F8F75:;
    *(u16*)(rax) = (u16)(r8);
    *(u16*)(r8 + 0x10) = (u16)(rcx);
    goto L_1404F9055;
    L_1404F8F81:;
    { u8 _a = (u8)(*(u8*)(rax + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404F8FA6;
    L_1404F8F87:;
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    *(u8*)(rax + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r9));
    rdx = (u64)(*(u16*)(rax + 8));
    goto L_1404F9059;
    L_1404F8FA6:;
    rax = (u64)(*(u16*)(rcx));
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8FFB;
    rdx = (u64)(rcx);
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404F8FC9;
    *(u16*)(rax + 8) = (u16)(rdx);
    L_1404F8FC9:;
    rax = (u64)(*(u16*)(r10));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8FDF;
    *(u16*)(rax + 8) = (u16)(rcx);
    goto L_1404F8FF1;
    L_1404F8FDF:;
    rax = (u64)(*(u16*)(r10));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F8FEE;
    *(u16*)(rax + 0x10) = (u16)(rcx);
    goto L_1404F8FF1;
    L_1404F8FEE:;
    *(u16*)(rax) = (u16)(rcx);
    L_1404F8FF1:;
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    r9 = (u64)(r10);
    *(u16*)(r10) = (u16)(rcx);
    L_1404F8FFB:;
    *(u8*)(rcx + 0x18) = (u8)(1ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rax = (u64)(*(u16*)(r9));
    rcx = (u64)(*(u16*)(rax + 8));
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(*(u16*)(r8));
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(r8));
    { u8 _a = (u8)(*(u8*)(rax + 0x19)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1404F9029;
    *(u16*)(rax + 8) = (u16)(rcx);
    L_1404F9029:;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r8 + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F9040;
    *(u16*)(rax + 8) = (u16)(r8);
    goto L_1404F9052;
    L_1404F9040:;
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F904E;
    *(u16*)(rax) = (u16)(r8);
    goto L_1404F9052;
    L_1404F904E:;
    *(u16*)(rax + 0x10) = (u16)(r8);
    L_1404F9052:;
    *(u16*)(r8) = (u16)(rcx);
    L_1404F9055:;
    *(u16*)(rcx + 8) = (u16)(r8);
    L_1404F9059:;
    rax = (u64)(*(u16*)(rdx + 8));
    { u8 _a = (u8)(*(u8*)(rax + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404F8E80;
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rsp + 8));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    *(u8*)(rax + 0x18) = (u8)(1ULL);
    rax = (u64)(r11);
    return rax;
    return rax;
}

u64 sub_1404F9D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)((long long)(short)(*(u16*)(rcx)));
    rbx = (u64)(rdx);
    rdi = (u64)((long long)(short)(*(u16*)(rdx)));
    rsi = (u64)(rcx);
    r10 = (u64)(((long long)(rbp) * (long long)(0x624ULL)));
    r11 = (u64)(((long long)(rdi) * (long long)(0x624ULL)));
    rax = (u64)((long long)(short)(*(u16*)(r10 + r9 + 0x108)));
    r14 = (u64)(r8);
    rdx = (u64)((long long)(short)(*(u16*)(r10 + r9 + 0x10c)));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(short)(*(u16*)(r11 + r9 + 0x10c)));
    rax = (u64)((long long)(short)(*(u16*)(r11 + r9 + 0x108)));
    rcx = (u64)(((rcx) << (0x20ULL)));
    zf = ((u64)(((rcx) << (0x20ULL))) == 0); sf = ((u64)(((rcx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404F9D9C;
    *(u16*)(rbx) = (u16)((u32)(rbp));
    *(u16*)(rsi) = (u16)((u32)(rdi));
    rdi = (u64)(u32)(*(u16*)(rbx));
    L_1404F9D9C:;
    r10 = (u64)((long long)(short)(*(u16*)(r8)));
    r8 = (u64)(((long long)(r10) * (long long)(0x624ULL)));
    rax = (u64)((long long)(i32)((u32)(rdi)));
    r11 = (u64)(r10);
    rcx = (u64)(((long long)(rax) * (long long)(0x624ULL)));
    rax = (u64)((long long)(short)(*(u16*)(rcx + r9 + 0x108)));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + r9 + 0x10c)));
    rcx = (u64)((long long)(short)(*(u16*)(r8 + r9 + 0x10c)));
    rdx = (u64)(((rdx) << (0x20ULL)));
    zf = ((u64)(((rdx) << (0x20ULL))) == 0); sf = ((u64)(((rdx) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404FA6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r8 = (u64)(rsp + 0x38);
    rcx = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x3c) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x34) = (u16)((u32)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404FA746;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1404FA746;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x34));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1404FA746;
    { u8 _r = (u8)(*(u8*)(rdi + 0xc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rdi + 0x28) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(r8));
    if (zf) goto L_1404FA838;
    rax = (u64)(u32)(0x51eb851fULL);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rax = (u64)(u32)(0x51eb851fULL);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x28) = (u16)((u32)(rdx));
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (5ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rdx));
    goto L_1404FA838;
    L_1404FA746:;
    rax = (u64)(*(u16*)(rsi + 0x68));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FA838;
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(rsp + 0x38);
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x34);
    *(u16*)(rsp + 0x34) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x30) = (u16)((u32)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FA78D;
    { u8 _r = (u8)(*(u8*)(rdi + 0xc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FA838;
    L_1404FA78D:;
    { u8 _r = (u8)(*(u8*)(rdi + 0xc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404FA79E;
    { u16 _a = (u16)(*(u16*)(rsp + 0x34)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404FA838;
    L_1404FA79E:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404FA813;
    r14 = (u64)(*(u16*)(rsi + 0xb8));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FA838;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x70)));
    rcx = (u64)(rsp + 0x44);
    rbx = (u64)(((long long)(rax) * (long long)(0x624ULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1d4ULL);
    rbx = (u64)(((rbx) + (*(u16*)(rsi + 0x418))));
    zf = ((u64)(((rbx) + (*(u16*)(rsi + 0x418)))) == 0); sf = ((u64)(((rbx) + (*(u16*)(rsi + 0x418)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_1404FA6D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    r8 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0x1dULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 4));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404FA838;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x44));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FA806;
    rax = (u64)(u32)(*(u16*)(rsp + 0x54));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    L_1404FA806:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FA838;
    rax = (u64)(u32)(*(u16*)(rbp - 0x2c));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    goto L_1404FA838;
    L_1404FA813:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404FA825;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1404FA9F0_sub_1404FA6D0(rcx, rdx, r8, r9);
    goto L_1404FA838;
    L_1404FA825:;
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-5LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-5LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-5LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404FA838;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_1404FA860_sub_1404FA6D0(rcx, rdx, r8, r9);
    L_1404FA838:;
    rcx = (u64)(*(u16*)(rbp + 0x120));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_1404FA6D0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x230);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404FE03C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rbx = (u64)(rax);
    rax = F_14051D378_sub_1404FE03C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404FE04F;
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1404FE06A;
    L_1404FE04F:;
    rax = (u64)(*(u16*)(r14 + rdi));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbx)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + rdi) = (u16)(rbx);
    rax = (u64)((long long)(short)(*(u16*)(rbx)));
    *(u16*)(rbx + rax*8 + 0x10) = (u16)(rsi);
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404FE06A:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(r9 + 0x38));
    rcx = (u64)(rdx);
    rdx = (u64)(r9);
    rax = F_1404FE0A0_sub_1404FE03C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404FE0B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rcx));
    if (zf) goto L_1404FE0CB;
    rax = (u64)(u32)(*(u16*)(r8 + 8));
    r10 = (u64)((long long)(short)(*(u16*)(r8 + 4)));
    rax = (u64)(u32)((0 - ((u32)(rax))));
    r10 = (u64)(((r10) + (rcx)));
    zf = ((u64)(((r10) + (rcx))) == 0); sf = ((u64)(((r10) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    r10 = (u64)(((r10) & (rcx)));
    zf = ((u64)(((r10) & (rcx))) == 0); sf = ((u64)(((r10) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    L_1404FE0CB:;
    rax = (u64)((long long)(i32)((u32)(r11)));
    rdx = (u64)(*(u16*)(rax + r10));
    rax = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)(*(u8*)(rcx + rax + 3)) & (u8)(0xfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404FE0EF;
    rax = (u64)(u32)(*(u8*)(rcx + rax + 3));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff0ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff0ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1404FE0EF:;
    r9 = (u64)(((r9) ^ (rdx)));
    zf = ((u64)(((r9) ^ (rdx))) == 0); sf = ((u64)(((r9) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r9);
    return rax;
}

extern u8 g_rip_1425D0B68;
extern u8 g_rip_1426C41A0;
extern u8 g_rip_1426C41D0;
u64 F_14020ACA0_sub_1404C2470(u64, u64, u64, u64);
u64 F_14020AD90_sub_1404C2470(u64, u64, u64, u64);
u64 F_1404AEE20_sub_1404C2470(u64, u64, u64, u64);
u64 F_1404B0D80_sub_1404C2470(u64, u64, u64, u64);
u64 F_1404CB480_sub_1404C2470(u64, u64, u64, u64);
u64 F_15F5B98C1_sub_1404C4242(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
extern u8 g_rip_1425E6390;
extern u8 g_rip_142BEB920;
extern u8 g_rip_142BEB921;
u64 F_14020ACA0_sub_1404C5720(u64, u64, u64, u64);
u64 F_14020AD90_sub_1404C5720(u64, u64, u64, u64);
u64 F_1404FF610_sub_1404C5720(u64, u64, u64, u64);
u64 F_140474410_sub_1404C7048(u64, u64, u64, u64);
u64 F_1404C6FF0_sub_1404C7048(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1426BAB38;
extern u8 g_rip_1426BF4C8;
extern u8 g_rip_1426C4A18;
extern u8 g_rip_1426C4A28;
extern u8 g_rip_1426C4A38;
u64 F_1404C9F63_sub_1404CA100(u64, u64, u64, u64);
u64 F_1404CBAF0_sub_1404CA100(u64, u64, u64, u64);
extern u8 g_rip_18812F861;
u64 F_1400DC470_sub_1404CF855(u64, u64, u64, u64);
u64 F_1400E02D0_sub_1404CF855(u64, u64, u64, u64);
extern u8 g_rip_1426C8768;
u64 F_1404D34F0_sub_1404D9BF0(u64, u64, u64, u64);
extern u8 g_rip_142B8AA4C;
u64 F_1404D4260_sub_1404DA480(u64, u64, u64, u64);
u64 F_14049E750_sub_1404DCD20(u64, u64, u64, u64);
u64 F_1404D4260_sub_1404DCD20(u64, u64, u64, u64);
extern u8 g_rip_1425D0460;
extern u8 g_rip_1425D0378;
extern u8 g_rip_1426C8C90;
extern u8 g_rip_1426C8CB0;
u64 F_1404FD1B0_sub_1404E1C50(u64, u64, u64, u64);
extern u8 g_rip_1404E2740;
extern u8 g_rip_1404E27A0;
u64 F_1404F3A30_sub_1404E27C0(u64, u64, u64, u64);
extern u8 g_rip_1404E2760;
extern u8 g_rip_1426C8F38;
u64 F_1404DF0D0_sub_1404E29E0(u64, u64, u64, u64);
u64 F_1404F3A30_sub_1404E29E0(u64, u64, u64, u64);
extern u8 g_rip_142CB7C60;
extern u8 g_rip_142CB7C70;
extern u8 g_rip_142CB7C80;
u64 F_1404E2D4A_sub_1404E2DD0(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1404E2DD0(u64, u64, u64, u64);
extern u8 g_rip_1426C8FD4;
extern u8 g_rip_1426C8FDC;
u64 F_1405261C8_sub_1404E52B0(u64, u64, u64, u64);
extern u8 g_rip_1426AB570;
extern u8 g_rip_1426AB578;
extern u8 g_rip_1426C8FE0;
u64 F_1405261C0_sub_1404E5B30(u64, u64, u64, u64);
extern u8 g_rip_1426C9170;
u64 F_1404F3E90_sub_1404F3C50(u64, u64, u64, u64);
extern u8 g_rip_1426D1B58;
extern u8 g_rip_1426D1BA0;
u64 F_140500144_sub_1404F8150(u64, u64, u64, u64);

u64 sub_1404C2470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rbp = (u64)(rax - 0x38);
    rsp = (u64)(((rsp) - (0x110ULL)));
    zf = ((u64)(rsp) == (u64)(0x110ULL)); cf = ((u64)(rsp) < (u64)(0x110ULL)); sf = ((u64)(((rsp) - (0x110ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(r9);
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    r13 = (u64)(rcx);
    if (zf) goto L_1404C2558;
    *(u16*)(rax + 0x10) = (u16)(r14);
    *(u16*)(rax + 0x18) = (u16)(r15);
    rax = (u64)(u32)(*(u16*)(r9 + 0x2c));
    *(u16*)(r8 + 0x50) = (u16)((u32)(rax));
    r15 = (u64)(u32)(*(u16*)(r9 + 0x18));
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C24BD;
    r14 = (u64)(u32)(*(u16*)(r9 + 0x1c));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404C24E0;
    L_1404C24BD:;
    rcx = (u64)(*(u16*)(r8 + 8));
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B68)))(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(*(u16*)(rsp + 0x38));
    r15 = (u64)(u32)((((u32)(r15)) - (*(u16*)(rsp + 0x30))));
    zf = ((u32)((u32)(r15)) == (u32)(*(u16*)(rsp + 0x30))); cf = ((u32)((u32)(r15)) < (u32)(*(u16*)(rsp + 0x30))); sf = ((u32)((((u32)(r15)) - (*(u16*)(rsp + 0x30)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(*(u16*)(rsp + 0x3c));
    r14 = (u64)(u32)((((u32)(r14)) - (*(u16*)(rsp + 0x34))));
    zf = ((u32)((u32)(r14)) == (u32)(*(u16*)(rsp + 0x34))); cf = ((u32)((u32)(r14)) < (u32)(*(u16*)(rsp + 0x34))); sf = ((u32)((((u32)(r14)) - (*(u16*)(rsp + 0x34)))) >> (31)) & 1; of = 0;
    L_1404C24E0:;
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rdx = (u64)(rsp + 0x68);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x78)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(*(u16*)(rsp + 0x150));
    if (!zf) goto L_1404C252C;
    { u16 _a = (u16)(*(u16*)(rbp - 0x80)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404C252C;
    *(u16*)(rbx) = (u16)(0ULL);
    *(u16*)(rbx + 4) = (u16)(0ULL);
    L_1404C2513:;
    r14 = (u64)(*(u16*)(rsp + 0x148));
    L_1404C251B:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404C252C:;
    rcx = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(rdi + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B68)))(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(r13);
    rax = F_1404B0D80_sub_1404C2470(rcx, rdx, r8, r9);
    r9 = (u64)(rsi);
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rcx = (u64)(r13);
    rax = F_1404AEE20_sub_1404C2470(rcx, rdx, r8, r9);
    goto L_1404C2513;
    L_1404C2558:;
    xmm[0] = (u64)(*(u16*)(r9));
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x40) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x38) = (u16)(rdi);
    xmm[0] = (u64)(*(u16*)(r9 + 0x10));
    *(u16*)(rsp + 0x68) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    *(u16*)(rbp - 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x20));
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r9 + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x40) = (u16)(xmm[0]);
    rdx = (u64)(u32)(r9 + 0xb);
    rcx = (u64)(u32)(rdx + 0x45);
    rax = F_14020ACA0_sub_1404C2470(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404C25C7;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    L_1404C25C7:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C2601;
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    rcx = (u64)((u64)(&g_rip_1426C41D0));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x60));
    *(u16*)(rax + 0x18) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rax + 0x28) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rax + 0x38) = (u16)(xmm[1]);
    *(u16*)(rax + 0x48) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_1404C2601:;
    rcx = (u64)(*(u16*)(r13 + 0x30));
    rax = (u64)((u64)(&g_rip_1426C41A0));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r9 = (u64)(rsi);
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x48) = (u16)(r13);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(rdi);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404CB480_sub_1404C2470(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C2653;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1404C2684;
    goto L_1404C2658;
    L_1404C2653:;
    rcx = (u64)(rsp + 0x40);
    L_1404C2658:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C267B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404C2470(rcx, rdx, r8, r9);
    L_1404C267B:;
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    L_1404C2684:;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C269A;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1404C251B;
    goto L_1404C269F;
    L_1404C269A:;
    rcx = (u64)(rsp + 0x68);
    L_1404C269F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C251B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404C2470(rcx, rdx, r8, r9);
    goto L_1404C251B;
    return rax;
}

u64 sub_1404C4242(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return F_15F5B98C1_sub_1404C4242(rcx, rdx, r8, r9);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404C4E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E7298));
    *(u16*)(rbp + 0x260) = (u16)((u32)(r12));
    rbx = (u64)(r12 + r12*2);
    rdi = (u64)(0x8000000000000000ULL);
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    r14 = (u64)(*(u16*)(rbx + rsi + 0xe0));
    return rax;
}

u64 sub_1404C5720(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if (sf) goto L_1404C5748;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_1404C575D;
    L_1404C5748:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_1404C575D:;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(xmm[1]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1404C5789;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1404C5789;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_1404C5789:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    xmm[0] = (u64)(0);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    if (sf) goto L_1404C579D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_1404C57B5;
    L_1404C579D:;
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
    L_1404C57B5:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(rdx + 1);
    rbx = (u64)(u32)(8ULL);
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) { rax = (u64)(rdx); }
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rax = (u64)(r8); }
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404C57DD;
    L_1404C57D5:;
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404C57D5;
    L_1404C57DD:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404C57ED;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404C5934;
    L_1404C57ED:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142BEB920));
    rcx = (u64)((u64)(&g_rip_142BEB921));
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C5836;
    L_1404C5820:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404C5820;
    L_1404C5836:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rbx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    r8 = (u64)((u64)(&g_rip_142BEB920));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rsi + 0xb);
    rax = F_14020ACA0_sub_1404C5720(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C5877;
    rbp = (u64)(((rbp) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbp) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_1404C5720(rcx, rdx, r8, r9);
    L_1404C5877:;
    rax = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C5910;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404C5910;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_1404C58B0:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C5908;
    r9 = (u64)(rbx - 1);
    L_1404C58C0:;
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
    if (!zf) goto L_1404C58C0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_1404C5908:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404C58B0;
    L_1404C5910:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BEB920));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1404C5720(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi) = (u16)(rbx);
    L_1404C5934:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404C7048(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x90));
    { u64 _a = (u64)(rbx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404C7061;
    rax = (u64)(*(u16*)(rdi + rbx*8 - 8));
    *(u16*)(rdi + rsi*8) = (u16)(rax);
    rsi = (u64)(rbx - 1);
    L_1404C7061:;
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1404C70AD;
    r13 = (u64)(*(u16*)(rsp + 0x38));
    r14 = (u64)(*(u16*)(rsp + 0x30));
    L_1404C7070:;
    r9 = (u64)(u32)(*(u8*)(r13));
    rbx = (u64)(rsi - 1);
    rcx = (u64)(*(u16*)(r14 + 0x20));
    r8 = (u64)(r12);
    rbx = (u64)(((long long)(rbx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + rbx*8));
    rax = F_140474410_sub_1404C7048(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C70A0;
    rax = (u64)(*(u16*)(rdi + rbx*8));
    *(u16*)(rdi + rsi*8) = (u16)(rax);
    rsi = (u64)(rbx);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1404C7070;
    L_1404C70A0:;
    r14 = (u64)(*(u16*)(rsp + 0xa8));
    r13 = (u64)(*(u16*)(rsp + 0x28));
    L_1404C70AD:;
    *(u16*)(rdi + rsi*8) = (u16)(r12);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C70C2;
    rbp = (u64)((rbp) - 1); zf = ((u64)(rbp) == 0);
    r15 = (u64)(((r15) - (2ULL)));
    zf = ((u64)(r15) == (u64)(2ULL)); cf = ((u64)(r15) < (u64)(2ULL)); sf = ((u64)(((r15) - (2ULL))) >> (63)) & 1; of = 0;
    return F_1404C6FF0_sub_1404C7048(rcx, rdx, r8, r9);
    L_1404C70C2:;
    rax = (u64)(*(u16*)(rsp + 0xa0));
    rdx = (u64)(*(u16*)(rsp + 0x98));
    { u64 _a = (u64)(r14), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1404C71CB;
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    r15 = (u64)(*(u16*)(rsp + 0x28));
    r13 = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    r12 = (u64)(*(u16*)(rsp + 0x38));
    L_1404C7100:;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(((rdx) - (8ULL)));
    zf = ((u64)(rdx) == (u64)(8ULL)); cf = ((u64)(rdx) < (u64)(8ULL)); sf = ((u64)(((rdx) - (8ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x98) = (u16)(rdx);
    rbp = (u64)(((rbp) - (rdi)));
    zf = ((u64)(rbp) == (u64)(rdi)); cf = ((u64)(rbp) < (u64)(rdi)); sf = ((u64)(((rbp) - (rdi))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(((long long)(rbp) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbp) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(2ULL);
    r14 = (u64)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)(rax);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_1404C7165;
    L_1404C7130:;
    r9 = (u64)(u32)(*(u8*)(r15));
    r8 = (u64)(*(u16*)(rdi + rbx*8 - 8));
    rdx = (u64)(*(u16*)(rdi + rbx*8));
    rcx = (u64)(*(u16*)(r13 + 0x20));
    rax = F_140474410_sub_1404C7048(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C714D;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    L_1404C714D:;
    rax = (u64)(*(u16*)(rdi + rbx*8));
    *(u16*)(rdi + rsi*8) = (u16)(rax);
    rsi = (u64)(rbx);
    rbx = (u64)(rbx*2 + 2);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1404C7130;
    L_1404C7165:;
    if (!zf) goto L_1404C7174;
    rax = (u64)(*(u16*)(rdi + rbx*8 - 8));
    *(u16*)(rdi + rsi*8) = (u16)(rax);
    rsi = (u64)(rbx - 1);
    L_1404C7174:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1404C71B5;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    L_1404C7180:;
    r9 = (u64)(u32)(*(u8*)(r12));
    rbx = (u64)(rsi - 1);
    rcx = (u64)(*(u16*)(r15 + 0x20));
    r8 = (u64)(r14);
    rbx = (u64)(((long long)(rbx) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + rbx*8));
    rax = F_140474410_sub_1404C7048(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404C71B0;
    rax = (u64)(*(u16*)(rdi + rbx*8));
    *(u16*)(rdi + rsi*8) = (u16)(rax);
    rsi = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1404C7180;
    L_1404C71B0:;
    r15 = (u64)(*(u16*)(rsp + 0x28));
    L_1404C71B5:;
    rdx = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rdi + rsi*8) = (u16)(r14);
    { u64 _a = (u64)(rbp), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1404C7100;
    L_1404C71CB:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1404CA100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0xf1) = (u16)(xmm[1]);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbx + 0x10);
    rdx = (u64)((u64)(&g_rip_1426C4A18));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbx + 0x18);
    rdx = (u64)((u64)(&g_rip_1426C4A28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbx + 0x20);
    rdx = (u64)((u64)(&g_rip_1426BAB38));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rbx + 0x28);
    rdx = (u64)((u64)(&g_rip_1426C4A38));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x48));
    r8 = (u64)(u32)(6ULL);
    rdx = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp + 0x77)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1404CA17F;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x108)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x30) = (u16)(rax);
    L_1404CA17F:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404CA1FC;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(u32)(*(u16*)(rbp + 0x7f));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xf8)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1404CA1FC;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x887a0006ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1404CA1D1;
    if (zf) goto L_1404CA1E7;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8007000eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404CA1B8;
    rax = (u64)(u32)((((u32)(rax)) + (0x7785ffffULL)));
    zf = ((u32)((((u32)(rax)) + (0x7785ffffULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x7785ffffULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffbULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    goto L_1404CA1DF;
    L_1404CA1B8:;
    *(u16*)(rbp + 0x77) = (u16)(0x402ULL);
    rax = (u64)((u64)(&g_rip_1426BF4C8));
    *(u16*)(rbp + 0x7b) = (u16)(0x8007000eULL);
    return F_1404C9F63_sub_1404CA100(rcx, rdx, r8, r9);
    L_1404CA1D1:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0007ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404CA1E7;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x887a0020ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_1404CA1DF:;
    *(u16*)(rbp + 0x77) = (u16)(0x401ULL);
    if (!zf) goto L_1404CA1ED;
    L_1404CA1E7:;
    *(u16*)(rbp + 0x77) = (u16)(0x403ULL);
    L_1404CA1ED:;
    *(u16*)(rbp + 0x7b) = (u16)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_1426BF4C8));
    return F_1404C9F63_sub_1404CA100(rcx, rdx, r8, r9);
    L_1404CA1FC:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)(rbx + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B68)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CA24D;
    rax = (u64)(u32)(*(u8*)(rsi + 0x25));
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(rbp + 0x77);
    rsi = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x26c4c80));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x128)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1404CA24D;
    { u8 _r = (u8)(*(u8*)(rbp + 0x77)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CA24D;
    rcx = (u64)(*(u16*)(rbx + 0x28));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x130)))(rcx, rdx, r8, r9);
    L_1404CA24D:;
    r8 = (u64)(rbx + 0x54);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_1404CBAF0_sub_1404CA100(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(0ULL);
    *(u16*)(r14 + 4) = (u16)(0ULL);
    r11 = (u64)(rsp + 0xb0);
    rax = (u64)(r14);
    rbx = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rdi = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404CC2A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u16 _d = (u16)(*(u16*)(rcx + 0x18)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    *(u16*)(rcx + 0x14) = (u16)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_1404CF855(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u8*)(&g_rip_18812F861) = (u8)(((*(u8*)(&g_rip_18812F861)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(&g_rip_18812F861)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(&g_rip_18812F861)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rbx)) - (cf ? 1 : 0)));
    rax = F_1400DC470_sub_1404CF855(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CF879;
    { u16 _a = (u16)(*(u16*)(rbp + 0x520)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404CF879;
    *(u8*)(rdi + 0x1a) = (u8)(2ULL);
    L_1404CF879:;
    rcx = (u64)(*(u16*)(rdi + 0x128));
    rdx = (u64)(rsp + 0x30);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(0x20050ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x74) = (u16)(rax);
    *(u16*)(rsp + 0x44) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x54) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x64) = (u16)(xmm[0]);
    rax = F_1400E02D0_sub_1404CF855(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404CF8C3;
    { u8 _r = (u8)(*(u8*)(rsp + 0x34)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404CF8C3;
    *(u8*)(rdi + 0x1a) = (u8)(4ULL);
    L_1404CF8C3:;
    rsp = (u64)(((rsp) + (0x5f8ULL)));
    zf = ((u64)(((rsp) + (0x5f8ULL))) == 0); sf = ((u64)(((rsp) + (0x5f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404D9BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x6c) = (u16)(0xaULL);
    { u8 _r = (u8)((u8)(r10)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404D9C04;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    L_1404D9C04:;
    *(u16*)(rsp + 0x90) = (u16)(xmm[3]);
    rax = (u64)((u64)(&g_rip_1426C8768));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404D34F0_sub_1404D9BF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404D9C64;
    rcx = (u64)(r8 - 1);
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx - 1);
    L_1404D9C64:;
    *(u8*)(rcx) = (u8)(0ULL);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404DA480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rcx - 0xa))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rcx - 0xa)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rcx - 0xa)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((u64)(&g_rip_142B8AA4C));
    if (zf) { r8 = (u64)(rax); }
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) & (3ULL)));
    zf = ((u32)((((u32)(rax)) & (3ULL))) == 0); sf = ((u32)((((u32)(rax)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((long long)(signed char)(*(u8*)(r8 + rax)));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r10)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u8)(rax));
    r8 = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x60) = (u16)(0xffffffffffffffffULL);
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    *(u16*)(rsp + 0x68) = (u16)((u16)(r9));
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x6c) = (u16)(0xaULL);
    { u8 _r = (u8)((u8)(r10)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404DA4D5;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x74) = (u8)((u8)(rax));
    L_1404DA4D5:;
    *(u16*)(rsp + 0x90) = (u16)(xmm[3]);
    rax = (u64)((u64)(&g_rip_1426C8778));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(rdx);
    rdx = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1404D4260_sub_1404DA480(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    rdx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (r8)));
    zf = ((u64)(rax) == (u64)(r8)); cf = ((u64)(rax) < (u64)(r8)); sf = ((u64)(((rax) - (r8))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DA539;
    rcx = (u64)(rdx - 1);
    rcx = (u64)(r8 + rcx*2);
    rax = (u64)(rdx - 1);
    L_1404DA539:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u16)(rdx));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404DCD20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax - 0x77) = (u16)((((u16)(*(u16*)(rax - 0x77)) >> ((0x44ULL) & 15)) | ((u16)(*(u16*)(rax - 0x77)) << ((16 - ((0x44ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x40);
    rax = (u64)(u32)(0x66ULL);
    *(u16*)(rsp + 0x68) = (u16)((u16)(rax));
    *(u16*)(rsp + 0xf0) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rsp + 0xf0));
    rax = F_1404D4260_sub_1404DCD20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(rcx);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404DCD76;
    rcx = (u64)(r8 - 1);
    rcx = (u64)(rdx + rcx*2);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_1404DCD76:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0xf8);
    *(u16*)(rcx) = (u16)((u16)(rax));
    rdx = (u64)(rsp + 0x80);
    rcx = (u64)(rbx);
    rax = F_14049E750_sub_1404DCD20(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0xe0ULL)));
    zf = ((u64)(((rsp) + (0xe0ULL))) == 0); sf = ((u64)(((rsp) + (0xe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404DFB30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x80) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0460)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E1C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rsp + 0x30);
    *(u16*)(rbp + 0x40) = (u16)(rbx);
    *(u16*)(rbp + 0x48) = (u16)(rsi);
    rsi = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1426C8C90));
    *(u16*)(rbp + 0x50) = (u16)(rdi);
    *(u16*)(rbp + 0x58) = (u16)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00E0)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E1D27;
    rdx = (u64)((u64)(&g_rip_1426C8CB0));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E1D17;
    xmm[0] = (u64)(0);
    rcx = (u64)(rbp);
    *(u16*)(rbp) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x10) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x20) = (u16)(xmm[0]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0378)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp + 0x20));
    rdx = (u64)(r8 + r8*2);
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + 0xf);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1404E1CD7;
    rax = (u64)(0xffffffffffffff0ULL);
    L_1404E1CD7:;
    rax = (u64)(((rax) & (0xfffffffffffffff0ULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffff0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FD1B0_sub_1404E1C50(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + r8*2);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (3ULL)));
    zf = ((u32)((((u32)(rax)) << (3ULL))) == 0); sf = ((u32)((((u32)(rax)) << (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r9 = (u64)(r14);
    rcx = (u64)(u32)(rdx + 0xb);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E1D17;
    rax = (u64)(u32)(*(u16*)(r14 + 4));
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((long long)(rax) * (long long)(0xf4240ULL)));
    *(u16*)(rsi) = (u16)(rcx);
    goto L_1404E1D1A;
    L_1404E1D17:;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1404E1D1A:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rdi));
    L_1404E1D27:;
    rbx = (u64)(*(u16*)(rbp + 0x40));
    rsi = (u64)(*(u16*)(rbp + 0x48));
    rdi = (u64)(*(u16*)(rbp + 0x50));
    r14 = (u64)(*(u16*)(rbp + 0x58));
    rsp = (u64)(rbp + 0x30);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E27C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1404E27A0));
    *(u16*)(rsp + 0x30) = (u16)(r9);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    r9 = (u64)(rsp + 0x30);
    rax = (u64)(*(u16*)(rsp + 0x90));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1404E2740));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(2ULL);
    rax = F_1404F3A30_sub_1404E27C0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404E29E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xfffffdbbULL)));
    zf = ((u32)((((u32)(rax)) + (0xfffffdbbULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfffffdbbULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x70) = (u16)(rax);
    r9 = (u64)((u64)(&g_rip_1404E2760));
    rax = (u64)(*(u16*)(rsp + 0xd0));
    xmm[0] = (u64)(0);
    *(u16*)(r11 - 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xd8));
    *(u16*)(r11 - 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xe0));
    *(u16*)(r11 - 0x48) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xe8));
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0xf0));
    *(u16*)(r11 - 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1404E2740));
    *(u16*)(r11 - 0x60) = (u16)(r9);
    *(u16*)(r11 - 0x50) = (u16)(r9);
    *(u16*)(r11 - 0x40) = (u16)(r9);
    *(u16*)(r11 - 0x30) = (u16)(r9);
    r9 = (u64)(r11 - 0x78);
    *(u16*)(r11 - 0x20) = (u16)(rax);
    *(u16*)(r11 - 0x18) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(6ULL);
    rax = F_1404F3A30_sub_1404E29E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xa8ULL)));
    zf = ((u64)(((rsp) + (0xa8ULL))) == 0); sf = ((u64)(((rsp) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) << ((0x94ULL) & 15)) | ((u16)(*(u16*)(rcx)) >> ((16 - ((0x94ULL) & 15)) & 15))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x8eULL)));
    zf = ((u8)((((u8)(rax)) + (0x8eULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x8eULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(*(u16*)(r8));
    r10 = (u64)(rsp + 0x60);
    r8 = (u64)((u64)(&g_rip_1426C8F38));
    r11 = (u64)(rdx);
    L_1404E2A90:;
    r10 = (u64)((r10) - 1); zf = ((u64)(r10) == 0);
    rax = (u64)(u32)(0x38e38e39ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r9))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (3ULL)));
    zf = ((u32)((((u32)(rdx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx + rdx*8);
    rax = (u64)(u32)((((u32)(rax)) << (2ULL)));
    zf = ((u32)((((u32)(rax)) << (2ULL))) == 0); sf = ((u32)((((u32)(rax)) << (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(r9 + r8));
    r9 = (u64)(u32)((u32)(rdx));
    *(u8*)(r10) = (u8)((u8)(rax));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E2A90;
    r9 = (u64)(rsp + 0x60);
    r8 = (u64)(r10);
    r9 = (u64)(((r9) - (r10)));
    zf = ((u64)(r9) == (u64)(r10)); cf = ((u64)(r9) < (u64)(r10)); sf = ((u64)(((r9) - (r10))) >> (63)) & 1; of = 0;
    rdx = (u64)(r11);
    rax = F_1404DF0D0_sub_1404E29E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1404E2DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CB7C60) = (u16)(((*(u16*)(&g_rip_142CB7C60)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(&g_rip_142CB7C60)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(&g_rip_142CB7C60)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(&g_rip_142CB7C60)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(&g_rip_142CB7C70) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(&g_rip_142CB7C80) = (u16)(xmm[1]);
    rax = F_1404FDBDC_sub_1404E2DD0(rcx, rdx, r8, r9);
    return F_1404E2D4A_sub_1404E2DD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1404E52B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1404E52CA;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426C8FDC));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E52CA:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426C8FD4));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E52E2:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404E52F1;
    rax = (u64)(u32)(rcx - 9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E52F7;
    L_1404E52F1:;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1404E52E2;
    L_1404E52F7:;
    rax = (u64)(rsp + 0x41);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    L_1404E5310:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E5334;
    rax = (u64)(u32)(rcx - 0x20);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5334;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rax = (u64)(rsp + 0x41);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404E5334;
    rcx = (u64)(u32)(*(u16*)(r8));
    goto L_1404E5310;
    L_1404E5334:;
    *(u8*)(rdx) = (u8)(0ULL);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0x60);
    rax = F_1405261C8_sub_1404E52B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E535F;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + rax*4);
    *(u16*)(rsi) = (u16)(rax);
    L_1404E535F:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E538E;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1426C8FD4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1404E538A;
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1426C8FDC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1404E538A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E538A:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdi) = (u8)((u8)(rax));
    L_1404E538E:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404E5B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1404E5B4A;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426C8FE0));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E5B4A:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426AB570));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E5B62:;
    rcx = (u64)(u32)(*(u16*)(rbx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404E5B71;
    rax = (u64)(u32)(rcx - 9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5B77;
    L_1404E5B71:;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1404E5B62;
    L_1404E5B77:;
    rax = (u64)(rsp + 0x41);
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rdx = (u64)(rsp + 0x20);
    L_1404E5B90:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E5BB4;
    rax = (u64)(u32)(rcx - 0x20);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x5eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5BB4;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rax = (u64)(rsp + 0x41);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    r8 = (u64)(((r8) + (4ULL)));
    zf = ((u64)(((r8) + (4ULL))) == 0); sf = ((u64)(((r8) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1404E5BB4;
    rcx = (u64)(u32)(*(u16*)(r8));
    goto L_1404E5B90;
    L_1404E5BB4:;
    *(u8*)(rdx) = (u8)(0ULL);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0x60);
    rax = F_1405261C0_sub_1404E5B30(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E5BDF;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(((rax) - (rcx)));
    zf = ((u64)(rax) == (u64)(rcx)); cf = ((u64)(rax) < (u64)(rcx)); sf = ((u64)(((rax) - (rcx))) >> (63)) & 1; of = 0;
    rax = (u64)(rbx + rax*4);
    *(u16*)(rsi) = (u16)(rax);
    L_1404E5BDF:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E5C10;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426AB570)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1404E5C0C;
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(&g_rip_1426C8FE0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_1404E5C0C;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((u8)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E5C0C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdi) = (u8)((u8)(rax));
    L_1404E5C10:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    r11 = (u64)(rcx);
    r8 = (u64)(rdx);
    L_1404E5C2F:;
    r9 = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((u16)(r9));
    { u16 _a = (u16)((u16)(r9)), _b = (u16)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1404E5C2F;
    rax = (u64)(u32)(r9 - 9);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1404E5C2F;
    rax = (u64)(u32)(r9 - 0x2b);
    rdx = (u64)(u32)(0xfffdULL);
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E5C62;
    r9 = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1404E5C62:;
    rax = (u64)(u32)(r9 - 0x49);
    rdx = (u64)(u32)(0xffdfULL);
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E5CDB;
    r9 = (r9 & ~0xFFFFULL) | (u16)((((u16)(r9)) - (0x4eULL)));
    zf = ((u16)((u16)(r9)) == (u16)(0x4eULL)); cf = ((u16)((u16)(r9)) < (u16)(0x4eULL)); sf = ((u16)((((u16)(r9)) - (0x4eULL))) >> (15)) & 1; of = 0;
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(r9)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E5DAD;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5C8D;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5C8D:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x61ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5DAD;
    rdx = (u64)(u32)(*(u16*)(rcx + 2));
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5CA5;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5CA5:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x6eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5DAD;
    rax = (u64)(u32)(*(u16*)(rcx + 4));
    rcx = (u64)(((rcx) + (6ULL)));
    zf = ((u64)(((rcx) + (6ULL))) == 0); sf = ((u64)(((rcx) + (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404E5CCD;
    L_1404E5CC0:;
    rax = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rcx + 2);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(0x29ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404E5CC0;
    L_1404E5CCD:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426AB578));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E5CDB:;
    rdx = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5CE9;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5CE9:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x6eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5DAD;
    rdx = (u64)(u32)(*(u16*)(rcx + 2));
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5D01;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5D01:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x66ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5DAD;
    rdx = (u64)(u32)(*(u16*)(rcx + 4));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5D1D;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5D1D:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x69ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5D76;
    rdx = (u64)(u32)(*(u16*)(rcx + 2));
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5D31;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5D31:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x6eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5D76;
    rdx = (u64)(u32)(*(u16*)(rcx + 4));
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5D45;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5D45:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x69ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5D76;
    rdx = (u64)(u32)(*(u16*)(rcx + 6));
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5D59;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5D59:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x74ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5D76;
    rdx = (u64)(u32)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(rdx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E5D6D;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x20ULL)));
    zf = ((u32)((((u32)(rdx)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_1404E5D6D:;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x79ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E5D76;
    rcx = (u64)(((rcx) + (0xaULL)));
    zf = ((u64)(((rcx) + (0xaULL))) == 0); sf = ((u64)(((rcx) + (0xaULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1404E5D76:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E5D82;
    rax = (u64)(rcx - 2);
    *(u16*)(r8) = (u16)(rax);
    L_1404E5D82:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E5D8A;
    *(u8*)(rbx) = (u8)(0ULL);
    L_1404E5D8A:;
    { u16 _a = (u16)((u16)(r10)), _b = (u16)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1404E5D9F;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426C8FE0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E5D9F:;
    xmm[0] = (u64)(*(u16*)(&g_rip_1426AB570));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404E5DAD:;
    rdx = (u64)(r8);
    rcx = (u64)(r11);
    return rax;
}

u64 sub_1404E76C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    r15 = (u64)(r9);
    r11 = (u64)(u32)((u32)(r8));
    r14 = (u64)(rdx);
    L_1404E76E1:;
    r10 = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r10));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1404E76E1;
    rax = (u64)(u32)(r10 - 9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E76E1;
    rax = (u64)(u32)(r10 - 0x2b);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffdULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E770C;
    r10 = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1404E770C:;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E7739;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E7731;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (0x58ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x58ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x58ULL)); sf = ((u32)((((u32)(rax)) - (0x58ULL))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xffffffdfULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E7729;
    r11 = (u64)(u32)(r8 + 8);
    goto L_1404E7759;
    L_1404E7729:;
    r11 = (u64)(u32)(0x10ULL);
    goto L_1404E7751;
    L_1404E7731:;
    r11 = (u64)(u32)(0xaULL);
    goto L_1404E7759;
    L_1404E7739:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E7759;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)(0x30ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1404E7759;
    rax = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (0x58ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x58ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x58ULL)); sf = ((u32)((((u32)(rax)) - (0x58ULL))) >> (31)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xffffffdfULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404E7759;
    L_1404E7751:;
    r10 = (u64)(u32)(*(u16*)(rcx + 4));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1404E7759:;
    rbp = (u64)(u32)(0xffffffffULL);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbp));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _d = (u32)((u32)(r11)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    rbx = (u64)(u32)((u32)(rax));
    L_1404E7770:;
    r9 = (u64)(u32)(r10 - 0x30);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E7799;
    rax = (u64)(u32)(r10 - 0x61);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1404E7789;
    r9 = (u64)(u32)(r10 - 0x57);
    goto L_1404E7799;
    L_1404E7789:;
    rax = (u64)(u32)(r10 - 0x41);
    r9 = (u64)(u32)(r10 - 0x37);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E7799;
    r9 = (u64)(u32)((u32)(rbp));
    L_1404E7799:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1404E77C6;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1404E77B6;
    if (!zf) goto L_1404E77AA;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1404E77B6;
    L_1404E77AA:;
    r10 = (u64)(u32)(*(u16*)(rcx));
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1404E7770;
    L_1404E77B6:;
    r10 = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)((u32)(r11))));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1404E7770;
    L_1404E77C6:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404E77D2;
    rax = (u64)(rcx - 4);
    *(u16*)(r14) = (u16)(rax);
    L_1404E77D2:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { r8 = (u64)(u32)((u32)(rbp)); }
    return rax;
}

u64 sub_1404EB1F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(xmm[0]);
    rax = (u64)(((rax) - (rdi)));
    zf = ((u64)(rax) == (u64)(rdi)); cf = ((u64)(rax) < (u64)(rdi)); sf = ((u64)(((rax) - (rdi))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EEAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbx = (u64)(rdx);
    r10 = (u64)(r9*4 + 2);
    r11 = (u64)(r8);
    r8 = (u64)(0xaaaaaaaaaaaaaaabULL);
    rax = (u64)(r8);
    rax = (u64)((u64)rax * (u64)(r10)); rdx = 0;
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1404EEACC;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404EEACC:;
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rdi = (u64)((u64)(&g_rip_1426C9170));
    r10 = (u64)(rcx);
    { u64 _a = (u64)(r9), _b = (u64)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1404EEB65;
    rax = (u64)(r8);
    rax = (u64)((u64)rax * (u64)(r9)); rdx = 0;
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rdx) * (long long)((u64)(long long)(-3LL))));
    r9 = (u64)(((r9) + (rax)));
    zf = ((u64)(((r9) + (rax))) == 0); sf = ((u64)(((r9) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_1404EEB00:;
    rax = (u64)(u32)(*(u8*)(r11 + 1));
    r8 = (u64)(u32)(*(u8*)(r11));
    r8 = (u64)(((r8) << (8ULL)));
    zf = ((u64)(((r8) << (8ULL))) == 0); sf = ((u64)(((r8) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 2));
    r8 = (u64)(((r8) << (8ULL)));
    zf = ((u64)(((r8) << (8ULL))) == 0); sf = ((u64)(((r8) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (3ULL)));
    zf = ((u64)(((r11) + (3ULL))) == 0); sf = ((u64)(((r11) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) | (rax)));
    zf = ((u64)(((r8) | (rax))) == 0); sf = ((u64)(((r8) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x12ULL)));
    zf = ((u64)(((rax) >> (0x12ULL))) == 0); sf = ((u64)(((rax) >> (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0xcULL)));
    zf = ((u64)(((rax) >> (0xcULL))) == 0); sf = ((u64)(((rax) >> (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (6ULL)));
    zf = ((u64)(((rax) >> (6ULL))) == 0); sf = ((u64)(((rax) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x3fULL)));
    zf = ((u32)((((u32)(r8)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(r8 + rdi));
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1404EEB00;
    L_1404EEB65:;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_1404EEBC6;
    { u64 _a = (u64)(r9), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404EEBED;
    rax = (u64)(u32)(*(u8*)(r11 + 1));
    rdx = (u64)(u32)(*(u8*)(r11));
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (8ULL)));
    zf = ((u64)(((rdx) << (8ULL))) == 0); sf = ((u64)(((rdx) << (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x12ULL)));
    zf = ((u64)(((rax) >> (0x12ULL))) == 0); sf = ((u64)(((rax) >> (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0xcULL)));
    zf = ((u64)(((rax) >> (0xcULL))) == 0); sf = ((u64)(((rax) >> (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0x3fULL)));
    zf = ((u32)((((u32)(rax)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (6ULL)));
    zf = ((u64)(((rdx) >> (6ULL))) == 0); sf = ((u64)(((rdx) >> (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    rdi = (u64)(*(u16*)(rsp + 0x10));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (3ULL)));
    zf = ((u64)(((rcx) + (3ULL))) == 0); sf = ((u64)(((rcx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) - (r10)));
    zf = ((u64)(rcx) == (u64)(r10)); cf = ((u64)(rcx) < (u64)(r10)); sf = ((u64)(((rcx) - (r10))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u8)(r9));
    *(u16*)(rbx) = (u16)(rcx);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404EEBC6:;
    rdx = (u64)(u32)(*(u8*)(r11));
    rdx = (u64)(((rdx) << (0x10ULL)));
    zf = ((u64)(((rdx) << (0x10ULL))) == 0); sf = ((u64)(((rdx) << (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rdx = (u64)(((rdx) >> (0xcULL)));
    zf = ((u64)(((rdx) >> (0xcULL))) == 0); sf = ((u64)(((rdx) >> (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (0x12ULL)));
    zf = ((u64)(((rax) >> (0x12ULL))) == 0); sf = ((u64)(((rax) >> (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + rdi));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1404EEBED:;
    rdi = (u64)(*(u16*)(rsp + 0x10));
    rcx = (u64)(((rcx) - (r10)));
    zf = ((u64)(rcx) == (u64)(r10)); cf = ((u64)(rcx) < (u64)(r10)); sf = ((u64)(((rcx) - (r10))) >> (63)) & 1; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404EF290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x2dULL);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    if (!sf) { rdx = (u64)(u32)((u32)(r13)); }
    *(u8*)(rcx + rax) = (u8)((u8)(rdx));
    rax = (u64)(*(u16*)(rbp - 0x30));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rbp - 0x40);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    r8 = (u64)(u32)(2ULL);
    rax = (u64)(u32)(0x88888889ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rdi))); rdx = 0;
    rbx = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1404F2C1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(0xfffffffffffffULL);
    rbx = (u64)(rdx);
    r9 = (u64)(rdx);
    rdx = (u64)(((rdx) >> (0x34ULL)));
    zf = ((u64)(((rdx) >> (0x34ULL))) == 0); sf = ((u64)(((rdx) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1404F3C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    r10 = (u64)(r8);
    r9 = (u64)(r8);
    r9 = (u64)((0 - (r9)));
    r10 = (u64)(((r10) >> (0x3fULL)));
    zf = ((u64)(((r10) >> (0x3fULL))) == 0); sf = ((u64)(((r10) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(0x12e0be826d694b2fULL);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    if (zf) { r9 = (u64)(r8); }
    rax = (u64)((u64)rax * (u64)(r9)); rdx = 0;
    r11 = (u64)(r9);
    rax = (u64)(u32)(1ULL);
    r11 = (u64)(((r11) - (rdx)));
    zf = ((u64)(r11) == (u64)(rdx)); cf = ((u64)(r11) < (u64)(rdx)); sf = ((u64)(((r11) - (rdx))) >> (63)) & 1; of = 0;
    r11 = (u64)(((r11) >> (1ULL)));
    zf = ((u64)(((r11) >> (1ULL))) == 0); sf = ((u64)(((r11) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (rdx)));
    zf = ((u64)(((r11) + (rdx))) == 0); sf = ((u64)(((r11) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) >> (0x1dULL)));
    zf = ((u64)(((r11) >> (0x1dULL))) == 0); sf = ((u64)(((r11) >> (0x1dULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (r11)));
    zf = ((u64)(rax) == (u64)(r11)); cf = ((u64)(rax) < (u64)(r11)); sf = ((u64)(((rax) - (r11))) >> (63)) & 1; of = 0;
    r8 = (u64)(((long long)(rax) * (long long)(0x3b9aca00ULL)));
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F3CA7;
    r11 = (u64)((0 - (r11)));
    L_1404F3CA7:;
    r9 = (u64)(0xcccccccccccccccdULL);
    rax = (u64)(r9);
    rax = (u64)((u64)rax * (u64)(r8)); rdx = 0;
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + rdx*4);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F3CE9;
    L_1404F3CD0:;
    r8 = (u64)(rdx);
    rax = (u64)(r9);
    rax = (u64)((u64)rax * (u64)(rdx)); rdx = 0;
    rdx = (u64)(((rdx) >> (3ULL)));
    zf = ((u64)(((rdx) >> (3ULL))) == 0); sf = ((u64)(((rdx) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + rdx*4);
    rcx = (u64)(((rcx) + (rcx)));
    zf = ((u64)(((rcx) + (rcx))) == 0); sf = ((u64)(((rcx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1404F3CD0;
    L_1404F3CE9:;
    r9 = (u64)(r8);
    rdx = (u64)(rbx);
    r8 = (u64)(r11);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404F3E90_sub_1404F3C50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    r10 = (u64)(r8);
    r9 = (u64)(r8);
    r9 = (u64)((0 - (r9)));
    r10 = (u64)(((r10) >> (0x3fULL)));
    zf = ((u64)(((r10) >> (0x3fULL))) == 0); sf = ((u64)(((r10) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(r10)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(0x624dd2f1a9fbe77ULL);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    if (zf) { r9 = (u64)(r8); }
    rax = (u64)((u64)rax * (u64)(r9)); rdx = 0;
    r11 = (u64)(r9);
    return rax;
}

u64 sub_1404F6DE3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 1) = (u16)(((*(u16*)(rax + 1)) - (0x854d0000ULL) - (cf ? 1 : 0)));
    *(u8*)(rbp + rcx*2 - 9) = (u8)(((*(u8*)(rbp + rcx*2 - 9)) << (0x81ULL)));
    zf = ((u8)(((*(u8*)(rbp + rcx*2 - 9)) << (0x81ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*2 - 9)) << (0x81ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + (rax)));
    zf = ((u16)(((*(u16*)(rax)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rax)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1404F6E10;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404F6E05;
    rdx = (u64)(*(u16*)(rcx + 0x140));
    L_1404F6E05:;
    rax = (u64)(*(u16*)(r8));
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    goto L_1404F6E27;
    L_1404F6E10:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F6E1E;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rcx + 0x140)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1404F6E3A;
    L_1404F6E1E:;
    rax = (u64)(*(u16*)(r8));
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    L_1404F6E27:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404F6E30;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1404F6E30:;
    rax = (u64)(u32)(9ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1404F6E3A:;
    rax = (u64)(u32)(7ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) + (0xda28ed3eULL)));
    zf = ((u32)((((u32)(rax)) + (0xda28ed3eULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xda28ed3eULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(0x336cf750ULL);
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F6E91;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1404F6E91;
    { u16 _r = (u16)(*(u16*)(rcx + 0x148)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1404F6E7A;
    rax = (u64)(u32)(7ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F6E7A:;
    rcx = (u64)(*(u16*)(rcx + 0x190));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1404F6E91:;
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1404F8150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = (u64)(rdx);
    rcx = (u64)((u64)(&g_rip_1426D1B58));
    xmm[0] = (u64)(0);
    rdx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(rcx);
    rcx = (u64)(rax + 8);
    *(u16*)(rdx) = (u16)(xmm[0]);
    rax = F_140500144_sub_1404F8150(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1426D1BA0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
