#include "wow/types.h"

namespace wow {

extern void T_sub_140200270();
void sub_140200270() { T_sub_140200270(); }
extern void T_sub_140200360(void*, u32);
void sub_140200360(void* a) { T_sub_140200360(a, 0x104); }
extern void T_sub_140200370(void*, u32);
void sub_140200370(void* a) { T_sub_140200370(a, 0x30c); }
extern void T_sub_140200380();
void sub_140200380() { T_sub_140200380(); }
extern void T_sub_140203A70();
void sub_140203A70() { T_sub_140203A70(); }
extern void T_sub_14020C970();
void sub_14020C970() { T_sub_14020C970(); }
extern void T_sub_140212BD0();
void sub_140212BD0() { T_sub_140212BD0(); }
extern void T_sub_140225410(void*);
void sub_140225410(u8* p) { T_sub_140225410(p + (8)); }
extern void T_sub_1402266D0();
void sub_1402266D0() { T_sub_1402266D0(); }
extern void T_sub_1402269A0();
void sub_1402269A0() { T_sub_1402269A0(); }
extern void T_sub_140239DD0(void*);
void sub_140239DD0(u8* p) { T_sub_140239DD0(p + (8)); }

extern void T_sub_140200350(void*, u32, void*);
void sub_140200350(void* a, void* b) { T_sub_140200350(a, 0x30c, b); }

extern void T_sub_140209E60();
void sub_140209E60() { T_sub_140209E60(); }
extern void T_sub_14020C960();
void sub_14020C960() { T_sub_14020C960(); }

extern u32 A_sub_14023B160(void*); extern u8 g_sub_14023B160; extern void T_sub_14023B160(void*, u32);
bool sub_14023B160(void* a, void* b, void* c) { u32 n = A_sub_14023B160(c); if (n > 0x12c) return false; T_sub_14023B160(&g_sub_14023B160, n); return true; }

extern u8 g1_sub_1402034E0, g3_sub_1402034E0; extern void* g2_sub_1402034E0; extern void A_sub_1402034E0(void*); extern void B_sub_1402034E0(void*);
void sub_1402034E0(void* a) { A_sub_1402034E0(&g1_sub_1402034E0); g2_sub_1402034E0 = a; B_sub_1402034E0(&g3_sub_1402034E0); }

void sub_1402246F0(u8* a, void** b) { reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(a + 8))(*b); }

u32 sub_140211670(u32** p) { **p = 0; return 1; }

extern void (*pf_sub_140210780)(void*);
void sub_140210780(void** p) { pf_sub_140210780(*p); }

extern void (*pf_sub_141FC35A0)(void*);
void sub_141FC35A0(void** p) { pf_sub_141FC35A0(*p); }
extern void (*pf_sub_142546200)(void*);
void sub_142546200(void** p) { pf_sub_142546200(*p); }

extern u8 g_sub_1402132D0; extern void T_sub_1402132D0(u8);
void sub_1402132D0(u8 c) { g_sub_1402132D0 = c; T_sub_1402132D0(c); }

extern u8 g_sub_1409F6B40; extern void T_sub_1409F6B40(u8);
void sub_1409F6B40(u8 c) { g_sub_1409F6B40 = c; T_sub_1409F6B40(c); }

extern "C" unsigned long long __readgsqword(unsigned long);
#pragma intrinsic(__readgsqword)
extern u32 ti_sub_1402034C0;
u32 sub_1402034C0() { u8* base = reinterpret_cast<u8**>(__readgsqword(0x58))[ti_sub_1402034C0]; return *reinterpret_cast<u32*>(base + 0x44); }

extern void (*pf_sub_1402037D0)(u32);
void sub_1402037D0() { pf_sub_1402037D0(0); }

extern void (*pf_sub_140210680)(void*);
void sub_140210680(u8* p) { pf_sub_140210680(p + 8); }

extern void A_sub_140200250(); extern void B_sub_140200250(); extern void C_sub_140200250(); extern void D_sub_140200250();
void sub_140200250() { A_sub_140200250(); B_sub_140200250(); C_sub_140200250(); D_sub_140200250(); }

extern void A_sub_14229C490(); extern void B_sub_14229C490(); extern void C_sub_14229C490(); extern void D_sub_14229C490();
void sub_14229C490() { A_sub_14229C490(); B_sub_14229C490(); C_sub_14229C490(); D_sub_14229C490(); }
extern void A_sub_1425117A0(); extern void B_sub_1425117A0(); extern void C_sub_1425117A0(); extern void D_sub_1425117A0();
void sub_1425117A0() { A_sub_1425117A0(); B_sub_1425117A0(); C_sub_1425117A0(); D_sub_1425117A0(); }

extern void* A_sub_140210560(void*, void*, void*, u32, u64, u32);

extern void T_sub_14020A620(u32, u32, u32, void*, u32, u32);



extern void A_sub_140210280(void*); void* sub_140210280(u64* p) { *p = 0; A_sub_140210280(p); return p; }

extern void* A_sub_14020B8F0(u32, u64, void*, u32, u32, u32); extern void B_sub_14020B8F0(void*, void*, u64); void* sub_14020B8F0(u8* s, void* f, u32 l) { u64 len = (u64)-1; do { ++len; } while (s[len]); void* p = A_sub_14020B8F0(7, len + 1, f, 0, l, 0); B_sub_14020B8F0(p, s, len + 1); return p; }


extern u32 A_sub_140223500(u32); extern void T_sub_140223500(u32, void*, u32, u8); void sub_140223500(u32 a, void* b) { T_sub_140223500(a, b, A_sub_140223500(a), 1); }

extern void* g1_sub_140227D70; extern u8 g2_sub_140227D70; extern void A_sub_140227D70(void*, void*, u32, void*, u32, void*); void sub_140227D70(u32 a, void* b, u32 c, void* d) { A_sub_140227D70(g1_sub_140227D70, &g2_sub_140227D70, a, b, c, d); }

extern u8 g_sub_14022B270; extern void A_sub_14022B270(void*); extern void T_sub_14022B270(); void sub_14022B270() { A_sub_14022B270(&g_sub_14022B270); T_sub_14022B270(); }

extern void T_sub_14020A620(u32, u32, void*, u32, u32, u32); void sub_14020A620(u64, u32 b, u32 c, u32 d, void* e, u32 f, u32 g) { T_sub_14020A620(c, d, e, f, g, b); }

extern u32 g_sub_14020E0B0; u8 sub_14020E0B0() { return g_sub_14020E0B0 != 0; }

extern u8* A_sub_140210560(u64, u64, u64*, u64, u64, u32); u8 sub_140210560(u64 a, u64 b, u8** c, u64 d, u64, u32 f) { u8* r = A_sub_140210560(a, b, &d, 0, 0, f); *c = r; return r != 0; }

void F1_sub_1402037E0(u32);
void sub_1402037E0() { F1_sub_1402037E0(0); }

void F1_sub_140226440(u32);
void sub_140226440() { F1_sub_140226440(0); }

extern u8 g_rip_1425D0008;
extern u8 g_rip_142C54AC8;
extern u8 g_rip_142C54AD4;
extern u8 g_rip_142C54448;
extern u8 g_rip_142C54640;
u64 F_1402105A0_sub_1402037F0(u64, u64, u64, u64);
extern u8 g_rip_142C54510;
u64 F_1402105A0_sub_1402038E0(u64, u64, u64, u64);
u64 F_140210680_sub_1402038E0(u64, u64, u64, u64);
extern u8 g_rip_142C54490;
u64 F_1402105A0_sub_140203910(u64, u64, u64, u64);
u64 F_140210680_sub_140203910(u64, u64, u64, u64);
extern u8 g_rip_1425D0040;
extern u8 g_rip_1425D0050;
u64 F_14051B3D4_sub_140203E80(u64, u64, u64, u64);
u64 F_1411CBA00_sub_140203E80(u64, u64, u64, u64);
extern u8 g_rip_1425E1D54;
u64 F_14020B4B0_sub_140203F10(u64, u64, u64, u64);
extern u8 g_rip_1425E2E58;
extern u8 g_rip_1425E1615;
u64 F_140209530_sub_140207537(u64, u64, u64, u64);
extern u8 g_rip_142B77E80;
extern u8 g_rip_1425A8EB0;
extern u8 g_rip_1425E3C70;
extern u8 g_rip_142C8EE80;
extern u8 g_rip_142C8EE88;
u64 F_1404FD934_sub_14020B310(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14020B310(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14020B310(u64, u64, u64, u64);
u64 F_14051DFE4_sub_14020B310(u64, u64, u64, u64);
u64 F_1404DBD80_sub_14020B3B0(u64, u64, u64, u64);
u64 F_1404DBF20_sub_14020B410(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_1425D00D8;
extern u8 g_rip_1425E162C;
u64 F_1404FF4A8_sub_14020D2D1(u64, u64, u64, u64);
u64 F_14020D431_sub_14020D4C0(u64, u64, u64, u64);
extern u8 g_rip_1425D0158;
u64 F_14020D897_sub_14020D9AB(u64, u64, u64, u64);
u64 F_14020DE85_sub_14020DE90(u64, u64, u64, u64);
u64 F_1411CA590_sub_14020DE90(u64, u64, u64, u64);
u64 F_1411CBA00_sub_14020DE90(u64, u64, u64, u64);
u64 F_14020DE85_sub_14020DEF3(u64, u64, u64, u64);
extern u8 g_rip_14020D720;
extern u8 g_rip_1425D0120;
extern u8 g_rip_142C8EE90;
extern u8 g_rip_142C8EF58;
extern u8 g_rip_142C8F084;
u64 F_1404FD934_sub_14020E030(u64, u64, u64, u64);
extern u8 g_rip_1425D0130;
u64 F_14020E4A1_sub_14020E4C0(u64, u64, u64, u64);
extern u8 g_rip_1425D0010;
extern u8 g_rip_142C8F0E8;
u64 F_14020CF40_sub_14020E630(u64, u64, u64, u64);
u64 F_14020E559_sub_14020E630(u64, u64, u64, u64);
extern u8 g_rip_1425D0128;
u64 F_14020CF90_sub_14020E6E0(u64, u64, u64, u64);
u64 F_14020D0C0_sub_14020E6E0(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_1425CFC48;
extern u8 g_rip_1425CFC58;
u64 F_140204B50_sub_14020EEF0(u64, u64, u64, u64);
u64 F_14020EFD1_sub_14020EEF0(u64, u64, u64, u64);
extern u8 g_rip_1425CFC00;
extern u8 g_rip_1425CFC38;
extern u8 g_rip_1425CFC70;
extern u8 g_rip_1425CFFC8;
extern u8 g_rip_1425D01C0;
extern u8 g_rip_1425E3F98;
u64 F_14020AD90_sub_140210A40(u64, u64, u64, u64);
u64 F_1402108A0_sub_140210A40(u64, u64, u64, u64);
u64 F_14020A5B0_sub_140211680(u64, u64, u64, u64);
u64 F_140211E90_sub_140211FCC(u64, u64, u64, u64);
extern u8 g_rip_142C8F204;
extern u8 g_rip_142C8F238;
extern u8 g_rip_142C8F248;
u64 F_1402132E0_sub_140213260(u64, u64, u64, u64);
u64 F_14021D050_sub_140213260(u64, u64, u64, u64);
u64 F_140220C20_sub_140213260(u64, u64, u64, u64);
u64 F_1402234B0_sub_140213260(u64, u64, u64, u64);
u64 F_140226280_sub_140213260(u64, u64, u64, u64);
u64 F_140226BE0_sub_140213260(u64, u64, u64, u64);
u64 F_1411CDFD0_sub_140213260(u64, u64, u64, u64);
u64 F_1411E5120_sub_140213260(u64, u64, u64, u64);
extern u8 g_rip_1425D0BD0;
extern u8 g_rip_142C8F258;
u64 F_14021CE40_sub_140213990(u64, u64, u64, u64);
u64 F_140214B60_sub_140213D90(u64, u64, u64, u64);
extern u8 g_rip_1425D0B48;
extern u8 g_rip_1425D0BD8;
extern u8 g_rip_1425E4420;
extern u8 g_rip_142C8F260;
extern u8 g_rip_142C8F261;
extern u8 g_rip_142C8F262;
u64 F_140216EA0_sub_140214250(u64, u64, u64, u64);
u64 F_1411E4EC0_sub_140214250(u64, u64, u64, u64);
extern u8 g_rip_1425CFFB0;
extern u8 g_rip_1425D0B30;
extern u8 g_rip_1425D0B80;
extern u8 g_rip_1425D0BE8;
extern u8 g_rip_1425D0BF8;
extern u8 g_rip_1425E4380;
extern u8 g_rip_142C8F270;
u64 F_1404FD1B0_sub_140214730(u64, u64, u64, u64);
extern u8 g_rip_140220B10;
extern u8 g_rip_140220B80;
u64 F_140230F90_sub_140220F80(u64, u64, u64, u64);
u64 F_14023A0B0_sub_140220F80(u64, u64, u64, u64);
u64 F_1403E1C20_sub_140220F80(u64, u64, u64, u64);
u64 F_1408AC4A0_sub_140220F80(u64, u64, u64, u64);
u64 F_1414ED000_sub_140220F80(u64, u64, u64, u64);
extern u8 g_rip_1425E22F4;
extern u8 g_rip_1425E23A0;
u64 F_1401FE120_sub_140221951(u64, u64, u64, u64);
u64 F_1401FF880_sub_140221951(u64, u64, u64, u64);
u64 F_1402033A0_sub_140221951(u64, u64, u64, u64);
u64 F_14020DF00_sub_140221951(u64, u64, u64, u64);
u64 F_1402B6180_sub_140221951(u64, u64, u64, u64);
u64 F_1408A4AE0_sub_140221951(u64, u64, u64, u64);
u64 F_1408A4FD0_sub_140221951(u64, u64, u64, u64);
u64 F_1411C7A60_sub_140221951(u64, u64, u64, u64);
extern u8 g_rip_1425E5170;
extern u8 g_rip_1425E5178;
extern u8 g_rip_1425E5188;
extern u8 g_rip_1425E5190;
extern u8 g_rip_142C90460;
u64 F_14020C5B0_sub_140221A1F(u64, u64, u64, u64);
u64 F_1402BBC50_sub_140221A1F(u64, u64, u64, u64);
u64 F_1404FFA60_sub_140221A1F(u64, u64, u64, u64);
u64 F_1406CCB60_sub_140221A1F(u64, u64, u64, u64);
u64 F_1409FEC20_sub_140221A1F(u64, u64, u64, u64);
extern u8 g_rip_1425E4910;
extern u8 g_rip_1425E49B8;
extern u8 g_rip_1425E49D0;
u64 F_1401FE120_sub_140222F82(u64, u64, u64, u64);
u64 F_140221400_sub_140222F82(u64, u64, u64, u64);
u64 F_1409C51F0_sub_140222F82(u64, u64, u64, u64);
u64 F_141484370_sub_140222F82(u64, u64, u64, u64);
u64 F_1415DC5A0_sub_140222F82(u64, u64, u64, u64);
extern u8 g_rip_1425E52C0;
u64 F_1406CEA20_sub_140224000(u64, u64, u64, u64);
u64 F_1411CE080_sub_140224000(u64, u64, u64, u64);
extern u8 g_rip_142C908D0;
u64 F_1404DD4B0_sub_140224050(u64, u64, u64, u64);
u64 F_1404DEE20_sub_140224050(u64, u64, u64, u64);
extern u8 g_rip_1425E5240;
extern u8 g_rip_1425E5258;
extern u8 g_rip_1425E52CC;
extern u8 g_rip_1425E5520;
u64 F_1402B81A0_sub_140224B30(u64, u64, u64, u64);
u64 F_1402B81D0_sub_140224B30(u64, u64, u64, u64);
u64 F_1406CCB60_sub_140224B30(u64, u64, u64, u64);
u64 F_1408A4AC0_sub_140224B30(u64, u64, u64, u64);
u64 F_1408A4AD0_sub_140224B30(u64, u64, u64, u64);
u64 F_1408A4AE0_sub_140224B30(u64, u64, u64, u64);
u64 F_1408A4F80_sub_140224B30(u64, u64, u64, u64);
u64 F_1409629F0_sub_140224B30(u64, u64, u64, u64);
u64 F_1409916B0_sub_140224B30(u64, u64, u64, u64);
extern u8 g_rip_1425E5AA8;
extern u8 g_rip_140228A20;
extern u8 g_rip_142C921A0;
extern u8 g_rip_142C921B0;
u64 F_140228120_sub_140229672(u64, u64, u64, u64);
u64 F_1411E4C30_sub_140229672(u64, u64, u64, u64);
extern u8 g_rip_142C921B8;
extern u8 g_rip_142C921C0;
extern u8 g_rip_142C921CC;
u64 F_1411E5400_sub_140229BEB(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14022A4E1(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14022A97C(u64, u64, u64, u64);
u64 F_140712510_sub_14022A97C(u64, u64, u64, u64);
u64 F_140863340_sub_14022A97C(u64, u64, u64, u64);
u64 F_140888650_sub_14022AE83(u64, u64, u64, u64);
extern u8 g_rip_1425E64B0;
u64 F_1406CEA20_sub_14022B416(u64, u64, u64, u64);
u64 F_14160C160_sub_14022B425(u64, u64, u64, u64);
u64 F_140237390_sub_14022DAA0(u64, u64, u64, u64);
u64 F_140717DE0_sub_14022DEB0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14022E040(u64, u64, u64, u64);
u64 F_140717DE0_sub_14022E040(u64, u64, u64, u64);
u64 F_140863340_sub_14022E040(u64, u64, u64, u64);
u64 F_140717590_sub_14022E1E0(u64, u64, u64, u64);
u64 F_140717590_sub_14022E2E1(u64, u64, u64, u64);
u64 F_140717DE0_sub_14022E3A0(u64, u64, u64, u64);
u64 F_140717DE0_sub_14022E4A1(u64, u64, u64, u64);
u64 F_140888650_sub_14022E8C3(u64, u64, u64, u64);
u64 F_140714BA0_sub_14022F6AB(u64, u64, u64, u64);
u64 F_140714BA0_sub_14022F748(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14022F820(u64, u64, u64, u64);
u64 F_1407167C0_sub_14022F820(u64, u64, u64, u64);
u64 F_140863340_sub_14022F820(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14022F8DC(u64, u64, u64, u64);
extern u8 g_rip_142C92308;
extern u8 g_rip_1425E6DD0;
extern u8 g_rip_142C9239C;
u64 F_1401FE120_sub_140238158(u64, u64, u64, u64);
u64 F_1402210E0_sub_140238158(u64, u64, u64, u64);
u64 F_1403E2F60_sub_140238158(u64, u64, u64, u64);
u64 F_1403E3B30_sub_140238158(u64, u64, u64, u64);
u64 F_1403E4AA0_sub_140238158(u64, u64, u64, u64);
u64 F_1403E5140_sub_140238158(u64, u64, u64, u64);
u64 F_1403E5160_sub_140238158(u64, u64, u64, u64);
u64 F_1414ECB00_sub_140238158(u64, u64, u64, u64);
extern u8 g_rip_142C92F4C;
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_14023B6D0(u64, u64, u64, u64);

u64 sub_140200940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x660));
    if (zf) goto L_140200974;
    { u8 _a = (u8)(*(u8*)(r14)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140200971;
    L_140200956:;
    { u64 _a = (u64)(rbx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140200968;
    rax = (u64)(u32)(*(u8*)(r14));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    L_140200968:;
    r14 = (u64)((r14) + 1); zf = ((u64)(r14) == 0);
    { u8 _a = (u8)(*(u8*)(r14)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140200956;
    L_140200971:;
    *(u8*)(rcx) = (u8)(0ULL);
    L_140200974:;
    rsp = (u64)(((rsp) + (0x668ULL)));
    zf = ((u64)(((rsp) + (0x668ULL))) == 0); sf = ((u64)(((rsp) + (0x668ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140200D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x8d4c02a5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((((u32)(rax)) | (0x2a53d7aULL)));
    zf = ((u32)((((u32)(rax)) | (0x2a53d7aULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x2a53d7aULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)(r15);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0008)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_142C54AC8));
    r9 = (u64)((u64)(&g_rip_142C54AD4));
    r8 = (u64)(u32)(2ULL);
    return rax;
}

u64 sub_1402037F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_142C54448));
    rax = F_1402105A0_sub_1402037F0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142C54640));
    r8 = (u64)(u32)(0x103ULL);
    return rax;
}

u64 sub_1402038E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402105A0_sub_1402038E0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142C54448));
    *(u16*)(&g_rip_142C54510) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140210680_sub_1402038E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140203910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402105A0_sub_140203910(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142C54490));
    r8 = (u64)(u32)(0x7fULL);
    L_140203930:;
    rdx = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)(rbx + 1);
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140203950;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140203930;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_140203950:;
    rcx = (u64)((u64)(&g_rip_142C54448));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140210680_sub_140203910(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140203C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0040)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0050)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140203E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp) = (u16)(rdx);
    goto L_140203E9D;
    rax = F_14051B3D4_sub_140203E80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(rdx);
    rbx = (u64)(*(u16*)(rbp + 0x38));
    rdi = (u64)(*(u16*)(rbp + 0x30));
    r8 = (u64)(*(u16*)(rbp + 0x48));
    L_140203E9D:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140203EF8;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140203EDB;
    L_140203EB0:;
    r10 = (u64)(u32)(*(u8*)(r9 + rbx));
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140203EC7;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140203EC7;
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rax + rdx) = (u8)(0xdULL);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    L_140203EC7:;
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rax + rdx) = (u8)((u8)(r10));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u8)(r10));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140203EB0;
    L_140203EDB:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140203EED;
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rax + rdx) = (u8)(0xdULL);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u8*)(rcx + rdx) = (u8)(0xaULL);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    L_140203EED:;
    rax = (u64)(u32)((u32)(rcx));
    *(u8*)(rax + rdx) = (u8)(0ULL);
    r8 = (u64)(u32)((u32)(rcx));
    goto L_140203EFB;
    L_140203EF8:;
    rdx = (u64)(rbx);
    L_140203EFB:;
    r9 = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    rax = F_1411CBA00_sub_140203E80(rcx, rdx, r8, r9);
    rsp = (u64)(rbp + 0x10);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140203F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx));
    r11 = (u64)(rdx);
    r10 = (u64)(rcx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_140203F34:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(r8 + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140203F34;
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_140203F99;
    r9 = (u64)(*(u16*)(rcx + 8));
    rdx = (u64)((u64)(&g_rip_1425E1D54));
    rax = (u64)(r8);
    rcx = (u64)(r9);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140203F70;
    L_140203F60:;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140203F70;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140203F60;
    L_140203F70:;
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_140203F99;
    L_140203F78:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140203F89;
    rcx = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_140203F89:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140203F78;
    *(u8*)(rax) = (u8)(0ULL);
    r11 = (u64)(*(u16*)(rsp + 0x38));
    L_140203F99:;
    rdx = (u64)(*(u16*)(r10 + 8));
    r9 = (u64)(rsp + 0x40);
    rcx = (u64)(*(u16*)(r10));
    r8 = (u64)(r11);
    *(u16*)(r10 + 0x10) = (u16)((*(u16*)(r10 + 0x10)) + 1); zf = ((u16)(*(u16*)(r10 + 0x10)) == 0);
    rax = F_14020B4B0_sub_140203F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140204740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020474B;
    *(u8*)(r8) = (u8)(0ULL);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    L_14020474B:;
    rdi = (u64)(*(u16*)(rsp));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r11))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r11))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(r8)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)((u32)(r8));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140204DF7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbp)));
    zf = ((u64)(((rcx) + (rbp))) == 0); sf = ((u64)(((rcx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rbx)));
    return rax;
}

u64 sub_140204E05(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r9)));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r9)));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (6ULL)));
    zf = ((u32)((((u32)(rdx)) << (6ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(r9)));
    return rax;
}

u64 sub_140205289(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + rax*4) = (u8)(((*(u8*)(rax + rax*4)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + rax*4)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + rax*4)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (6ULL)));
    zf = ((u32)((((u32)(rax)) >> (6ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0x3fULL)));
    zf = ((u8)((((u8)(rcx)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3fULL)));
    zf = ((u8)((((u8)(rax)) & (0x3fULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3fULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140205299(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (0x80ULL)));
    zf = ((u8)((((u8)(rcx)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rcx)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 2) = (u8)((u8)(rax));
    *(u8*)(rdx + 3) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_140206720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140206934(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x128));
    rbx = (u64)(*(u16*)(rsp + 0x120));
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140206D43(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1425E2E58));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140207537(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(r14);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rcx = (u64)(rbx);
    rax = F_140209530_sub_140207537(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425E1615));
    return rax;
}

u64 sub_14020A1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14020A4AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x48782444) = (u8)(((*(u8*)(rbx + 0x48782444)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx + 0x48782444)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx + 0x48782444)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx + 0x48782444)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rdx));
    rdx = (u64)(r11);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    return rax;
}

u64 sub_14020AA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14020AA6C;
    *(u16*)(&g_rip_142B77E80) = (u16)(1ULL);
    L_14020AA6C:;
    return rax;
    return rax;
}

u64 sub_14020B0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14020B310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x2a83b73ULL)));
    zf = ((u32)((((u32)(rax)) + (0x2a83b73ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x2a83b73ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!zf && (sf == of))) goto L_14020B323;
    L_14020B317:;
    rax = (u64)((u64)(&g_rip_142C8EE80));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14020B323:;
    rcx = (u64)((u64)(&g_rip_142C8EE88));
    rax = F_1404FDC3C_sub_14020B310(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142C8EE88)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14020B317;
    rdx = (u64)((u64)(&g_rip_1425E3C70));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14051DFE4_sub_14020B310(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425A8EB0));
    *(u16*)(&g_rip_142C8EE80) = (u16)(rax);
    rax = F_1404FD934_sub_14020B310(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142C8EE88));
    rax = F_1404FDBDC_sub_14020B310(rcx, rdx, r8, r9);
    goto L_14020B317;
    return rax;
}

u64 sub_14020B3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rsp + 0x48);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020B405;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_14020B3D4:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14020B3D4;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14020B3EE;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14020B3EE:;
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404DBD80_sub_14020B3B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14020B405:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14020B410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rsp + 0x48);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020B465;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rbx = (u64)(0xffffffffffffffffULL);
    L_14020B434:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14020B434;
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14020B44E;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14020B44E:;
    rdx = (u64)(((rdx) - (rbx)));
    zf = ((u64)(rdx) == (u64)(rbx)); cf = ((u64)(rdx) < (u64)(rbx)); sf = ((u64)(((rdx) - (rbx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404DBF20_sub_14020B410(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14020B465:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14020C150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x78ULL)));
    zf = ((u64)(rsp) == (u64)(0x78ULL)); cf = ((u64)(rsp) < (u64)(0x78ULL)); sf = ((u64)(((rsp) - (0x78ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    r10 = (u64)((u64)(&g_rip_13FFFFC00));
    *(u16*)(rax - 0x28) = (u16)(rsi);
    r12 = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x30) = (u16)(rdi);
    *(u16*)(rbp + 0x28) = (u16)((u32)(rcx));
    r13 = (u64)(r8);
    *(u16*)(rax - 0x38) = (u16)(r14);
    r15 = (u64)(rdx);
    r11 = (u64)(u32)(0xfffdULL);
    rdx = (u64)(u32)(*(u8*)(r12));
    return rax;
}

u64 sub_14020CAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(r11 + 1));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(r11));
    rcx = (u64)(u32)((((u32)(rcx)) << (8ULL)));
    zf = ((u32)((((u32)(rcx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rcx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) + (0xcULL)));
    zf = ((u64)(((r11) + (0xcULL))) == 0); sf = ((u64)(((r11) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r8))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r9)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(r10))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(r10))); cf = ((u32)((u32)(r9)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(r9)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r9))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r9))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(r8)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r10))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r10))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r10))); sf = ((u32)((((u32)(r8)) - ((u32)(r10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0xdULL)));
    zf = ((u32)((((u32)(rax)) >> (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(r8))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(r8))); cf = ((u32)((u32)(r10)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(r10)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14020D2D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D8)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x5cULL);
    rcx = (u64)(rsi);
    rax = F_1404FF4A8_sub_14020D2D1(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020D2EE;
    *(u8*)(rax) = (u8)(0ULL);
    L_14020D2EE:;
    rdx = (u64)((u64)(&g_rip_1425E162C));
    r8 = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = (u64)(rdi);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020D312;
    L_14020D302:;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14020D312;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020D302;
    L_14020D312:;
    r9 = (u64)(r8);
    r9 = (u64)(((r9) - (rcx)));
    zf = ((u64)(r9) == (u64)(rcx)); cf = ((u64)(r9) < (u64)(rcx)); sf = ((u64)(((r9) - (rcx))) >> (63)) & 1; of = 0;
    r9 = (u64)(((r9) + (rsi)));
    zf = ((u64)(((r9) + (rsi))) == 0); sf = ((u64)(((r9) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14020D33C;
    L_14020D320:;
    { u64 _a = (u64)(r9), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14020D331;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    L_14020D331:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14020D320;
    *(u8*)(rcx) = (u8)(0ULL);
    L_14020D33C:;
    rdx = (u64)(rsi);
    return rax;
}

u64 sub_14020D4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + 0x2c8f290);
    rcx = (u64)(rcx + rax*8);
    return F_14020D431_sub_14020D4C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020D9AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsi*8);
    rdx = (u64)(((rdx) + (r13)));
    zf = ((u64)(((rdx) + (r13))) == 0); sf = ((u64)(((rdx) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020D9F4;
    L_14020D9C0:;
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14020D9DF;
    rdx = (u64)(rcx + 8);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020D9C0;
    rax = (u64)(rsi + rsi*4);
    rcx = (u64)(r14 + rax*8);
    return F_14020D897_sub_14020D9AB(rcx, rdx, r8, r9);
    L_14020D9DF:;
    rax = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(0x8000ULL);
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0158)))(rcx, rdx, r8, r9);
    L_14020D9F4:;
    rax = (u64)(rsi + rsi*4);
    rcx = (u64)(r14 + rax*8);
    return F_14020D897_sub_14020D9AB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020DE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rbx + 0x118));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14020DEE4;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x124));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020DEE4;
    rdx = (u64)(rbx + 0x134);
    r9 = (u64)(rsp + 0x40);
    rax = F_1411CBA00_sub_14020DE90(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x118));
    rax = F_1411CA590_sub_14020DE90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x124) = (u16)(rax);
    L_14020DEE4:;
    rax = (u64)(rsi + rsi*4);
    rcx = (u64)(r14 + 0x2c8f290);
    rcx = (u64)(rcx + rax*8);
    return F_14020DE85_sub_14020DE90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020DEF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14020DE85_sub_14020DEF3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020E030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142C8F084));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020E04B;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142C8F084) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14020E04B:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)((u64)(&g_rip_142C8EE90));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)(4ULL);
    L_14020E061:;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0120)))(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x28ULL)));
    zf = ((u64)(((rbx) + (0x28ULL))) == 0); sf = ((u64)(((rbx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14020E061;
    rcx = (u64)((u64)(&g_rip_142C8EF58));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0120)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_14020D720));
    *(u16*)(&g_rip_142C8F084) = (u16)(1ULL);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404FD934_sub_14020E030(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020E300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(r10);
    r9 = (u64)(u32)(0x103ULL);
    L_14020E310:;
    rax = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020E330;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14020E310;
    *(u8*)(rdx) = (u8)((u8)(r9));
    L_14020E330:;
    rax = (u64)(0xffffffffffffffffULL);
    L_14020E337:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rbx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14020E337;
    { u64 _a = (u64)(rax), _b = (u64)(0x103ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14020E357;
    { u8 _a = (u8)(*(u8*)(rax + r10 - 1)), _b = (u8)(0x5cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14020E357;
    *(u16*)(rax + r10) = (u16)(0x5cULL);
    L_14020E357:;
    rcx = (u64)((u64)(&g_rip_142C8EF58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020E4C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rax + 0x130) = (u16)((u32)(rbp));
    rcx = (u64)(r14 + 0x2c8f290);
    rax = (u64)(rdi + rdi*4);
    rcx = (u64)(rcx + rax*8);
    return F_14020E4A1_sub_14020E4C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020E630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x12483) = (u8)(((*(u8*)(rbx + 0x12483)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x12483)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x12483)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142C8F0E8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u16*)(rbx + 0x124));
    if (zf) goto L_14020E666;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x128));
    rcx = (u64)(((rcx) + (0x134ULL)));
    zf = ((u64)(((rcx) + (0x134ULL))) == 0); sf = ((u64)(((rcx) + (0x134ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0010)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x124));
    L_14020E666:;
    *(u16*)(rbx + 0x128) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xc000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14020E67B;
    rcx = (u64)(rbx);
    rax = F_14020CF40_sub_14020E630(rcx, rdx, r8, r9);
    L_14020E67B:;
    rax = (u64)(rsi + rsi*4);
    rcx = (u64)(r12 + 0x2c8f290);
    rcx = (u64)(rcx + rax*8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    return F_14020E559_sub_14020E630(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020E6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xb6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xb6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xb6ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + rax*8);
    rcx = (u64)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0128)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r15 + rsi*8 + 0x2c8f330));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020E70E;
    L_14020E700:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14020E728;
    rbx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020E700;
    L_14020E70E:;
    rcx = (u64)(rbp);
    L_14020E711:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0130)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14020E728:;
    rdx = (u64)(rbx + 0x118);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14020E75D;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x120));
    rcx = (u64)(rbx + 0x10);
    rax = F_14020CF90_sub_14020E6E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020E75D;
    *(u8*)(rbx + 0x10) = (u8)((u8)(rax));
    rcx = (u64)(r15 + 0x2c8f290);
    rax = (u64)(rsi + rsi*4);
    rcx = (u64)(rcx + rax*8);
    goto L_14020E711;
    L_14020E75D:;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_14020D0C0_sub_14020E6E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14020EA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(0x58));
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    r9 = (u64)(u32)(0x68ULL);
    *(u16*)(rcx + 8) = (u16)(rdx);
    r8 = (u64)(*(u16*)(rax + r8*8));
    rax = (u64)(*(u16*)(r8 + r9));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(r8 + r9) = (u16)(rcx);
    return rax;
    return rax;
}

u64 sub_14020EA60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(0x58));
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    r9 = (u64)(u32)(0x70ULL);
    *(u16*)(rcx + 8) = (u16)(rdx);
    r8 = (u64)(*(u16*)(rax + r8*8));
    rax = (u64)(*(u16*)(r8 + r9));
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(r8 + r9) = (u16)(rcx);
    return rax;
    return rax;
}

u64 sub_14020EC80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14020EC80:;
    { u64 _a = (u64)(rdx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14020EC92;
    rax = (u64)(u32)(*(u8*)(r10));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    L_14020EC92:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u8 _a = (u8)(*(u8*)(r10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14020EC80;
    *(u8*)(rcx) = (u8)(0ULL);
    return rax;
    return rax;
}

u64 sub_14020EEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x280));
    rdx = (u64)(rsi);
    r9 = (u64)(*(u16*)(rsp + 0x270));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x278));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC58)))(rcx, rdx, r8, r9);
    return F_14020EFD1_sub_14020EEF0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x38);
    r8 = (u64)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rbp);
    r9 = (u64)(u32)(0x7fffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rdx = (u64)(u32)(0x104ULL);
    rax = F_140204B50_sub_14020EEF0(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x30);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC48)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14020F290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x170);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x3c0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC70)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020F2EC;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020F2D6;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC38)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020F2EC;
    L_14020F2D6:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC00)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020F2F7;
    rax = (u64)(u32)(rbx + 1);
    goto L_14020F302;
    L_14020F2EC:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC00)))(rcx, rdx, r8, r9);
    L_14020F2F7:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFC8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    L_14020F302:;
    r11 = (u64)(rsp + 0x380);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140210630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140210640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01C0)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1425E3F98));
    return rax;
}

u64 sub_140210660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140210660:;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rdx)));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140210677;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140210660;
    rax = (u64)(u32)(6ULL);
    L_140210677:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140210A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x17eULL);
    rcx = (u64)(rbx);
    rax = F_14020AD90_sub_140210A40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210A5A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210A62;
    L_140210A5A:;
    rcx = (u64)(rdi);
    rax = F_1402108A0_sub_140210A40(rcx, rdx, r8, r9);
    L_140210A62:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140211680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rcx));
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rsp + 0x38);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402116BA;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1402116AD;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402116AD:;
    rcx = (u64)(rax);
    rax = F_14020A5B0_sub_140211680(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1402116BA:;
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(0ULL);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140211FCC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rdx = (u64)(u32)((((u32)(rdx)) & (7ULL)));
    zf = ((u32)((((u32)(rdx)) & (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(rax + rax*4);
    rax = (u64)(rax + rax*4);
    r14 = (u64)(((r14) << (4ULL)));
    zf = ((u64)(((r14) << (4ULL))) == 0); sf = ((u64)(((r14) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rax*8);
    rdx = (u64)(rsi + r10);
    r8 = (u64)(r14 + r10);
    rax = F_140211E90_sub_140211FCC(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    r8 = (u64)(rsi + rdi);
    rcx = (u64)(((rcx) - (rsi)));
    zf = ((u64)(rcx) == (u64)(rsi)); cf = ((u64)(rcx) < (u64)(rsi)); sf = ((u64)(((rcx) - (rsi))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    rdx = (u64)(rdi);
    rbp = (u64)(rax);
    rax = F_140211E90_sub_140211FCC(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(r15);
    rdx = (u64)(((rdx) - (rsi)));
    zf = ((u64)(rdx) == (u64)(rsi)); cf = ((u64)(rdx) < (u64)(rsi)); sf = ((u64)(((rdx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(r15);
    rdi = (u64)(rax);
    rax = F_140211E90_sub_140211FCC(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u8)(rbx));
    r8 = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140211E90_sub_140211FCC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140213260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402234B0_sub_140213260(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402132E0_sub_140213260(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142C8F248) = (u16)(((*(u16*)(&g_rip_142C8F248)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(&g_rip_142C8F248)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142C8F248)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140226280_sub_140213260(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142C8F248) = (u16)(((*(u16*)(&g_rip_142C8F248)) | (0x46ULL)));
    zf = ((u16)(((*(u16*)(&g_rip_142C8F248)) | (0x46ULL))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142C8F248)) | (0x46ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_1411E5120_sub_140213260(rcx, rdx, r8, r9);
    rax = F_140226BE0_sub_140213260(rcx, rdx, r8, r9);
    rax = F_1411CDFD0_sub_140213260(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142C8F204) = (u16)((u32)(rax));
    *(u8*)(&g_rip_142C8F238) = (u8)(1ULL);
    rax = F_14021D050_sub_140213260(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402132BE;
    L_1402132B0:;
    rax = F_140220C20_sub_140213260(rcx, rdx, r8, r9);
    rax = F_14021D050_sub_140213260(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402132B0;
    L_1402132BE:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1402132E0_sub_140213260(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140213990(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142C8F258));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BD0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14021CE40_sub_140213990(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140213D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_140214B60_sub_140213D90(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x950);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140214250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2a7b008ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rbx + 0x48000000)) & (u16)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u64)(&g_rip_1425E4420));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_140216EA0_sub_140214250(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x470));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x460ULL)));
    zf = ((u64)(((rsp) + (0x460ULL))) == 0); sf = ((u64)(((rsp) + (0x460ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BD8)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B48)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x470));
    rsp = (u64)(((rsp) + (0x460ULL)));
    zf = ((u64)(((rsp) + (0x460ULL))) == 0); sf = ((u64)(((rsp) + (0x460ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(&g_rip_142C8F260)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402142D3;
    { u8 _a = (u8)(*(u8*)(&g_rip_142C8F261)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1402142D3;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 0x14);
    rax = F_1411E4EC0_sub_140214250(rcx, rdx, r8, r9);
    L_1402142D3:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(&g_rip_142C8F262) = (u8)(1ULL);
    *(u16*)(&g_rip_142C8F258) = (u16)(rcx);
    *(u8*)(&g_rip_142C8F260) = (u8)((u8)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x470));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x460ULL)));
    zf = ((u64)(((rsp) + (0x460ULL))) == 0); sf = ((u64)(((rsp) + (0x460ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140214320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdx = (u64)(u32)((((u32)(rdx)) - (0x110ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x110ULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x110ULL)); sf = ((u32)((((u32)(rdx)) - (0x110ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140214368;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140214360;
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140214360;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BE8)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(r8 + 8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B48)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140214360:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140214368:;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rcx = (u64)(u32)(0x32ULL);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B80)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0x31ULL);
    rdi = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B80)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB0)))(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rdx = (u64)((u64)(&g_rip_1425E4380));
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0B30)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(&g_rip_142C8F270) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402143E3;
    r9 = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BF8)))(rcx, rdx, r8, r9);
    L_1402143E3:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140214730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(u32)(0x2020ULL);
    rax = F_1404FD1B0_sub_140214730(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbp = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x3ecULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140214764;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x2040));
    rsp = (u64)(((rsp) + (0x2020ULL)));
    zf = ((u64)(((rsp) + (0x2020ULL))) == 0); sf = ((u64)(((rsp) + (0x2020ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140214764:;
    rax = (u64)(u32)(*(u16*)(r8 + 0x10));
    return rax;
}

u64 sub_140216F18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)(1ULL);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140220F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    rax = F_1403E1C20_sub_140220F80(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x21) = (u16)(1ULL);
    rdx = (u64)((u64)(&g_rip_140220B80));
    rcx = (u64)(rbp - 0x39);
    rax = F_1414ED000_sub_140220F80(rcx, rdx, r8, r9);
    rax = F_1408AC4A0_sub_140220F80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140220FEA;
    *(u16*)(rbp - 0x29) = (u16)(rsi);
    *(u16*)(rbp - 0x39) = (u16)(rbx);
    *(u16*)(rbp - 0x31) = (u16)(rdi);
    rax = F_14023A0B0_sub_140220F80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140220FD0;
    rcx = (u64)(r14);
    rax = F_1403E1C20_sub_140220F80(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x29) = (u16)(rax);
    L_140220FD0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x21) = (u16)(1ULL);
    rdx = (u64)((u64)(&g_rip_140220B10));
    rcx = (u64)(rbp - 0x39);
    rax = F_1414ED000_sub_140220F80(rcx, rdx, r8, r9);
    L_140220FEA:;
    rax = F_140230F90_sub_140220F80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140221951(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) >> (0x10ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14022196C;
    rax = (u64)(u32)((((u32)(rax)) & (0x7fffULL)));
    zf = ((u32)((((u32)(rax)) & (0x7fffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x7fffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x511ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x511ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x511ULL)); sf = ((u32)((((u32)(rax)) - (0x511ULL))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14022196C;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    goto L_14022196E;
    L_14022196C:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14022196E:;
    rax = F_1402B6180_sub_140221951(rcx, rdx, r8, r9);
    rax = F_14020DF00_sub_140221951(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x104ULL);
    rcx = (u64)(rsp + 0x60);
    rax = F_1402033A0_sub_140221951(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402219F9;
    r9 = (u64)((u64)(&g_rip_1425E22F4));
    rdx = (u64)(u32)(0x104ULL);
    r8 = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x170);
    rax = F_1401FF880_sub_140221951(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x170);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1408A4AE0_sub_140221951(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1408A4FD0_sub_140221951(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425E23A0));
    r8 = (u64)(u32)(rcx + 1);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rcx = (u64)(rsp + 0x60);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rax = F_1411C7A60_sub_140221951(rcx, rdx, r8, r9);
    L_1402219F9:;
    rax = F_1401FE120_sub_140221951(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rax = (u64)(u32)((((u32)(rax)) ^ (1ULL)));
    zf = ((u32)((((u32)(rax)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x280ULL)));
    zf = ((u64)(((rsp) + (0x280ULL))) == 0); sf = ((u64)(((rsp) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140221A1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rbx = (u64)(rcx);
    if (zf) goto L_140221A5E;
    rcx = (u64)((u64)(&g_rip_1425E5170));
    rax = F_1406CCB60_sub_140221A1F(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140221A5E;
    rcx = (u64)(*(u16*)(rax + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140221A5E;
    rdx = (u64)((u64)(&g_rip_1425E5178));
    rax = F_1404FFA60_sub_140221A1F(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140221A5E;
    rsi = (rsi & ~0xFFULL) | (u8)(1ULL);
    goto L_140221A61;
    L_140221A5E:;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140221A61:;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_1402BBC50_sub_140221A1F(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140221A79;
    rax = F_1409FEC20_sub_140221A1F(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    goto L_140221A7B;
    L_140221A79:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140221A7B:;
    rdx = (u64)((u64)(&g_rip_1425E5188));
    rcx = (u64)((u64)(&g_rip_142C90460));
    rax = F_14020C5B0_sub_140221A1F(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140221AB6;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140221AB2;
    { u8 _a = (u8)(*(u8*)(rdi + 8)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rdi + 8);
    if (zf) goto L_140221AB2;
    rdx = (u64)((u64)(&g_rip_1425E5188));
    rax = F_14020C5B0_sub_140221A1F(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140221AB6;
    L_140221AB2:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140221AB8;
    L_140221AB6:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140221AB8:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rsp + 0x30));
    if (!zf) goto L_140221AD6;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140221AD6;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140221AD6:;
    rcx = (u64)((u64)(&g_rip_1425E5190));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140221B10;
    rdx = (u64)(rbp - 1);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140221B06;
    L_140221AF0:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rbx) = (u8)((u8)(rax));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140221B10;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140221AF0;
    L_140221B06:;
    *(u8*)(rbx) = (u8)(0ULL);
    L_140221B10:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140222F82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(2ULL);
    rax = F_1409C51F0_sub_140222F82(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x165ULL);
    r8 = (u64)((u64)(&g_rip_1425E4910));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rax);
    rax = F_141484370_sub_140222F82(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140222FBA;
    r8 = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_1425E49B8));
    rdx = (u64)(rax);
    rax = F_140221400_sub_140222F82(rcx, rdx, r8, r9);
    L_140222FBA:;
    rcx = (u64)(rsp + 0x20);
    rax = F_1415DC5A0_sub_140222F82(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x168ULL);
    r8 = (u64)((u64)(&g_rip_1425E4910));
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rax);
    rax = F_141484370_sub_140222F82(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140222FF5;
    r8 = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_1425E49D0));
    rdx = (u64)(rax);
    rax = F_140221400_sub_140222F82(rcx, rdx, r8, r9);
    L_140222FF5:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_1401FE120_sub_140222F82(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x270));
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x280));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140224000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140224000:;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1411CE080_sub_140224000(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1425E52C0));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1406CEA20_sub_140224000(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_140224000;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140224050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x330ULL)));
    zf = ((u64)(rsp) == (u64)(0x330ULL)); cf = ((u64)(rsp) < (u64)(0x330ULL)); sf = ((u64)(((rsp) - (0x330ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rdx = (u64)(u32)(0x30cULL);
    r8 = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_1404DD4B0_sub_140224050(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)((u64)(&g_rip_142C908D0));
    rax = F_1404DEE20_sub_140224050(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    if (!zf) goto L_140224087;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    L_140224087:;
    rsp = (u64)(((rsp) + (0x330ULL)));
    zf = ((u64)(((rsp) + (0x330ULL))) == 0); sf = ((u64)(((rsp) + (0x330ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rdx);
    rdx = (u64)(u32)(0x30cULL);
    return F_1404DD4B0_sub_140224050(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140224B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1406CCB60_sub_140224B30(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1425E5258));
    rbx = (u64)(rax);
    rax = F_1406CCB60_sub_140224B30(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = F_1408A4AE0_sub_140224B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1408A4F80_sub_140224B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402B81D0_sub_140224B30(rcx, rdx, r8, r9);
    rax = F_1408A4AC0_sub_140224B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1408A4F80_sub_140224B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1402B81A0_sub_140224B30(rcx, rdx, r8, r9);
    rax = F_1408A4AE0_sub_140224B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1409916B0_sub_140224B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1409629F0_sub_140224B30(rcx, rdx, r8, r9);
    rax = F_1408A4AD0_sub_140224B30(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(r15));
    r14 = (u64)((u64)(&g_rip_1425E5240));
    *(u16*)(rsp + 0x38) = (u16)(r15);
    r9 = (u64)((u64)(&g_rip_1425E52CC));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u8*)(rsp + 0x30) = (u8)((u8)(r15));
    *(u16*)(rsp + 0x28) = (u16)(4ULL);
    rdx = (u64)((u64)(&g_rip_1425E5520));
    return rax;
}

u64 sub_140226FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u64)(&g_rip_1425E52CC));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rdx = (u64)((u64)(&g_rip_1425E5AA8));
    return rax;
}

u64 sub_140228520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140228539;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14022853C;
    L_140228539:;
    rax = (u64)(rbx);
    L_14022853C:;
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rdi);
    *(u16*)(rbx) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140228A5A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x229680));
    return rax;
}

u64 sub_140229672(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rsp + 0x30));
    rax = (u64)(rcx + rcx*4);
    rdx = (u64)(rbx + rax*8);
    rcx = (u64)(rbx);
    rax = F_140228120_sub_140229672(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(&g_rip_142C921A0) = (u16)(0ULL);
    r8 = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_140228A20));
    rax = F_1411E4C30_sub_140229672(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x30)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(&g_rip_142C921B0) = (u16)(0ULL);
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402296D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x4f);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(u32)(*(u16*)(&g_rip_142C921B8));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140229AEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rdi)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rdi)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140229BEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142C921CC)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(&g_rip_142C921C0) = (u16)(0ULL);
    if (zf) goto L_140229C08;
    rax = F_1411E5400_sub_140229BEB(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142C921CC) = (u16)((u32)(rbx));
    L_140229C08:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022A115(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_14022A11F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_14022A350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    return rax;
}

u64 sub_14022A4E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rbx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rbx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rbx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(rcx);
    rbx = (u64)(((rbx) & (0xffffffffffffffe0ULL)));
    zf = ((u64)(((rbx) & (0xffffffffffffffe0ULL))) == 0); sf = ((u64)(((rbx) & (0xffffffffffffffe0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_14022A4E1(rcx, rdx, r8, r9);
    rax = (u64)(rbx + rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14022A97C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140712510_sub_14022A97C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140712510_sub_14022A97C(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14022A97C(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140712510_sub_14022A97C(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi);
    rax = F_14022D4A0_sub_14022A97C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14022AA3F;
    rax = (u64)(u32)(*(u8*)(rsi + 0xc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14022AA3F:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140712510_sub_14022A97C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022AD51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x416607e0) = (u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14022AE4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    return rax;
}

u64 sub_14022AE83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140888650_sub_14022AE83(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14022B416(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_1425E64B0));
    rax = F_1406CEA20_sub_14022B416(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x24));
    return rax;
}

u64 sub_14022B425(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0x100ULL);
    rax = F_14160C160_sub_14022B425(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14022DAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140237390_sub_14022DAA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022DEB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140717DE0_sub_14022DEB0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    return rax;
}

u64 sub_14022E029(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14022E040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140717DE0_sub_14022E040(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140717DE0_sub_14022E040(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14022E040(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140717DE0_sub_14022E040(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_14022E040(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14022E102;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14022E102:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140717DE0_sub_14022E040(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022E1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140717590_sub_14022E1E0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022E2E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140717590_sub_14022E2E1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022E3A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) << ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x10))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x10))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140717DE0_sub_14022E3A0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022E4A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140717DE0_sub_14022E4A1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022E791(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x416607e0) = (u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x416607e0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14022E88E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    return rax;
}

u64 sub_14022E8C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140888650_sub_14022E8C3(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14022EFD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14022EFF5;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14022EFF5:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14022F0DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(1ULL);
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFFFULL) | (u16)((((u16)(r8)) << ((u8)(rcx))));
    zf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) == 0); sf = ((u16)((((u16)(r8)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) ^ ((u16)(r8))));
    zf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) == 0); sf = ((u16)((((u16)(rax)) ^ ((u16)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(r8))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(r8))); cf = ((u16)((u16)(rax)) < (u16)((u16)(r8))); sf = ((u16)((((u16)(rax)) - ((u16)(r8)))) >> (15)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14022F404(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0xc));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022F5D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022F6AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x41ULL)));
    zf = ((u8)((((u8)(rax)) & (0x41ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x41ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140714BA0_sub_14022F6AB(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_140714BA0_sub_14022F6AB(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14022F748(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14022F76E;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    L_14022F76E:;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140714BA0_sub_14022F748(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022F820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x28));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407167C0_sub_14022F820(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407167C0_sub_14022F820(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0xc);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14022F820(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407167C0_sub_14022F820(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_14022F820(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14022F921;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14022F921:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407167C0_sub_14022F820(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0xc));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022F8DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x44) = (u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx*4 + 0x44)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_14022F8DC(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14022F921;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14022F921:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    return rax;
}

u64 sub_14022F97F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x448b0448) = (u8)(((*(u8*)(rbx + 0x448b0448)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x448b0448)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x448b0448)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rsp)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022FA27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14022FD21(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x48f03944) = (u8)(((*(u8*)(rbx + 0x48f03944)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x48f03944)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x48f03944)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14022FDC7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1402334E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140233570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx - 0x38) = (u16)((u32)(rax));
    rbx = (u64)((u64)(&g_rip_142C92308));
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    rax = (u64)(r11 - 0x30);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x30) = (u16)(rax);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rax = (u64)(r11 - 0x30);
    return rax;
}

u64 sub_140238158(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402210E0_sub_140238158(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1403E4AA0_sub_140238158(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1403E5160_sub_140238158(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1403E5140_sub_140238158(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1414ECB00_sub_140238158(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1401FE120_sub_140238158(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x1d8));
    rcx = (u64)(rbp + 0x40);
    rax = F_1403E2F60_sub_140238158(rcx, rdx, r8, r9);
    goto L_1402381A7;
    rcx = (u64)((u64)(&g_rip_1425E6DD0));
    rax = F_1403E3B30_sub_140238158(rcx, rdx, r8, r9);
    L_1402381A7:;
    *(u8*)(&g_rip_142C9239C) = (u8)(0ULL);
    return rax;
}

u64 sub_1402381AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x1d0));
    return rax;
}

u64 sub_1402385B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rdx = (u64)(u32)(0xbULL);
    return rax;
}

u64 sub_1402392D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0ULL);
    return rax;
}

u64 sub_140239370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x14) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x20) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x40) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x4c) = (u16)(rax);
    *(u16*)(rcx + 0x54) = (u16)(rax);
    *(u16*)(rcx + 0x5c) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x68) = (u16)(rax);
    *(u16*)(rcx + 0x78) = (u16)(rax);
    *(u16*)(rcx + 0x90) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0xc) = (u16)(0x358637bdULL);
    *(u16*)(rcx + 0x10) = (u16)(0xc61c4000ULL);
    *(u16*)(rcx + 0x18) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x24) = (u16)(0x3a83126fULL);
    *(u16*)(rcx + 0x2c) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 0x34) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x38) = (u16)(0x461c4000ULL);
    *(u16*)(rcx + 0x44) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x60) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x70) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x80) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x88) = (u16)(0x4b189680ULL);
    return rax;
    return rax;
}

u64 sub_14023965F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x48) = (u8)(((*(u8*)(rax + 0x48)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rax + 0x48)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rax + 0x48)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rax + 0x48)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(u32)(0ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14023B150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(&g_rip_142C92F4C) = (u8)(1ULL);
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_14023B6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x80ULL)));
    zf = ((u8)((((u8)(rax)) & (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14023B6F4;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14023B6D0(rcx, rdx, r8, r9);
    L_14023B6F4:;
    rsp = (u64)(((rsp) + (0x498ULL)));
    zf = ((u64)(((rsp) + (0x498ULL))) == 0); sf = ((u64)(((rsp) + (0x498ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 F_14020C970_sub_140200320(u64, u64, u64, u64);
u64 F_1404DD4B0_sub_140200320(u64, u64, u64, u64);
extern u8 g_rip_1425E27C0;
extern u8 g_rip_1425E23C0;
extern u8 g_rip_142B77E78;
extern u8 g_rip_142B77E88;
u64 F_1404FEE30_sub_140208830(u64, u64, u64, u64);
u64 F_1411C7790_sub_140208830(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140208880(u64, u64, u64, u64);
u64 F_1411C7790_sub_140208880(u64, u64, u64, u64);
extern u8 g_rip_1425D0018;
extern u8 g_rip_1425D0020;
extern u8 g_rip_1425D00A8;
extern u8 g_rip_1425D00B0;
extern u8 g_rip_1425D00B8;
extern u8 g_rip_1425E3138;
extern u8 g_rip_1425E3178;
extern u8 g_rip_1425E31A0;
extern u8 g_rip_1425E31C0;
u64 F_140207750_sub_1402093B0(u64, u64, u64, u64);
u64 F_1411C7960_sub_1402093B0(u64, u64, u64, u64);
u64 F_1411C8740_sub_1402093B0(u64, u64, u64, u64);
extern u8 g_rip_1425E38E0;
extern u8 g_rip_1425E3908;
extern u8 g_rip_142C8EE18;
u64 F_1402040D0_sub_14020A030(u64, u64, u64, u64);
u64 F_14051D378_sub_14020A030(u64, u64, u64, u64);
extern u8 g_rip_1425E3A70;
u64 F_14020B4F0_sub_14020C620(u64, u64, u64, u64);
u64 F_14020CCE0_sub_14020CF40(u64, u64, u64, u64);
u64 F_14020D1D0_sub_14020CF40(u64, u64, u64, u64);
u64 F_1411C9960_sub_14020CF40(u64, u64, u64, u64);
u64 F_1411CA590_sub_14020CF40(u64, u64, u64, u64);
u64 F_1411CB320_sub_14020CF40(u64, u64, u64, u64);
u64 F_1411CBA00_sub_14020CF40(u64, u64, u64, u64);
u64 F_1404FF610_sub_14020D060(u64, u64, u64, u64);
extern u8 g_rip_1425CFC18;
u64 F_14020EBD0_sub_14020F460(u64, u64, u64, u64);
u64 F_14020ECA0_sub_14020F460(u64, u64, u64, u64);
extern u8 g_rip_1425D0188;
extern u8 g_rip_1425D01A0;
u64 F_140204B50_sub_140210710(u64, u64, u64, u64);
extern u8 g_rip_1425D0180;
extern u8 g_rip_1425E3FA0;
u64 F_14020AD90_sub_1402109A0(u64, u64, u64, u64);
u64 F_1402108A0_sub_1402109A0(u64, u64, u64, u64);
u64 F_140209E60_sub_140210A90(u64, u64, u64, u64);
extern u8 g_rip_140211210;
extern u8 g_rip_142B77E90;
extern u8 g_rip_142BE45C0;
extern u8 g_rip_142C8F118;
u64 F_14020AD90_sub_140210EB0(u64, u64, u64, u64);
u64 F_1402105A0_sub_140210EB0(u64, u64, u64, u64);
u64 F_140210680_sub_140210EB0(u64, u64, u64, u64);
u64 F_140527CC4_sub_140210EB0(u64, u64, u64, u64);
u64 F_1401FE710_sub_140212070(u64, u64, u64, u64);
u64 F_14020AD90_sub_140212070(u64, u64, u64, u64);
u64 F_14020C150_sub_140212070(u64, u64, u64, u64);
u64 F_140212C90_sub_140212070(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140212070(u64, u64, u64, u64);
u64 F_1401FE710_sub_140212360(u64, u64, u64, u64);
u64 F_14020AD90_sub_140212360(u64, u64, u64, u64);
u64 F_14020C150_sub_140212360(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140212360(u64, u64, u64, u64);
u64 F_1401FE710_sub_1402129C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_1402129C0(u64, u64, u64, u64);
u64 F_140212300_sub_1402129C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1402129C0(u64, u64, u64, u64);
u64 F_1402116F0_sub_140212BA0(u64, u64, u64, u64);
extern u8 g_rip_140214970;
extern u8 g_rip_1425CFD48;
extern u8 g_rip_1425D0BB0;
extern u8 g_rip_142B784D0;
extern u8 g_rip_142B784D8;
extern u8 g_rip_16F55D156;
u64 F_14024C3E0_sub_140220FF0(u64, u64, u64, u64);
u64 F_1415F4FE0_sub_140220FF0(u64, u64, u64, u64);
u64 F_14194B0E0_sub_140220FF0(u64, u64, u64, u64);
u64 F_141A50A50_sub_140220FF0(u64, u64, u64, u64);
u64 F_1402240F0_sub_14022403F(u64, u64, u64, u64);
extern u8 g_rip_142C90BE0;
extern u8 g_rip_142BE4870;
u64 F_14020ACA0_sub_14022A1C3(u64, u64, u64, u64);
u64 F_140228450_sub_14022A1C3(u64, u64, u64, u64);
u64 F_140229F50_sub_14022A1C3(u64, u64, u64, u64);
u64 F_140717590_sub_14022F5C8(u64, u64, u64, u64);
u64 F_1407152D0_sub_140230800(u64, u64, u64, u64);
u64 F_140863340_sub_140230800(u64, u64, u64, u64);
extern u8 g_rip_142C922E0;
extern u8 g_rip_142F2E868;
u64 F_1401FE120_sub_140234334(u64, u64, u64, u64);
u64 F_140209E60_sub_140234334(u64, u64, u64, u64);
u64 F_1402328D0_sub_140234334(u64, u64, u64, u64);
u64 F_14024E090_sub_140234334(u64, u64, u64, u64);
extern u8 g_rip_142BE4B30;
u64 F_14020ACA0_sub_14023715E(u64, u64, u64, u64);
u64 F_14020AD90_sub_14023715E(u64, u64, u64, u64);
u64 F_1401FE710_sub_140238F20(u64, u64, u64, u64);
u64 F_1401FFE10_sub_140238F20(u64, u64, u64, u64);
u64 F_1401FFE90_sub_140238F20(u64, u64, u64, u64);
u64 F_14020AD90_sub_140238F20(u64, u64, u64, u64);
u64 F_1404FEE30_sub_140238F20(u64, u64, u64, u64);

u64 sub_140200320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x28ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x28ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x28ULL)); sf = ((u32)((((u32)(rsp)) - (0x28ULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(rdx);
    r9 = (u64)(rsp + 0x40);
    rdx = (u64)(u32)(0xc8ULL);
    rax = F_14020C970_sub_140200320(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0xae861d89ULL) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4cULL) + (cf ? 1 : 0)));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)(0x104ULL);
    return F_1404DD4B0_sub_140200320(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140201EBF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rbx));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(r13));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x1d61));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x1d62));
    return rax;
}

u64 sub_140201F03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_140201F31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x1d72));
    rdx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rbp + 0x1d73));
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(u32)((((u32)(rcx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0x1000193ULL)));
    rcx = (u64)(r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    return rax;
}

u64 sub_140204650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)((u64)(&g_rip_1425E27C0));
    L_140204657:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402046AB;
    rdx = (u64)(u32)(*(u16*)(r10));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14020466B;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(*(u16*)(rbx + rdx*2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14020468B;
    L_14020466B:;
    rax = (u64)(u32)(0xffULL);
    L_140204670:;
    rcx = (u64)(u32)((u32)(rax));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(*(u16*)(rbx + rcx*2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14020467E;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140204670;
    L_14020467E:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)(0x3fULL);
    if (!zf) { rdx = (u64)(u32)((u32)(rcx)); }
    L_14020468B:;
    *(u8*)(r8) = (u8)((u8)(rdx));
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u16 _a = (u16)(*(u16*)(r10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140204657;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402046AB;
    *(u8*)(r8) = (u8)(0ULL);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    L_1402046AB:;
    rdi = (u64)(*(u16*)(rsp));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r11))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r11))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(r8)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)((u32)(r8));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140204760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (8ULL)));
    zf = ((u64)(rsp) == (u64)(8ULL)); cf = ((u64)(rsp) < (u64)(8ULL)); sf = ((u64)(((rsp) - (8ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    r10 = (u64)(rdx);
    r11 = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140204779;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140204779:;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(r11);
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp) = (u16)(rdi);
    if (zf) goto L_1402047E4;
    rdi = (u64)(u32)(0x100ULL);
    rbx = (u64)((u64)(&g_rip_1425E23C0));
    L_140204797:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402047EB;
    rdx = (u64)(u32)(*(u16*)(r10));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1402047AB;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(*(u16*)(rbx + rdx*2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402047CB;
    L_1402047AB:;
    rax = (u64)(u32)(0xffULL);
    L_1402047B0:;
    rcx = (u64)(u32)((u32)(rax));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(*(u16*)(rbx + rcx*2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1402047BE;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_1402047B0;
    L_1402047BE:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u8)(rax));
    rdx = (u64)(u32)(0x3fULL);
    if (!zf) { rdx = (u64)(u32)((u32)(rcx)); }
    L_1402047CB:;
    *(u8*)(r8) = (u8)((u8)(rdx));
    r10 = (u64)(((r10) + (2ULL)));
    zf = ((u64)(((r10) + (2ULL))) == 0); sf = ((u64)(((r10) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) - 1); zf = ((u32)((u32)(r9)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u16 _a = (u16)(*(u16*)(r10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140204797;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402047EB;
    L_1402047E4:;
    *(u8*)(r8) = (u8)(0ULL);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    L_1402047EB:;
    rdi = (u64)(*(u16*)(rsp));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(r11))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(r11))); cf = ((u32)((u32)(r8)) < (u32)((u32)(r11))); sf = ((u32)((((u32)(r8)) - ((u32)(r11)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x10));
    rax = (u64)(u32)((u32)(r8));
    rsp = (u64)(((rsp) + (8ULL)));
    zf = ((u64)(((rsp) + (8ULL))) == 0); sf = ((u64)(((rsp) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140208830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x200));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(u32)((u32)(rdx));
    r14 = (u64)(r8);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140208954;
    rax = (u64)(u32)((u32)(rbx));
    L_140208860:;
    rcx = (u64)(*(u16*)(rdi + rax*8));
    rax = F_1411C7790_sub_140208830(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140208876;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140208860;
    L_140208876:;
    rax = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1402088D0;
    r10 = (u64)((u64)(&g_rip_142B77E78));
    r9 = (u64)((u64)(&g_rip_142B77E88));
    L_140208890:;
    rdx = (u64)(*(u16*)(rdi + rax*8));
    rax = (u64)(r10);
    L_1402088A0:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) - (*(u16*)(rax - 8))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax - 8))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax - 8))); sf = ((u64)(((rcx) - (*(u16*)(rax - 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402088B9;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1402088A0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402088BB;
    L_1402088B9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1402088BB:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    if (zf) { rcx = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(u32)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140208890;
    L_1402088D0:;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402088F3;
    r8 = (u64)(r15*8);
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_140208830(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x200) = (u16)(r15);
    goto L_14020895B;
    L_1402088F3:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbp = (u64)(u32)(rbx - 1);
    if (zf) { rbp = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(rsi - 1);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140208923;
    L_140208910:;
    rcx = (u64)(*(u16*)(rdi + rbx*8));
    rax = F_1411C7790_sub_140208830(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140208923;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140208910;
    L_140208923:;
    rcx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rdi + rbp*8);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(r14);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rbx = (u64)(r15); }
    r8 = (u64)(rbx*8);
    rax = F_1404FEE30_sub_140208830(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x200) = (u16)(rbx);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    goto L_14020895B;
    L_140208954:;
    *(u16*)(r8 + 0x200) = (u16)(rbx);
    L_14020895B:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140208880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)((u64)(&g_rip_142B77E78));
    r9 = (u64)((u64)(&g_rip_142B77E88));
    L_140208890:;
    rdx = (u64)(*(u16*)(rdi + rax*8));
    rax = (u64)(r10);
    L_1402088A0:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) - (*(u16*)(rax - 8))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rax - 8))); cf = ((u64)(rcx) < (u64)(*(u16*)(rax - 8))); sf = ((u64)(((rcx) - (*(u16*)(rax - 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402088B9;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_1402088A0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1402088BB;
    L_1402088B9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1402088BB:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((u32)(r8));
    if (zf) { rcx = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(u32)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_140208890;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1402088F3;
    r8 = (u64)(r15*8);
    rdx = (u64)(rdi);
    rcx = (u64)(r14);
    rax = F_1404FEE30_sub_140208880(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x200) = (u16)(r15);
    goto L_14020895B;
    L_1402088F3:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbp = (u64)(u32)(rbx - 1);
    if (zf) { rbp = (u64)(u32)((u32)(rbx)); }
    rbx = (u64)(rsi - 1);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140208923;
    L_140208910:;
    rcx = (u64)(*(u16*)(rdi + rbx*8));
    rax = F_1411C7790_sub_140208880(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140208923;
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140208910;
    L_140208923:;
    rcx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rdi + rbp*8);
    rbx = (u64)(((rbx) - (rcx)));
    zf = ((u64)(rbx) == (u64)(rcx)); cf = ((u64)(rbx) < (u64)(rcx)); sf = ((u64)(((rbx) - (rcx))) >> (63)) & 1; of = 0;
    rcx = (u64)(r14);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) { rbx = (u64)(r15); }
    r8 = (u64)(rbx*8);
    rax = F_1404FEE30_sub_140208880(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x200) = (u16)(rbx);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    goto L_14020895B;
    *(u16*)(r8 + 0x200) = (u16)(rbx);
    L_14020895B:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402093B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r13))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1402093B5:;
    *(u16*)(rbp + 4) = (u16)((u32)(rsi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140209511;
    r14 = (u64)(u32)(*(u16*)(rbp + rsi*4 + 0x40));
    *(u16*)(rbp + 0x18) = (u16)((u32)(r14));
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r13))(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x10) = (u16)(rdi);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140209446;
    r15 = (r15 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rdi + 0x4a);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00A8)))(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    *(u16*)(rbp + 0x10) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020941A;
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00B0)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x460);
    rcx = (u64)(rdi);
    rax = F_140207750_sub_1402093B0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u8)(rax));
    L_14020941A:;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(r15)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020943D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)((u64)(&g_rip_1425E3138));
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r13))(rcx, rdx, r8, r9);
    goto L_140209506;
    L_14020943D:;
    r15 = (u64)(rbp + 0x460);
    goto L_14020944E;
    L_140209446:;
    r15 = (u64)(*(u16*)(rsp + 0x9d8));
    L_14020944E:;
    rdx = (u64)((u64)(&g_rip_1425E31A0));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(*(u16*)(rbp + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)((u64)(&g_rip_1425E3178));
    if (zf) { rdx = (u64)(rax); }
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r13))(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 0x240);
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsp + 0x9e0));
    rcx = (u64)(r15);
    rax = F_1411C7960_sub_1402093B0(rcx, rdx, r8, r9);
    r8 = (u64)(r12);
    rdx = (u64)(r13);
    rcx = (u64)(rbp + 0x240);
    rax = F_1411C8740_sub_1402093B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402094BA;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00B8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    L_1402094BA:;
    goto L_140209506;
    rbx = (u64)(*(u16*)(rbp + 0x10));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402094DF;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00B8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x10) = (u16)(0ULL);
    L_1402094DF:;
    r8 = (u64)(u32)(*(u16*)(rbp + 0x18));
    rdx = (u64)((u64)(&g_rip_1425E31C0));
    r12 = (u64)(*(u16*)(rsp + 0x9d0));
    rcx = (u64)(r12);
    r13 = (u64)(*(u16*)(rsp + 0x9c8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r13))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp));
    rsi = (u64)(u32)(*(u16*)(rbp + 4));
    L_140209506:;
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    r15 = (u64)(u32)(*(u16*)(rbp + 8));
    goto L_1402093B5;
    L_140209511:;
    rbx = (u64)(*(u16*)(rsp + 0x9c0));
    rsp = (u64)(((rsp) + (0x980ULL)));
    zf = ((u64)(((rsp) + (0x980ULL))) == 0); sf = ((u64)(((rsp) + (0x980ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_14020A030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020A042;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142C8EE18)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020A0B4;
    L_14020A042:;
    rax = (u64)(rdi);
    L_14020A050:;
    rcx = (u64)(*(u16*)(rbx - 8));
    rbx = (u64)(((rbx) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rbx) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rbx) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020A069;
    { u64 _a = (u64)(rax), _b = (u64)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14020A050;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    L_14020A069:;
    if (zf) { rbx = (u64)(rdi); }
    rcx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) & (3ULL)));
    zf = ((u32)((((u32)(rcx)) & (3ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14020A0AC;
    rax = (u64)((u64)(&g_rip_1425E3908));
    *(u16*)(rsp + 0x28) = (u16)(0xffffffffULL);
    r9 = (u64)((u64)(&g_rip_1425E38E0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x8510007bULL);
    rax = F_1402040D0_sub_14020A030(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14020A0AC:;
    rcx = (u64)(rbx);
    rax = F_14051D378_sub_14020A030(rcx, rdx, r8, r9);
    L_14020A0B4:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14020B370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(*(u8*)(rcx));
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020B3A8;
    L_14020B380:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020B3A8;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) & (0xc0ULL)));
    zf = ((u8)((((u8)(r9)) & (0xc0ULL))) == 0); sf = ((u8)((((u8)(r9)) & (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx - 1);
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)(u32)((u8)(r9));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rax = (u64)(rdx); }
    r9 = (u64)(u32)(*(u8*)(rcx));
    rdx = (u64)(rax);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020B380;
    L_14020B3A8:;
    rax = (u64)(rcx);
    return rax;
    return rax;
}

u64 sub_14020BCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14020BD40;
    rcx = (u64)(u32)(rax - 0xe0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x1eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14020BD3D;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14020BD0E;
    rax = (u64)(u32)(0x178ULL);
    goto L_14020BD50;
    L_14020BD0E:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x153ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14020BD1C;
    rax = (u64)(u32)(0x152ULL);
    goto L_14020BD50;
    L_14020BD1C:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x451ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14020BD2A;
    rax = (u64)(u32)(0x401ULL);
    goto L_14020BD50;
    L_14020BD2A:;
    rcx = (u64)(u32)(rax - 0x430);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x1fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    goto L_14020BD3B;
    rcx = (u64)(u32)(rax - 0x61);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14020BD3B:;
    if ((!cf && !zf)) goto L_14020BD40;
    L_14020BD3D:;
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-0x20LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x20LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-0x20LL)))) >> (31)) & 1; cf = 0; of = 0;
    L_14020BD40:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x2fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(r14)); }
    L_14020BD50:;
    *(u8*)(r8) = (u8)((u8)(rax));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020BD50;
    return rax;
}

u64 sub_14020C620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rsi = (u64)(rdx);
    r9 = (u64)(rdx);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020C65F;
    L_14020C642:;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (0xc0ULL)));
    zf = ((u8)((((u8)(rcx)) & (0xc0ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (0xc0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r8 + 1);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r9 = (u64)(r9 + 1);
    rcx = (u64)(u32)(*(u8*)(r9));
    if (zf) { rax = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)((u32)(rax));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020C642;
    L_14020C65F:;
    rdi = (u64)(u32)(*(u8*)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020C6B6;
    rbp = (u64)(u32)((u32)(r8));
    r14 = (u64)((u64)(&g_rip_1425E3A70));
    L_14020C680:;
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = F_14020B4F0_sub_14020C620(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020C6D2;
    rax = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)(*(u8*)(rax + r14));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020C6AE;
    L_14020C6A0:;
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14020C6B6;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020C6A0;
    L_14020C6AE:;
    rdi = (u64)(u32)(*(u8*)(rbx));
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020C680;
    L_14020C6B6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14020C6B8:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14020C6D2:;
    rax = (u64)(rbx);
    goto L_14020C6B8;
    return rax;
}

u64 sub_14020CF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x124));
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020CF82;
    rdx = (u64)(rcx + 0x134);
    rcx = (u64)(*(u16*)(rcx + 0x118));
    r9 = (u64)(rsp + 0x30);
    rax = F_1411CBA00_sub_14020CF40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x118));
    rax = F_1411CA590_sub_14020CF40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x124) = (u16)(rax);
    L_14020CF82:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rbp + 6) = (u16)((((u16)(*(u16*)(rbp + 6)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rbp + 6)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    if ((!cf && !zf)) goto L_14020CFF2;
    { u64 _xt = (u64)((u32)(rbx)); rbx = (u64)(u32)(*(u16*)(rbx - 0x3f)); *(u16*)(rbx - 0x3f) = (u16)(_xt); }
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x140ULL)));
    zf = ((u64)(rsp) == (u64)(0x140ULL)); cf = ((u64)(rsp) < (u64)(0x140ULL)); sf = ((u64)(((rsp) - (0x140ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020D045;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14020D045;
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x150) = (u16)(rbx);
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(u32)(0x104ULL);
    rax = F_14020D1D0_sub_14020CF40(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_14020CCE0_sub_14020CF40(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x80ULL);
    r9 = (u64)(u32)((((u32)(r9)) >> (2ULL)));
    zf = ((u32)((((u32)(r9)) >> (2ULL))) == 0); sf = ((u32)((((u32)(r9)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x40000000ULL);
    r9 = (u64)(u32)((((u32)(r9)) & (1ULL)));
    zf = ((u32)((((u32)(r9)) & (1ULL))) == 0); sf = ((u32)((((u32)(r9)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14020CFF2:;
    r8 = (u64)(u32)(3ULL);
    rcx = (u64)(rbx);
    r9 = (u64)(u32)(r9*2 + 2);
    rax = F_1411C9960_sub_14020CF40(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    if (zf) goto L_14020D02A;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020D02A;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    r8 = (u64)(u32)(rdx + 2);
    rax = F_1411CB320_sub_14020CF40(rcx, rdx, r8, r9);
    L_14020D02A:;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x150));
    rsi = (u64)(*(u16*)(rsp + 0x158));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14020D045:;
    rsi = (u64)(*(u16*)(rsp + 0x158));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(0xffffffffffffffffULL);
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14020D060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(*(u16*)(rcx + 0x12c));
    rbx = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14020D0B4;
    rax = (u64)(u32)(0x80ULL);
    rdx = (u64)(u32)(0x20ULL);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) { rdi = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)(*(u16*)(rcx + 0x124));
    rcx = (u64)(((rcx) + (0x134ULL)));
    zf = ((u64)(((rcx) + (0x134ULL))) == 0); sf = ((u64)(((rcx) + (0x134ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FF610_sub_14020D060(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x124));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rbx + 0x134) = (u8)(0ULL);
    *(u16*)(rbx + 0x124) = (u16)(((*(u16*)(rbx + 0x124)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 0x124)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x124)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    L_14020D0B4:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14020F400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x188));
    rdx = (u64)(rsp + 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC18)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x188));
    rbx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFC00)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020F431;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020F438;
    L_14020F431:;
    rax = (u64)(u32)(1ULL);
    goto L_14020F447;
    L_14020F438:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rbx = (u64)(u32)((u32)(rdi)); }
    rcx = (u64)(u32)((u32)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFC8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14020F447:;
    rbx = (u64)(*(u16*)(rsp + 0x170));
    rsp = (u64)(((rsp) + (0x140ULL)));
    zf = ((u64)(((rsp) + (0x140ULL))) == 0); sf = ((u64)(((rsp) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14020F460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x130ULL)));
    zf = ((u64)(rsp) == (u64)(0x130ULL)); cf = ((u64)(rsp) < (u64)(0x130ULL)); sf = ((u64)(((rsp) - (0x130ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rbp = (u64)(rdx);
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(rsp + 0x20);
    r9 = (u64)(u32)(0x104ULL);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14020EBD0_sub_14020F460(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(rbx + 1);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020F4C2;
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbp);
    rcx = (u64)(0xffffffff80000001ULL);
    rax = F_14020ECA0_sub_14020F460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u32)(rax));
    if (zf) { rbx = (u64)(u32)((u32)(r14)); }
    L_14020F4C2:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14020F4E4;
    r9 = (u64)(u32)((u32)(rdi));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(rbp);
    rcx = (u64)(0xffffffff80000002ULL);
    rax = F_14020ECA0_sub_14020F460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020F4E8;
    L_14020F4E4:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14020F4ED;
    L_14020F4E8:;
    rax = (u64)(u32)((u32)(r14));
    goto L_14020F4FC;
    L_14020F4ED:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rsi)); }
    rcx = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFC8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14020F4FC:;
    r11 = (u64)(rsp + 0x130);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_140210590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    return rax;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140210710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rcx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rax = F_140204B50_sub_140210710(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210741;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140210741;
    r8 = (u64)(rdi);
    rdx = (u64)(u32)(rax + 1);
    rcx = (u64)(u32)(0x1f0001ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01A0)))(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rax);
    goto L_140210744;
    L_140210741:;
    *(u16*)(rbx) = (u16)(r14);
    L_140210744:;
    rbx = (u64)(*(u16*)(rbp + 0x10));
    rsi = (u64)(*(u16*)(rbp + 0x18));
    rdi = (u64)(*(u16*)(rbp + 0x20));
    r14 = (u64)(*(u16*)(rbp + 0x28));
    rsp = (u64)(rbp);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    if ((cf || zf)) goto L_140210741;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u16*)(rcx) = (u16)((((u16)(*(u16*)(rcx)) >> ((0x48ULL) & 15)) | ((u16)(*(u16*)(rcx)) << ((16 - ((0x48ULL) & 15)) & 15))));
    rcx = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0188)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402107B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)(0x7fffffffULL);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) { rdx = (u64)(u32)((u32)(rax)); }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0180)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402109A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdx = (u64)(u32)(0x80ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402109E0;
    rax = (u64)(u32)((u32)(r9));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1402109E5;
    L_1402109E0:;
    rax = (u64)(u32)(1ULL);
    L_1402109E5:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(r9);
    if (zf) { rbx = (u64)(rdx); }
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140210A2E;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210A12;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140210A12;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140210A19;
    L_140210A12:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140210A19:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r9);
    *(u16*)(rbx + 8) = (u16)(r9);
    L_140210A2E:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rbx + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E3FA0));
    r8 = (u64)(u32)(0x17eULL);
    rcx = (u64)(rbx);
    rax = F_14020AD90_sub_1402109A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210A5A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210A62;
    L_140210A5A:;
    rcx = (u64)(rdi);
    rax = F_1402108A0_sub_1402109A0(rcx, rdx, r8, r9);
    L_140210A62:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140210A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (r15 & ~0xFFULL) | (u8)((((u8)(r15)) + ((u8)(rdi)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0x23bf580ULL) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140210A90(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140210EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(((rcx) + (0x14ULL)));
    zf = ((u64)(((rcx) + (0x14ULL))) == 0); sf = ((u64)(((rcx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rdx = (u64)(rax); }
    L_140210EC0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)(rcx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140210EE0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140210EC0;
    *(u8*)(rcx) = (u8)((u8)(rdi));
    L_140210EE0:;
    rax = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r8 = (u64)((u64)(&g_rip_140211210));
    rax = (u64)(u32)((((u32)(rax)) | (4ULL)));
    zf = ((u32)((((u32)(rax)) | (4ULL))) == 0); sf = ((u32)((((u32)(rax)) | (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(r14));
    rax = F_140527CC4_sub_140210EB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210F86;
    r9 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140210F54;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210F38;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140210F38;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140210F3F;
    L_140210F38:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140210F3F:;
    *(u16*)(rdx) = (u16)(r9);
    r9 = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(r9 + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rdi);
    *(u16*)(rcx + 8) = (u16)(rdi);
    L_140210F54:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45C0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_140210EB0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E3FA0));
    r8 = (u64)(u32)(0x1d0ULL);
    rcx = (u64)(rsi);
    rax = F_14020AD90_sub_140210EB0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14021103B;
    L_140210F86:;
    *(u16*)(rsi + 0x18) = (u16)(rbx);
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rcx + 0x10) = (u16)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142C8F118));
    rax = F_1402105A0_sub_140210EB0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)((u64)(&g_rip_142B77E90));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rcx = (u64)(r10); }
    r9 = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140210FF0;
    r8 = (u64)(*(u16*)(rcx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140210FD4;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140210FD4;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_140210FDB;
    L_140210FD4:;
    rdx = (u64)(r8);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140210FDB:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(rcx));
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx) = (u16)(rdi);
    *(u16*)(rcx + 8) = (u16)(rdi);
    L_140210FF0:;
    rdx = (u64)(*(u16*)(&g_rip_142B77E90));
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx + 8) = (u16)(r10);
    *(u16*)(&g_rip_142B77E90) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_142C8F118));
    rax = F_140210680_sub_140210EB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140211028;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00B8)))(rcx, rdx, r8, r9);
    L_140211028:;
    rcx = (u64)(*(u16*)(rsp + 0x70));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140211038;
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(rcx) = (u16)((u32)(rax));
    L_140211038:;
    rax = (u64)(rbx);
    L_14021103B:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140211FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u8)(rbx));
    rdx = (u64)(((long long)(rdx) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    r8 = (u64)(((r8) >> (0x3fULL)));
    zf = ((u64)(((r8) >> (0x3fULL))) == 0); sf = ((u64)(((r8) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx + rdx*4);
    rdi = (u64)(r10 + rcx*8);
    rcx = (u64)(r15);
    rcx = (u64)(((rcx) - (r10)));
    zf = ((u64)(rcx) == (u64)(r10)); cf = ((u64)(rcx) < (u64)(r10)); sf = ((u64)(((rcx) - (r10))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(r10);
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    return rax;
}

u64 sub_140212070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(r9);
    rbx = (u64)(r8);
    r12 = (u64)(rdx);
    r15 = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((zf || (sf != of))) goto L_1402121CF;
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    rbp = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(0x7fffffffffffffffULL);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    L_1402120C0:;
    rdx = (u64)(*(u16*)(r13));
    r14 = (u64)(rbx - 1);
    r14 = (u64)(((long long)(r14) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(r14) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r14) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0x7fffffffULL);
    rax = (u64)(r14 + r14*4);
    rcx = (u64)(*(u16*)(r15 + rax*8));
    rsi = (u64)(r15 + rax*8);
    rax = F_14020C150_sub_140212070(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1402121BB;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rbx + rbx*4);
    rbx = (u64)(r15 + rax*8);
    if ((sf != of)) goto L_140212154;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14021211C;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140212070(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    L_14021211C:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(((rcx) & (rdi)));
    zf = ((u64)(((rcx) & (rdi))) == 0); sf = ((u64)(((rcx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    rax = (u64)(*(u16*)(rsi + 8));
    *(u16*)(rbx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(rsi + 0x18);
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(0ULL);
    *(u16*)(rsi + 0x10) = (u16)(rbp);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_1402121AF;
    L_140212154:;
    rdi = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbx);
    rbp = (u64)(*(u16*)(rsi));
    rdx = (u64)(rdi);
    rsi = (u64)(rbp);
    rsi = (u64)(((rsi) - (*(u16*)(rbx))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbx))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbx))); sf = ((u64)(((rsi) - (*(u16*)(rbx)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_140212070(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140212190;
    r8 = (u64)(rdi);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140212188;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_140212070(rcx, rdx, r8, r9);
    goto L_140212190;
    L_140212188:;
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_140212070(rcx, rdx, r8, r9);
    L_140212190:;
    rax = (u64)(*(u16*)(rbx));
    rbp = (u64)(0x800000000000000fULL);
    *(u8*)(rdi + rax) = (u8)(0ULL);
    *(u16*)(rbx + 8) = (u16)(rdi);
    rdi = (u64)(0x7fffffffffffffffULL);
    L_1402121AF:;
    rbx = (u64)(r14);
    { u64 _a = (u64)(r14), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1402120C0;
    L_1402121BB:;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x20));
    L_1402121CF:;
    rax = (u64)(rbx + rbx*4);
    rdx = (u64)(r13);
    rcx = (u64)(r15 + rax*8);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140212C90_sub_140212070(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140212360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_140212360:;
    rax = (u64)(rbx + rbx*4);
    r8 = (u64)(u32)(0x7fffffffULL);
    rdx = (u64)(*(u16*)(r15 + rax*8 - 0x28));
    rcx = (u64)(*(u16*)(r15 + rax*8));
    rax = F_14020C150_sub_140212360(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14021237F;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    L_14021237F:;
    rax = (u64)(rbx + rbx*4);
    { u16 _a = (u16)(*(u16*)(r15 + rax*8 + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r14 = (u64)(r15 + rax*8);
    rax = (u64)(rdi + rdi*4);
    rdi = (u64)(r15 + rax*8);
    if ((sf != of)) goto L_1402123F2;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402123BA;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140212360(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    L_1402123BA:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(((rcx) & (rsi)));
    zf = ((u64)(((rcx) & (rsi))) == 0); sf = ((u64)(((rcx) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(r14 + 0x18);
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(r14 + 8) = (u16)(0ULL);
    *(u16*)(r14 + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_140212443;
    L_1402123F2:;
    rsi = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rdi);
    r14 = (u64)(*(u16*)(r14));
    rdx = (u64)(rsi);
    rbp = (u64)(r14);
    rbp = (u64)(((rbp) - (*(u16*)(rdi))));
    zf = ((u64)(rbp) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbp) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbp) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rax = F_1401FE710_sub_140212360(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14021242E;
    r8 = (u64)(rsi);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140212426;
    rdx = (u64)(rcx + rbp);
    rax = F_1404FEE30_sub_140212360(rcx, rdx, r8, r9);
    goto L_14021242E;
    L_140212426:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_140212360(rcx, rdx, r8, r9);
    L_14021242E:;
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    *(u16*)(rdi + 8) = (u16)(rsi);
    rsi = (u64)(0x7fffffffffffffffULL);
    L_140212443:;
    rdi = (u64)(rbx);
    rbx = (u64)(rbx*2 + 2);
    { u64 _a = (u64)(rbx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) goto L_140212360;
    r13 = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_1402129C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1402129C0:;
    rax = (u64)(*(u16*)(rdi - 0x18));
    rdi = (u64)(((rdi) + ((u64)(long long)(-0x28LL))));
    zf = ((u64)(((rdi) + ((u64)(long long)(-0x28LL)))) == 0); sf = ((u64)(((rdi) + ((u64)(long long)(-0x28LL)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rdi));
    rsi = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402129FA;
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rdi + 0x18);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rdi + 8) = (u16)(r12);
    *(u16*)(rdi + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_140212A43;
    L_1402129FA:;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(r12);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x40) = (u16)(r13);
    *(u8*)(rsp + 0x48) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_1402129C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140212A35;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(rsi);
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_1402129C0(rcx, rdx, r8, r9);
    L_140212A35:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u8*)(rsi + rax) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    L_140212A43:;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140212AA0;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140212A6C;
    rcx = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402129C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    L_140212A6C:;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(r14 + 0x18);
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(r14 + 8) = (u16)(r12);
    *(u16*)(r14 + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    goto L_140212AF1;
    L_140212AA0:;
    r15 = (u64)(*(u16*)(r14));
    rcx = (u64)(rdi);
    rsi = (u64)(*(u16*)(r14 + 8));
    rbp = (u64)(r15);
    rbp = (u64)(((rbp) - (*(u16*)(rdi))));
    zf = ((u64)(rbp) == (u64)(*(u16*)(rdi))); cf = ((u64)(rbp) < (u64)(*(u16*)(rdi))); sf = ((u64)(((rbp) - (*(u16*)(rdi)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsi);
    rax = F_1401FE710_sub_1402129C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140212ADC;
    r8 = (u64)(rsi);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140212AD4;
    rdx = (u64)(rcx + rbp);
    rax = F_1404FEE30_sub_1402129C0(rcx, rdx, r8, r9);
    goto L_140212ADC;
    L_140212AD4:;
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_1402129C0(rcx, rdx, r8, r9);
    L_140212ADC:;
    rax = (u64)(*(u16*)(rdi));
    r15 = (u64)(0x7fffffffffffffffULL);
    *(u8*)(rsi + rax) = (u8)((u8)(r12));
    *(u16*)(rdi + 8) = (u16)(rsi);
    L_140212AF1:;
    rcx = (u64)(rdi);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rcx = (u64)(((rcx) - (r14)));
    zf = ((u64)(rcx) == (u64)(r14)); cf = ((u64)(rcx) < (u64)(r14)); sf = ((u64)(((rcx) - (r14))) >> (63)) & 1; of = 0;
    r9 = (u64)(rsp + 0x30);
    rax = (u64)(0x6666666666666667ULL);
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    rcx = (u64)(r14);
    rsi = (u64)(rdx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(((long long)(rsi) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rsi) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rax = F_140212300_sub_1402129C0(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x40)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140212B54;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1402129C0(rcx, rdx, r8, r9);
    L_140212B54:;
    { u64 _a = (u64)(rsi), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!zf && (sf == of))) goto L_1402129C0;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    r13 = (u64)(*(u16*)(rsp + 0x68));
    r12 = (u64)(*(u16*)(rsp + 0xa0));
    rsi = (u64)(*(u16*)(rsp + 0x98));
    rbp = (u64)(*(u16*)(rsp + 0x90));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140212BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((long long)rax * (long long)(r9)); rdx = 0;
    r9 = (u64)(u32)((u8)(r8));
    rdx = (u64)(((long long)(rdx) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx);
    rdx = (u64)(r10);
    return F_1402116F0_sub_140212BA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140213E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx));
    r8 = (u64)((u64)(&g_rip_142B784D8));
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x58) = (u16)(8ULL);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x5c) = (u16)(1ULL);
    rbx = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140213E86:;
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140213E99;
    rdx = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140213EA6;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rbx = (u64)(u32)((u32)(rax)); }
    L_140213E99:;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    r8 = (u64)(((r8) + (0x18ULL)));
    zf = ((u64)(((r8) + (0x18ULL))) == 0); sf = ((u64)(((r8) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140213E86;
    goto L_140213EA8;
    L_140213EA6:;
    rbx = (u64)(u32)((u32)(rax));
    L_140213EA8:;
    rcx = (u64)(rsp + 0x58);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFD48)))(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    r9 = (u64)((u64)(&g_rip_140214970));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rdx = (u64)(u32)(0x90ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0BB0)))(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140213F0D;
    rax = (u64)(long long)(i32)rax;
    rdx = (u64)((u64)(&g_rip_142B784D0));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(u32)(*(u16*)(rdx + rcx*8 + 0x10));
    *(u16*)(rsi) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rcx*8 + 8));
    *(u16*)(rdi) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140213F0D:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140214300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140214313;
    rax = (u64)((u64)(&g_rip_1425E4420));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    L_140214313:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    *(u8*)(&g_rip_16F55D156) = (u8)(((*(u8*)(&g_rip_16F55D156)) + (0x72ULL) + (cf ? 1 : 0)));
    rbx = (rbx & ~0xFFULL) | (u8)(4ULL);
    return rax;
}

u64 sub_140220FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140221001;
    { u16 _a = (u16)(*(u16*)(rdi + 0x94)), _b = (u16)((u16)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) { rdx = (u64)(r15); }
    L_140221001:;
    rcx = (u64)(rbx);
    rax = F_1415F4FE0_sub_140220FF0(rcx, rdx, r8, r9);
    rax = F_14024C3E0_sub_140220FF0(rcx, rdx, r8, r9);
    rax = F_141A50A50_sub_140220FF0(rcx, rdx, r8, r9);
    rax = F_14194B0E0_sub_140220FF0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_140221BDF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(rax - 0x18000000);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    rsp = (u64)(u32)(0xb60f00faULL);
    rsp = (u64)(u32)(rax + 0x48000000);
    rdx = (u64)(u32)(rbp - 0x80);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rbp - 0x80) = (u16)(0x80ULL);
    if (zf) { rcx = (u64)(u32)((u32)(rbx)); }
    *(u8*)(rbp + 0xa0) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_14022403F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((((u16)(*(u16*)(rax - 0x75)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax - 0x75)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rbx)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return F_1402240F0_sub_14022403F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140225A92(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x23bfc86ULL) + (cf ? 1 : 0)));
    r8 = (u64)(rsi);
    rcx = (u64)((u64)(&g_rip_142C90BE0));
    return rax;
}

u64 sub_14022A1C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE4870));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14022A1E7;
    L_14022A1D1:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14022A1D1;
    L_14022A1E7:;
    rcx = (u64)(rdx + rdx*4);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE4870));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_14022A1C3(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rdi = (u64)(rax);
    rax = F_140229F50_sub_14022A1C3(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (r14)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (r14))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (r14))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rax + rax*4);
    rcx = (u64)(rdi + rcx*8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14022A24D;
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14022A245;
    rax = (u64)(rsi + rsi*4);
    rdx = (u64)(rdi + rax*8);
    goto L_14022A248;
    L_14022A245:;
    rdx = (u64)(rbp);
    L_14022A248:;
    rax = F_140228450_sub_14022A1C3(rcx, rdx, r8, r9);
    L_14022A24D:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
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

u64 sub_14022A35B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14022A386;
    L_14022A370:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14022A370;
    L_14022A386:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14022B1DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x75) = (u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x75)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x73) = (u8)(((*(u8*)(r8 - 0x73)) - ((u8)(r9))));
    zf = ((u8)(*(u8*)(r8 - 0x73)) == (u8)((u8)(r9))); cf = ((u8)(*(u8*)(r8 - 0x73)) < (u8)((u8)(r9))); sf = ((u8)(((*(u8*)(r8 - 0x73)) - ((u8)(r9)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14022B201;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14022B201:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x24));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x28))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x28))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x28)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14022D4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rbx = (u64)((long long)(short)(*(u16*)(r8)));
    rax = (u64)(0xff51afd7ed558ccdULL);
    rbp = (u64)(*(u16*)(rcx));
    r8 = (u64)(rbx);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    r8 = (u64)(((r8) ^ (rbx)));
    zf = ((u64)(((r8) ^ (rbx))) == 0); sf = ((u64)(((r8) ^ (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((long long)(r8) * (long long)(rax)));
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rdi = (u64)(rbp - 1);
    r9 = (u64)(r8);
    r9 = (u64)(((r9) >> (0x21ULL)));
    zf = ((u64)(((r9) >> (0x21ULL))) == 0); sf = ((u64)(((r9) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) ^ (r8)));
    zf = ((u64)(((r9) ^ (r8))) == 0); sf = ((u64)(((r9) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((long long)(r9) * (long long)(rax)));
    rax = (u64)(r9);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    r8 = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14022D53A;
    r11 = (u64)(*(u16*)(rsi + 0x18));
    L_14022D516:;
    { u64 _r = (u64)(r11) & (u64)(r11); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14022D520;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14022D524;
    L_14022D520:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14022D561;
    L_14022D524:;
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rdi)));
    zf = ((u64)(((rax) & (rdi))) == 0); sf = ((u64)(((rax) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    r8 = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14022D516;
    L_14022D53A:;
    rax = (u64)(r9 + rbp*8);
    *(u16*)(rdx + 8) = (u16)(rax);
    L_14022D542:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rbp = (u64)(*(u16*)(rsp + 0x10));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rax = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x18));
    return rax;
    L_14022D561:;
    *(u16*)(rdx + 8) = (u16)(r8);
    rax = (u64)(r9 + rbp*8);
    goto L_14022D542;
    return rax;
}

u64 sub_14022E342(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14022F5C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140717590_sub_14022F5C8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140230294(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x39ULL)));
    zf = ((u8)((((u8)(rax)) & (0x39ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x39ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xf8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x48b8de51ULL) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    return rax;
}

u64 sub_1402307F9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 0x4e) = (u16)((((u16)(*(u16*)(rdx + 0x4e)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rdx + 0x4e)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140230800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_140863340_sub_140230800(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_1407152D0_sub_140230800(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    r8 = (u64)(r15);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rdi)));
    zf = ((u64)(((rdx) ^ (rdi))) == 0); sf = ((u64)(((rdx) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rdx = (u64)(((long long)(rdx) * (long long)(r12)));
    rsi = (u64)(*(u16*)(r10));
    r9 = (u64)(*(u16*)(r10 + 8));
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_140233468(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_140234334(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if ((zf || (sf != of))) goto L_140234361;
    L_140234340:;
    rcx = (u64)(*(u16*)(&g_rip_142C922E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14024E090_sub_140234334(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142C922E0));
    rcx = (u64)(u32)(*(u16*)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140234340;
    L_140234361:;
    rax = F_1402328D0_sub_140234334(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_142C922E0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140234387;
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_140234334(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_140234334(rcx, rdx, r8, r9);
    L_140234387:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142F2E868) = (u16)(rax);
    *(u16*)(&g_rip_142C922E0) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14023715E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x30) = (u16)((u32)(rbx));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140237187;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_14023715E(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x28) = (u16)(rax);
    L_140237187:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402371CD;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rbx = (u64)(u32)(*(u16*)(rsi + 0x20)); }
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402371B7;
    r9 = (u64)(rdi);
    L_1402371A0:;
    rax = (u64)(*(u16*)(r9 + rbp));
    r9 = (u64)(r9 + 8);
    rdx = (u64)(*(u16*)(rsi + 0x28));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(r9 + rdx - 8) = (u16)(rax);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1402371A0;
    L_1402371B7:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4B30));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14023715E(rcx, rdx, r8, r9);
    L_1402371CD:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x20));
    rax = (u64)(*(u16*)(rsi + 0x28));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(rsi + 0x20) = (u16)((u32)(rax));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rdx) = (u16)((u32)(r13));
    return rax;
}

u64 sub_140238F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    *(u16*)(r11 + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(r11 - 0x20);
    r14 = (u64)(*(u16*)(rdx));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x38) = (u16)(rax);
    rbp = (u64)(rcx);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(r11 - 0x30) = (u16)(rbx);
    *(u16*)(r11 - 0x28) = (u16)(rax);
    rcx = (u64)(r11 - 0x38);
    rdx = (u64)(rsi);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    rdi = (u64)(r8);
    rax = F_1401FE710_sub_140238F20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140238F87;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rsi);
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_140238F20(rcx, rdx, r8, r9);
    L_140238F87:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rsi + rax) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140238FA9;
    rbx = (u64)(0xffffffffffffffffULL);
    L_140238FA0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140238FA0;
    L_140238FA9:;
    r8 = (u64)(rbx);
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(rdi);
    rax = F_1401FFE90_sub_140238F20(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    r8 = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rax));
    rax = F_1401FFE10_sub_140238F20(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140238FF1;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140238F20(rcx, rdx, r8, r9);
    L_140238FF1:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_140200FC0;
extern u8 g_rip_1425D0080;
extern u8 g_rip_1425D0088;
extern u8 g_rip_1425D0090;
extern u8 g_rip_1425E2218;
extern u8 g_rip_1425E2228;
extern u8 g_rip_142C54744;
extern u8 g_rip_142C54760;
extern u8 g_rip_142C54768;
extern u8 g_rip_142C54778;
extern u8 g_rip_142C54788;
extern u8 g_rip_142C54798;
extern u8 g_rip_142C54E40;
extern u8 g_rip_142C54E48;
extern u8 g_rip_142C54E50;
extern u8 g_rip_142C54E58;
u64 F_140200C10_sub_140200E50(u64, u64, u64, u64);
u64 F_140200FC0_sub_140200E50(u64, u64, u64, u64);
u64 F_1402077B0_sub_140200E50(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_140200E50(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_140200E50(u64, u64, u64, u64);
extern u8 g_rip_1425D00C8;
extern u8 g_rip_1425E3520;
extern u8 g_rip_1425E3540;
extern u8 g_rip_1425E3878;
extern u8 g_rip_1425E3880;
u64 F_1402079A6_sub_140207830(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_140207830(u64, u64, u64, u64);
u64 F_14051D38C_sub_14020AB1A(u64, u64, u64, u64);
extern u8 g_rip_1425D0160;
u64 F_1403E70B0_sub_140220B40(u64, u64, u64, u64);
u64 F_1403E7350_sub_140220B40(u64, u64, u64, u64);
u64 F_1408AC560_sub_140220B40(u64, u64, u64, u64);
extern u8 g_rip_1425E4690;
extern u8 g_rip_142C90568;
extern u8 g_rip_1425E4320;
extern u8 g_rip_1425E6330;
extern u8 g_rip_142B78620;
extern u8 g_rip_142BE47B0;
u64 F_14020ACA0_sub_140229A0C(u64, u64, u64, u64);
u64 F_140229AA5_sub_140229A0C(u64, u64, u64, u64);
u64 F_140236EE0_sub_140231430(u64, u64, u64, u64);
u64 F_140237390_sub_140231430(u64, u64, u64, u64);
u64 F_1402319E8_sub_140231980(u64, u64, u64, u64);
u64 F_1407152D0_sub_140231980(u64, u64, u64, u64);
u64 F_14023372C_sub_1402336E0(u64, u64, u64, u64);
u64 F_1402381D0_sub_1402338E0(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_142C9232C;
u64 F_140237D00_sub_1402343A0(u64, u64, u64, u64);
extern u8 g_rip_142C92328;
u64 F_140237D00_sub_1402343D0(u64, u64, u64, u64);
extern u8 g_rip_142C92324;
u64 F_140237D00_sub_140234400(u64, u64, u64, u64);
extern u8 g_rip_142BE4C30;
extern u8 g_rip_142BE4C31;
u64 F_14020ACA0_sub_140238760(u64, u64, u64, u64);
u64 F_14020AD90_sub_140238760(u64, u64, u64, u64);
u64 F_1403E70B0_sub_14023A4E0(u64, u64, u64, u64);
extern u8 g_rip_14023B080;
extern u8 g_rip_14023B100;
extern u8 g_rip_1425E78B0;
extern u8 g_rip_1425E7948;
extern u8 g_rip_1425E7960;
extern u8 g_rip_1425E7970;
extern u8 g_rip_1425E79A0;
extern u8 g_rip_1425E79B8;
extern u8 g_rip_1425E79EC;
extern u8 g_rip_142C92F30;
extern u8 g_rip_142C92F38;
extern u8 g_rip_142C92F40;
u64 F_1406CCE40_sub_14023B3C1(u64, u64, u64, u64);
u64 F_1406CE2D0_sub_14023B3C1(u64, u64, u64, u64);
extern u8 g_rip_1425E7780;
extern u8 g_rip_1425E79F0;
extern u8 g_rip_1425E6984;
extern u8 g_rip_142C92EE0;
extern u8 g_rip_142C92EE8;
extern u8 g_rip_142C92EF8;
extern u8 g_rip_142C92F00;
extern u8 g_rip_142C92F08;
extern u8 g_rip_142C92F10;
extern u8 g_rip_142C92F28;
extern u8 g_rip_1425E7790;

u64 sub_140200E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1402077B0_sub_140200E50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(0x30));
    *(u16*)(&g_rip_142C54760) = (u16)(rbx);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(&g_rip_142C54768) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(&g_rip_142C54778) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_142C54788) = (u16)(xmm[0]);
    *(u16*)(&g_rip_142C54798) = (u16)(xmm[1]);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0xc00000fdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140200F1E;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rbx = (u64)(*(u16*)(rax + rcx*8));
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142C54E48)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_140200F31;
    L_140200ECB:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142C54E40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140200EF5;
    rax = (u64)(u32)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(&g_rip_142C54E58)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_140200F6B;
    L_140200EE3:;
    rcx = (u64)(*(u16*)(&g_rip_142C54E50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140200EF5;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0080)))(rcx, rdx, r8, r9);
    L_140200EF5:;
    r9 = (u64)(u32)(0x2aULL);
    r8 = (u64)((u64)(&g_rip_1425E2228));
    rcx = (u64)((u64)(&g_rip_1425E2218));
    rdx = (u64)(u32)(r9 - 0x1c);
    rax = F_140200C10_sub_140200E50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142C54744));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140200F1E:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140200FC0_sub_140200E50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142C54744));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140200F31:;
    rcx = (u64)((u64)(&g_rip_142C54E48));
    rax = F_1404FDC3C_sub_140200E50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142C54E48)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140200ECB;
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0090)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142C54E48));
    *(u16*)(&g_rip_142C54E40) = (u16)(rax);
    rax = F_1404FDBDC_sub_140200E50(rcx, rdx, r8, r9);
    goto L_140200ECB;
    L_140200F6B:;
    rcx = (u64)((u64)(&g_rip_142C54E58));
    rax = F_1404FDC3C_sub_140200E50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142C54E58)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140200EE3;
    rax = (u64)(*(u16*)(&g_rip_142C54E40));
    r9 = (u64)((u64)(&g_rip_140200FC0));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(rdx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0088)))(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142C54E58));
    *(u16*)(&g_rip_142C54E50) = (u16)(rax);
    rax = F_1404FDBDC_sub_140200E50(rcx, rdx, r8, r9);
    goto L_140200EE3;
    return rax;
}

u64 sub_1402057E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rcx) = (u16)(xmm[0]);
    rcx = (u64)(rsp + 0x250);
    rax = (u64)(rax + 0x80);
    return rax;
}

u64 sub_140206722(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (r11)));
    zf = ((u64)(((rax) + (r11))) == 0); sf = ((u64)(((rax) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 0x80);
    xmm[0] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_140207830(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(rsp - 0x1030);
    rax = (u64)(u32)(0x1130ULL);
    rax = F_1404FD1B0_sub_140207830(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    *(u16*)(rsp + 0x1120) = (u16)(xmm[6]);
    rcx = (u64)(rbp - 0x80);
    *(u16*)(rsp + 0x1110) = (u16)(xmm[7]);
    r12 = (u64)(u32)((u8)(r8));
    *(u16*)(rbp - 0x80) = (u16)(0x40ULL);
    r14 = (u64)(rdx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00C8)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp - 0x7c));
    rdx = (u64)((u64)(&g_rip_1425E3520));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp - 0x78));
    xmm[3] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1402078AC;
    xmm[3] = (u64)(([&](){ double _fr = (double)(long long)(r8); return *(u64*)&_fr; })());
    goto L_1402078C4;
    L_1402078AC:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_1402078C4:;
    xmm[7] = (u64)(*(u16*)(&g_rip_1425E3880));
    rdi = (u64)(u32)(0x42ULL);
    { u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E3878));
    if (!cf) goto L_1402078E3;
    rax = (u64)(u32)((u32)(rdi));
    goto L_14020791F;
    L_1402078E3:;
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1402078F4;
    rax = (u64)(u32)(0x4bULL);
    goto L_14020791F;
    L_1402078F4:;
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140207905;
    rax = (u64)(u32)(0x4dULL);
    goto L_14020791F;
    L_140207905:;
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_140207916;
    rax = (u64)(u32)(0x47ULL);
    goto L_14020791F;
    L_140207916:;
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rax = (u64)(u32)(0x54ULL);
    L_14020791F:;
    r9 = (u64)(xmm[3]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rdx = (u64)((u64)(&g_rip_1425E3540));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r15))(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp - 0x70));
    xmm[3] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140207948;
    xmm[3] = (u64)(([&](){ double _fr = (double)(long long)(r8); return *(u64*)&_fr; })());
    goto L_140207960;
    L_140207948:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_140207960:;
    { u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14020796A;
    rax = (u64)(u32)((u32)(rdi));
    return F_1402079A6_sub_140207830(rcx, rdx, r8, r9);
    L_14020796A:;
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14020797B;
    rax = (u64)(u32)(0x4bULL);
    return F_1402079A6_sub_140207830(rcx, rdx, r8, r9);
    L_14020797B:;
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[6]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    { u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[7]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    return rax;
}

u64 sub_14020AB1A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    *(u16*)(rbp + 0x3e) = (u16)(((*(u16*)(rbp + 0x3e)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x3e)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x3e)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + 0x10);
    rax = F_14051D38C_sub_14020AB1A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140210450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0040)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(2ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r9 = (u64)(rsi);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r8 = (u64)(rdi);
    rcx = (u64)(rax);
    rdx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0160)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140220B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x36) = (u16)(((*(u16*)(rsp + 0x36)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rsp + 0x46) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x56) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x66) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x76) = (u16)(xmm[0]);
    rax = F_1403E70B0_sub_140220B40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403E7350_sub_140220B40(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_1408AC560_sub_140220B40(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x90ULL)));
    zf = ((u64)(((rsp) + (0x90ULL))) == 0); sf = ((u64)(((rsp) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1402231D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x91a2b3c5ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r9))); rdx = 0;
    *(u16*)(rsp + 0x100) = (u16)((u32)(r10));
    r10 = (u64)(u32)(rcx - 1);
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0xf0) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xe10ULL)));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x88888889ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r9))); rdx = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x598) = (u16)((u32)(rax));
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x3cULL)));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x91a2b3c5ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r10))); rdx = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0xbULL)));
    zf = ((u32)((((u32)(rax)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0xfffff1f0ULL)));
    *(u16*)(rsp + 0x590) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x88888889ULL);
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(r10))); rdx = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x3cULL)));
    *(u16*)(rsp + 0x588) = (u16)((u32)(rax));
    rax = (u64)(u32)(0x10624dd3ULL);
    rax = (u64)((u16)rax * (u16)(*(u16*)(&g_rip_142C90568))); rdx = 0;
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r10)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0xfc) = (u16)((u32)(r10));
    r10 = (u64)(u32)((u32)(rdx));
    r10 = (u64)(u32)((((u32)(r10)) >> (6ULL)));
    zf = ((u32)((((u32)(r10)) >> (6ULL))) == 0); sf = ((u32)((((u32)(r10)) >> (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(r8))));
    zf = ((u32)((((u32)(r10)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbp));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14022328A;
    L_140223280:;
    r8 = (u64)(u32)((u32)(rbx));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140223280;
    L_14022328A:;
    rax = (u64)(u32)(0x91a2b3c5ULL);
    r11 = (u64)(u32)(rbx - 1);
    rax = (u64)((u32)rax * (u32)((u32)(r10))); rdx = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rbp = (u64)(u32)((((u32)(rbp)) >> (0xbULL)));
    zf = ((u32)((((u32)(rbp)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(rbp)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rbp)) * (i32)(0xe10ULL)));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x88888889ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r10))); rdx = 0;
    r14 = (u64)(u32)((u32)(rdx));
    r14 = (u64)(u32)((((u32)(r14)) >> (5ULL)));
    zf = ((u32)((((u32)(r14)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r14)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(r14)) * (i32)(0x3cULL)));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rax))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r10)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(0x91a2b3c5ULL);
    rax = (u64)((u32)rax * (u32)((u32)(r8))); rdx = 0;
    rax = (u64)(u32)(0x88888889ULL);
    r15 = (u64)(u32)((u32)(rdx));
    r15 = (u64)(u32)((((u32)(r15)) >> (0xbULL)));
    zf = ((u32)((((u32)(r15)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(r15)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r15)) * (i32)(0xe10ULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)((u32)rax * (u32)((u32)(r8))); rdx = 0;
    rax = (u64)(u32)(0x91a2b3c5ULL);
    r12 = (u64)(u32)((u32)(rdx));
    rax = (u64)((u32)rax * (u32)((u32)(r11))); rdx = 0;
    r12 = (u64)(u32)((((u32)(r12)) >> (5ULL)));
    zf = ((u32)((((u32)(r12)) >> (5ULL))) == 0); sf = ((u32)((((u32)(r12)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x88888889ULL);
    rcx = (u64)(u32)(((i32)((u32)(r12)) * (i32)(0x3cULL)));
    r13 = (u64)(u32)((u32)(rdx));
    r13 = (u64)(u32)((((u32)(r13)) >> (0xbULL)));
    zf = ((u32)((((u32)(r13)) >> (0xbULL))) == 0); sf = ((u32)((((u32)(r13)) >> (0xbULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(r13)) * (i32)(0xfffff1f0ULL)));
    r11 = (u64)(u32)((((u32)(r11)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r11)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x100));
    rax = (u64)((u32)rax * (u32)((u32)(r11))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x3cULL)));
    r11 = (u64)(u32)((((u32)(r11)) - ((u32)(rax))));
    zf = ((u32)((u32)(r11)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r11)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r11)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0xfc));
    *(u16*)(rsp + 0xe0) = (u16)((u32)(r11));
    *(u16*)(rsp + 0xd8) = (u16)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1425E4690));
    *(u16*)(rsp + 0xd0) = (u16)((u32)(r13));
    *(u16*)(rsp + 0xc8) = (u16)((u32)(r8));
    r8 = (u64)(u32)(*(u16*)(rsp + 0x11c));
    *(u16*)(rsp + 0xc0) = (u16)((u32)(r12));
    *(u16*)(rsp + 0xb8) = (u16)((u32)(r15));
    *(u16*)(rsp + 0xb0) = (u16)((u32)(r10));
    *(u16*)(rsp + 0xa8) = (u16)((u32)(r14));
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rbp));
    *(u16*)(rsp + 0x98) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x588));
    *(u16*)(rsp + 0x90) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x590));
    *(u16*)(rsp + 0x88) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x598));
    *(u16*)(rsp + 0x80) = (u16)((u32)(r9));
    r9 = (u64)(u32)(*(u16*)(rsp + 0x118));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xf0));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xf4));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x130);
    *(u16*)(rsp + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xf8));
    *(u16*)(rsp + 0x58) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x104));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x108));
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x10c));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x110));
    return rax;
}

u64 sub_1402287B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402287DB;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rdx) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx + 0x18) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_1425E6330));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    L_1402287DB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140229A0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_140229A10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140229A10;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142BE47B0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x2d);
    rax = F_14020ACA0_sub_140229A0C(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140229A6F;
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    *(u16*)(rbx + 0x20) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)(rbp);
    *(u16*)(rbx + 0x30) = (u16)(rbp);
    *(u16*)(rbx + 0x10) = (u16)(1ULL);
    L_140229A6F:;
    *(u16*)(r14) = (u16)(rbx);
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(&g_rip_142B78620));
    rcx = (u64)(((rcx) + (1ULL)));
    zf = ((u64)(((rcx) + (1ULL))) == 0); sf = ((u64)(((rcx) + (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_142B78620) = (u16)(rcx);
    if (sf) goto L_140229A90;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    return F_140229AA5_sub_140229A0C(rcx, rdx, r8, r9);
    L_140229A90:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140231430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x10);
    rbp = (u64)(u32)((u32)(r8));
    rbx = (u64)(rdx);
    rsi = (u64)(u32)((u32)(r8));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)((u32)(r8));
    rax = F_140237390_sub_140231430(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x138)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140231539;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140231507;
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)((u32)(rbp));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rdi);
    rax = F_140236EE0_sub_140231430(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_1402314BA;
    L_140231490:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)((u32)(r8));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rax + rcx*4) = (u16)(xmm[0]);
    rdx = (u64)(rax + rcx*4);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rbx = (u64)(((rbx) + (0xcULL)));
    zf = ((u64)(((rbx) + (0xcULL))) == 0); sf = ((u64)(((rbx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140231490;
    L_1402314BA:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_140231535;
    rax = (u64)(u32)((u32)(r8));
    rdx = (u64)(rax + rax*2);
    rax = (u64)(u32)((u32)(rbp));
    rdx = (u64)(((rdx) << (2ULL)));
    zf = ((u64)(((rdx) << (2ULL))) == 0); sf = ((u64)(((rdx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    L_1402314E0:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdx + 0xc);
    rcx = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rbx + 0xc);
    *(u16*)(rcx + rdx - 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    *(u16*)(rcx + rdx - 4) = (u16)((u32)(rax));
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1402314E0;
    *(u16*)(rdi) = (u16)((u32)(rbp));
    goto L_14023156B;
    L_140231507:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140231535;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140231510:;
    xmm[0] = (u64)(*(u16*)(rbx));
    r8 = (u64)(r8 + 0xc);
    rcx = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(rbx + 0xc);
    *(u16*)(rcx + r8 - 0xc) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    *(u16*)(rcx + r8 - 4) = (u16)((u32)(rax));
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140231510;
    L_140231535:;
    *(u16*)(rdi) = (u16)((u32)(rbp));
    goto L_14023156B;
    L_140231539:;
    rax = (u64)(rbp*2);
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + rax*4);
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14023156B;
    L_140231550:;
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(rbx + 0xc);
    *(u16*)(rdi) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx - 4));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rdi = (u64)(((rdi) + (0xcULL)));
    zf = ((u64)(((rdi) + (0xcULL))) == 0); sf = ((u64)(((rdi) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140231550;
    L_14023156B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140231980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0x50)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14023198E;
    xmm[0] = (u64)(xmm[7]);
    return F_1402319E8_sub_140231980(rcx, rdx, r8, r9);
    L_14023198E:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x54));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rcx + 0x58))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rcx + 0x58))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rcx + 0x58))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rcx + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407152D0_sub_140231980(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rbx + rbx*4);
    rax = (u64)(*(u16*)(rax + 0x40));
    return rax;
}

u64 sub_1402336E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(*(u16*)(rbx + 0x24));
    if (!zf) goto L_14023370A;
    { u32 _ua = (u32)(xmm[13]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14023370A;
    { u32 _ua = (u32)(xmm[14]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14023370A;
    { u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14023370A;
    { u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14023370A;
    { u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_14023370A;
    xmm[8] = (u64)(xmm[9]);
    return F_14023372C_sub_1402336E0(rcx, rdx, r8, r9);
    L_14023370A:;
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    xmm[8] = (u64)(0);
    *(u16*)(rbx + 0x1c) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_1402338E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rcx)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rcx)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rcx)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[11]);
    rcx = (u64)(rbx);
    rax = F_1402381D0_sub_1402338E0(rcx, rdx, r8, r9);
    xmm[14] = (u64)(*(u16*)(rsp + 0x80));
    xmm[13] = (u64)(*(u16*)(rsp + 0x90));
    xmm[12] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[11] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[10] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[9] = (u64)(*(u16*)(rsp + 0xd0));
    xmm[7] = (u64)(*(u16*)(rsp + 0xf0));
    xmm[6] = (u64)(*(u16*)(rsp + 0x100));
    rbx = (u64)(*(u16*)(rsp + 0x110));
    rsp = (u64)(((rsp) + (0x118ULL)));
    zf = ((u64)(((rsp) + (0x118ULL))) == 0); sf = ((u64)(((rsp) + (0x118ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1402343A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_142C9232C));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1402343B8;
    *(u16*)(&g_rip_142C9232C) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    L_1402343B8:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1402343C8;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    return F_140237D00_sub_1402343A0(rcx, rdx, r8, r9);
    L_1402343C8:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140237D00_sub_1402343A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402343D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_142C92328));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_1402343E8;
    *(u16*)(&g_rip_142C92328) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    L_1402343E8:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_1402343F8;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    return F_140237D00_sub_1402343D0(rcx, rdx, r8, r9);
    L_1402343F8:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140237D00_sub_1402343D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140234400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_142C92324));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_140234418;
    *(u16*)(&g_rip_142C92324) = (u16)(xmm[0]);
    xmm[1] = (u64)(xmm[0]);
    L_140234418:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_1425E4458)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!zf) goto L_140234428;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    return F_140237D00_sub_140234400(rcx, rdx, r8, r9);
    L_140234428:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140237D00_sub_140234400(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1402345E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (8ULL)));
    zf = ((u32)((((u32)(rdx)) & (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r11 - 0x10));
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    r14 = (u64)(((r14) + (r13)));
    zf = ((u64)(((r14) + (r13))) == 0); sf = ((u64)(((r14) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rbx));
    r15 = (u64)(((r15) + (r13)));
    zf = ((u64)(((r15) + (r13))) == 0); sf = ((u64)(((r15) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (rdx)));
    zf = ((u64)(((r10) + (rdx))) == 0); sf = ((u64)(((r10) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(((r9) + (r8)));
    zf = ((u64)(((r9) + (r8))) == 0); sf = ((u64)(((r9) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r11 - 0xc));
    *(u16*)(r14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 - 4));
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    r14 = (u64)(((r14) + (r13)));
    zf = ((u64)(((r14) + (r13))) == 0); sf = ((u64)(((r14) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)((u32)(rbx));
    r15 = (u64)(((r15) + (r13)));
    zf = ((u64)(((r15) + (r13))) == 0); sf = ((u64)(((r15) + (r13))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (rdx)));
    zf = ((u64)(((r10) + (rdx))) == 0); sf = ((u64)(((r10) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(((r9) + (r8)));
    zf = ((u64)(((r9) + (r8))) == 0); sf = ((u64)(((r9) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(r11));
    *(u16*)(r14) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r11 + 8));
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    *(u16*)(r15) = (u16)((u32)(rbx));
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r11 + 0xc));
    return rax;
}

u64 sub_140237140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x20ULL);
    *(u16*)(rsi + 0x38) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u32 _d = (u32)((u32)(rcx)); if (_d) { u32 _q = (u32)rax / _d; rdx = (u64)((u32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140237156;
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rcx)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    L_140237156:;
    rbp = (u64)(*(u16*)(rsi + 0x28));
    *(u16*)(rsi + 0x28) = (u16)(rdi);
    return rax;
}

u64 sub_140238760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x81ULL) - (cf ? 1 : 0)));
    rdx = (u64)(((rdx) & (r8)));
    zf = ((u64)(((rdx) & (r8))) == 0); sf = ((u64)(((rdx) & (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdx = (u64)(rbx); }
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142BE4C31));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BE4C30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1402387A7;
    L_140238791:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140238791;
    L_1402387A7:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) << (2ULL)));
    zf = ((u64)(((rcx) << (2ULL))) == 0); sf = ((u64)(((rcx) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142BE4C30));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_140238760(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 8));
    rsi = (u64)(rax);
    r10 = (u64)(*(u16*)(rdi));
    r9 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r10 + rdx*4);
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140238812;
    L_1402387F0:;
    xmm[0] = (u64)(*(u16*)(r10));
    *(u16*)(r9) = (u16)(xmm[0]);
    r9 = (u64)(r9 + 0xc);
    rax = (u64)(u32)(*(u16*)(r10 + 8));
    r10 = (u64)(((r10) + (0xcULL)));
    zf = ((u64)(((r10) + (0xcULL))) == 0); sf = ((u64)(((r10) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r9 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(r10), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1402387F0;
    r10 = (u64)(*(u16*)(rdi));
    L_140238812:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_140238835;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE4C30));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_140238760(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x10));
    L_140238835:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    goto L_140238844;
    rsi = (u64)(*(u16*)(rdi));
    L_140238844:;
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx + rbx*2);
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(rsi + rcx*4);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140238876;
    L_140238862:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14023886D;
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)((u32)(rbp));
    L_14023886D:;
    rax = (u64)(((rax) + (0xcULL)));
    zf = ((u64)(((rax) + (0xcULL))) == 0); sf = ((u64)(((rax) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140238862;
    L_140238876:;
    *(u16*)(rdi + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14023A4E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x3cULL)));
    zf = ((u8)((((u8)(rax)) & (0x3cULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x3cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx - 0x74cbdbbc) = (u16)(((*(u16*)(rcx - 0x74cbdbbc)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx - 0x74cbdbbc)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx - 0x74cbdbbc)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((0xe8ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((0xe8ULL) & 31)) & 31))));
    *(u8*)(rbx + 0x448903e0) = (u8)(((*(u8*)(rbx + 0x448903e0)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x14ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x14ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x14ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x13ULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x13ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x13ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsp + 0x3d) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    *(u8*)(rsp + 0x3e) = (u8)((u8)(rcx));
    rcx = (u64)(rbp - 0x20);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x68) = (u16)(xmm[0]);
    rax = F_1403E70B0_sub_14023A4E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_14023B3C1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r8 = (u64)(u32)(rbx + 1);
    *(u16*)(&g_rip_142C92F30) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1425E78B0));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    rax = (u64)((u64)(&g_rip_14023B080));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1425E7948));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1406CCE40_sub_14023B3C1(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x40) = (u8)((u8)(rbx));
    r9 = (u64)((u64)(&g_rip_1425E7960));
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    r8 = (u64)(u32)(rbx + 1);
    *(u16*)(&g_rip_142C92F38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1425E7970));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rbx));
    rax = (u64)((u64)(&g_rip_14023B100));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    rcx = (u64)((u64)(&g_rip_1425E79A0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_1406CCE40_sub_14023B3C1(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E79EC));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)((u8)(r9));
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rcx = (u64)(rax);
    *(u16*)(&g_rip_142C92F40) = (u16)(rax);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rax = F_1406CE2D0_sub_14023B3C1(rcx, rdx, r8, r9);
    r9 = (u64)((u64)(&g_rip_1425E79B8));
    return rax;
}

u64 sub_14023B500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E79F0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(0x80000000000003ffULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1425E7780));
    if ((!zf && (sf == of))) { r9 = (u64)(rax); }
    *(u8*)(&g_rip_142C92F4C) = (u8)(0ULL);
    return rax;
}

u64 sub_14023B7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x4c8ULL)));
    zf = ((u64)(rsp) == (u64)(0x4c8ULL)); cf = ((u64)(rsp) < (u64)(0x4c8ULL)); sf = ((u64)(((rsp) - (0x4c8ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u16*)(&g_rip_142C92F28));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(*(u16*)(&g_rip_142C92EE0));
    *(u16*)(rax - 0x18) = (u16)(xmm[6]);
    *(u16*)(rax - 0x28) = (u16)(xmm[7]);
    *(u16*)(rax - 0x38) = (u16)(xmm[8]);
    xmm[8] = (u64)(*(u16*)(&g_rip_1425E6984));
    *(u16*)(rax - 0x58) = (u16)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(&g_rip_1425E79F0));
    *(u16*)(rax - 0x68) = (u16)(xmm[11]);
    xmm[11] = (u64)(0);
    *(u16*)(rax + 0x18) = (u16)(rbx);
    *(u16*)(rax - 8) = (u16)(rdi);
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142C92F10));
    *(u16*)(rax - 0x48) = (u16)(xmm[9]);
    rax = (u64)(u32)((u32)(r8));
    { u16 _d = (u16)(*(u16*)(&g_rip_142C92EE8)); if (_d) { u16 _q = (u16)rax / _d; rdx = (u64)((u16)rax % _d); rax = (u64)_q; } }
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(&g_rip_142C92F28) = (u16)((u32)(r8));
    r8 = (u64)(*(u16*)(&g_rip_142C92F00));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(*(u16*)(&g_rip_142C92EF8));
    rbx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_142C92F08));
    rbx = (u64)(((rbx) + (rbx)));
    zf = ((u64)(((rbx) + (rbx))) == 0); sf = ((u64)(((rbx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (*(u16*)(r11 + rbx*8))));
    zf = ((u64)(rdx) == (u64)(*(u16*)(r11 + rbx*8))); cf = ((u64)(rdx) < (u64)(*(u16*)(r11 + rbx*8))); sf = ((u64)(((rdx) - (*(u16*)(r11 + rbx*8)))) >> (63)) & 1; of = 0;
    *(u16*)(&g_rip_142C92EF8) = (u16)(rdx);
    r8 = (u64)(((r8) - (*(u16*)(r11 + rbx*8 + 8))));
    zf = ((u64)(r8) == (u64)(*(u16*)(r11 + rbx*8 + 8))); cf = ((u64)(r8) < (u64)(*(u16*)(r11 + rbx*8 + 8))); sf = ((u64)(((r8) - (*(u16*)(r11 + rbx*8 + 8)))) >> (63)) & 1; of = 0;
    *(u16*)(&g_rip_142C92F00) = (u16)(r8);
    rax = (u64)(((rax) - (*(u16*)(r11 + rbx*8 + 0x10))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r11 + rbx*8 + 0x10))); cf = ((u64)(rax) < (u64)(*(u16*)(r11 + rbx*8 + 0x10))); sf = ((u64)(((rax) - (*(u16*)(r11 + rbx*8 + 0x10)))) >> (63)) & 1; of = 0;
    *(u16*)(&g_rip_142C92F08) = (u16)(rax);
    rcx = (u64)(((rcx) - (*(u16*)(r11 + rbx*8 + 0x18))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(r11 + rbx*8 + 0x18))); cf = ((u64)(rcx) < (u64)(*(u16*)(r11 + rbx*8 + 0x18))); sf = ((u64)(((rcx) - (*(u16*)(r11 + rbx*8 + 0x18)))) >> (63)) & 1; of = 0;
    *(u16*)(&g_rip_142C92F10) = (u16)(rcx);
    r10 = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_14023BB98(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rax))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rax))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rax))); sf = ((u8)((((u8)(rax)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142C92EF8));
    { u64 _d = (u64)(r9); if (_d) { u64 _q = (u64)rax / _d; rdx = (u64)((u64)rax % _d); rax = (u64)_q; } }
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[10]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    rdx = (u64)((u64)(&g_rip_1425E7790));
    return rax;
}

} // namespace wow
