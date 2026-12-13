#include "wow/types.h"

namespace wow {

extern void T_sub_1421A88E0(void*);
void sub_1421A88E0(u8* p) { T_sub_1421A88E0(p + (16)); }
extern void T_sub_1421A89F0(void*);
void sub_1421A89F0(u8* p) { T_sub_1421A89F0(p + (16)); }
extern void T_sub_1421B23D0();
void sub_1421B23D0() { T_sub_1421B23D0(); }
extern void T_sub_1421B5740(void*);
void sub_1421B5740(u8* p) { T_sub_1421B5740(p + (16)); }
extern void T_sub_1421B5780(void*);
void sub_1421B5780(u8* p) { T_sub_1421B5780(p + (16)); }
extern void T_sub_1421B5790(void*);
void sub_1421B5790(u8* p) { T_sub_1421B5790(p + (16)); }
extern void T_sub_1421B57A0(void*);
void sub_1421B57A0(u8* p) { T_sub_1421B57A0(p + (16)); }
extern void T_sub_1421B57B0(void*);
void sub_1421B57B0(u8* p) { T_sub_1421B57B0(p + (16)); }
extern void T_sub_1421B57C0(void*);
void sub_1421B57C0(u8* p) { T_sub_1421B57C0(p + (16)); }
extern void T_sub_1421B57D0(void*);
void sub_1421B57D0(u8* p) { T_sub_1421B57D0(p + (16)); }
extern void T_sub_1421B57E0(void*);
void sub_1421B57E0(u8* p) { T_sub_1421B57E0(p + (16)); }
extern void T_sub_1421B57F0(void*);
void sub_1421B57F0(u8* p) { T_sub_1421B57F0(p + (16)); }

extern void T_sub_142180370(void*);
void sub_142180370(u8* p) { T_sub_142180370(*reinterpret_cast<void**>(p + 0x80)); }

void sub_142199C10(u8* p) { void* o = *reinterpret_cast<void**>(p + 0x10); (*reinterpret_cast<void(***)(void*)>(o))[15](o); }
extern void T_sub_1421A89E0(void*);
void sub_1421A89E0(u8* p) { T_sub_1421A89E0(p + (16)); }



extern void A_sub_14218A060(void*); extern void B_sub_14218A060(void*); extern void T_sub_14218A060(void*);
void sub_14218A060(u8* p) { A_sub_14218A060(p + 0x30); if (!p[0x40]) { p[0x40] = 1; B_sub_14218A060(p + 0x38); } T_sub_14218A060(p + 0x30); }

void* sub_1421B59C0(u8* p) { *reinterpret_cast<u64*>(p + 0x138) = 0; return p; }

extern void A_sub_142191850(void*);
u8 sub_142191850(u8* p) { if (*reinterpret_cast<u32*>(p + 0x20) == 0 && *reinterpret_cast<void**>(p + 0x48) && *reinterpret_cast<u32*>(p + 0x40) == 1) { A_sub_142191850(*reinterpret_cast<void**>(p + 0x48)); return 1; } return 0; }



extern void T_sub_142191880(u8*); void sub_142191880(u8* p) { p[0x86] = 1; *reinterpret_cast<u64*>(p + 0xe0) = 0; T_sub_142191880(p + 0x88); }



void sub_1421984F0(u8* p, u64* v) { *reinterpret_cast<u64*>(p + 0x170) = *v; u8* q = *reinterpret_cast<u8**>(p + 0x168); if (q) { void (*const* vt)(u8*) = *reinterpret_cast<void (*const**)(u8*)>(q); vt[7](q); } }



u8* sub_142198550(u8* p) { *reinterpret_cast<u64*>(p + 0x20) = 0; return p; }

u8* sub_142198560(u8* p) { *reinterpret_cast<u64*>(p + 0xfc8) = 0; return p; }

u8* sub_1421997D0(u8* p) { *reinterpret_cast<u64*>(p + 0x98) = 0; return p; }

u8* sub_1421A2650(u8* p) { *reinterpret_cast<u64*>(p + 0x60) = 0; return p; }

u8* sub_1421A6430(u8* p) { *reinterpret_cast<u64*>(p + 0x170) = 0; return p; }





extern void A_sub_1421BB8B0(u8*); extern void B_sub_1421BB8B0(u8*); extern void T_sub_1421BB8B0(u8*, u64, u32); void sub_1421BB8B0(u8* p) { A_sub_1421BB8B0(p + 0x148); p[0x145] = 1; B_sub_1421BB8B0(p + 0x148); T_sub_1421BB8B0(p + 0xc0, *reinterpret_cast<u64*>(p + 0x108), 0); }



u8* sub_14218A0A0(u8* p) { u64 i = *reinterpret_cast<u64*>(p + 0x28); u64 m = *reinterpret_cast<u64*>(p + 0x18); u64 a = i % m; *reinterpret_cast<u64*>(p + 0x28) = (i + 1) % m; --*reinterpret_cast<u64*>(p + 0x20); return *reinterpret_cast<u8**>(p + 0x10) + a * 0x10; }

extern void A_sub_14218F170(u8*, u64); extern void T_sub_14218F170(u8*, u64); void sub_14218F170(u8* p, u64 q) { A_sub_14218F170(p, q); T_sub_14218F170(*reinterpret_cast<u8**>(p + 0x170), q); }

extern void A_sub_142190170(u8*); extern void T_sub_142190170(u8*); void sub_142190170(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x48); p[0x82] = 1; if (!q) return; u32 t = *reinterpret_cast<u32*>(p + 0x40); if (t == 1) A_sub_142190170(q); else if (t == 3) T_sub_142190170(q); }





extern void A_sub_1421A6440(u8*, u64); extern void T_sub_1421A6440(u8*); void sub_1421A6440(u8* p) { u64 d = *reinterpret_cast<u64*>(p + 0x160); if (d) A_sub_1421A6440(p + 0x160, d); T_sub_1421A6440(p); }

extern void A_sub_1421A73E0(u8*, u64); extern void T_sub_1421A73E0(u8*, u64); void sub_1421A73E0(u8* p, u64 q) { A_sub_1421A73E0(p, q); T_sub_1421A73E0(*reinterpret_cast<u8**>(p + 0x160), q); }

extern u32 A_sub_1421B2A10(u8*, u8*); u32 sub_1421B2A10(u8* p, u8* q) { q[4] = 0; *reinterpret_cast<u64*>(q + 0x10) = *reinterpret_cast<u64*>(p + 0x48); *reinterpret_cast<u32*>(q) = 2; if (*reinterpret_cast<u64*>(q + 0x20)) return A_sub_1421B2A10(p, q); return 0; }


u8 sub_1421B45C0(u8* p) { if (*reinterpret_cast<u64*>(p + 0x1b8)) return 0; u8* q = *reinterpret_cast<u8**>(p + 0x98); auto vt = *reinterpret_cast<u8 (*const**)(u8*)>(q); return vt[3](q) != 0; }

extern void A_sub_1421B5750(u8*, void*); void* sub_1421B5750(u8* p, void* q) { A_sub_1421B5750(p + 0x10, q); return q; }

extern void T_sub_1421B70B0(u64, u64, u64); void sub_1421B70B0(u64, u64 b, u64 c, u64 d) { T_sub_1421B70B0(b, c, d); }



extern void A_sub_14218E570(u8*, u64); extern void B_sub_14218E570(u8*); extern void T_sub_14218E570(u8*); void sub_14218E570(u8* p) { u64 d = *reinterpret_cast<u64*>(p + 0x170); if (d) A_sub_14218E570(p + 0x170, d); u8* q = *reinterpret_cast<u8**>(p + 0x158); if (q) B_sub_14218E570(q); T_sub_14218E570(p); }

u8 sub_1421A4040(u64* p, u64 a, u64 b) { if (!a && !b) return 1; u64 n = p[1]; u64 x = 0, y = 0; u32* q = reinterpret_cast<u32*>(p[0]); for (u64 i = 0; i < n; ++i, q += 8) { x += q[0]; y += q[1]; if (a == x && b == y) return 1; if (a < x || b < y) break; } return 0; }

u32 sub_142197CF0(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x168); if (!q) return 2; return (*reinterpret_cast<u32 (*const**)(u8*)>(q))[0x70 / 8](q); }

u32 sub_142198400(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x168); if (!q) return 2; return (*reinterpret_cast<u32 (*const**)(u8*)>(q))[0x90 / 8](q); }

u32 sub_142198510(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x168); if (!q) return 0; return (*reinterpret_cast<u32 (*const**)(u8*)>(q))[0x58 / 8](q); }

u32 sub_142198530(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x168); if (!q) return 2; return (*reinterpret_cast<u32 (*const**)(u8*)>(q))[0x50 / 8](q); }

u8* sub_1421B2A40(u8* p) { if (*p) return p; u8* q = *reinterpret_cast<u8**>(p + 0x98); return (*reinterpret_cast<u8* (*const**)(u8*)>(q))[0x88 / 8](q); }

void sub_1421BB900(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x20); (*reinterpret_cast<void (*const**)(u8*)>(q))[4](q); }

void sub_1421BB920(u8* p) { u8* q = *reinterpret_cast<u8**>(p + 0x20); (*reinterpret_cast<void (*const**)(u8*)>(q))[6](q); }

u64 F_14020A000_sub_142180250(u64, u64, u64, u64);
u64 F_142193BF0_sub_142180250(u64, u64, u64, u64);
u64 F_142194C20_sub_142180250(u64, u64, u64, u64);
u64 F_1421962A0_sub_142180250(u64, u64, u64, u64);
u64 F_1421CDC00_sub_142180250(u64, u64, u64, u64);
u64 F_1421CFD90_sub_142180250(u64, u64, u64, u64);
u64 F_1421D02D0_sub_142180250(u64, u64, u64, u64);
u64 F_1421804A3_sub_1421804C5(u64, u64, u64, u64);
u64 F_1404FEE30_sub_142183880(u64, u64, u64, u64);
u64 F_1421834C5_sub_142183880(u64, u64, u64, u64);
extern u8 g_rip_1429119E0;
extern u8 g_rip_142911A50;
extern u8 g_rip_142912638;
extern u8 g_rip_142912680;
extern u8 g_rip_1429126F0;
u64 F_1403DDAB0_sub_14218A6B0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14218A6B0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14218A6B0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14218A6B0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14218B685(u64, u64, u64, u64);
u64 F_14218B6C0_sub_14218B685(u64, u64, u64, u64);
u64 F_1404FDF10_sub_14218B897(u64, u64, u64, u64);
extern u8 g_rip_142912750;
u64 F_140209CE0_sub_14218D140(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_14218DAD0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14218DAD0(u64, u64, u64, u64);
u64 F_1403DF430_sub_14218DAD0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14218DAD0(u64, u64, u64, u64);
u64 F_14218D9A4_sub_14218DAD0(u64, u64, u64, u64);
extern u8 g_rip_142912194;
u64 F_1421A15D0_sub_14218DF50(u64, u64, u64, u64);
extern u8 g_rip_1432AA3A0;
extern u8 g_rip_1432AA428;
extern u8 g_rip_1432AA430;
u64 F_140209E60_sub_14218E410(u64, u64, u64, u64);
u64 F_1404E0940_sub_14218E410(u64, u64, u64, u64);
extern u8 g_rip_1432AA440;
extern u8 g_rip_1432AB048;
extern u8 g_rip_1432AB050;
u64 F_1404E0940_sub_14218E640(u64, u64, u64, u64);
u64 F_140209E60_sub_14218E7A0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14218E7A0(u64, u64, u64, u64);
u64 F_140209E60_sub_14218F1A0(u64, u64, u64, u64);
u64 F_14020A000_sub_14218F1A0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14218F1A0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14218F1A0(u64, u64, u64, u64);
u64 F_142168460_sub_14218F1A0(u64, u64, u64, u64);
u64 F_1421A20F0_sub_14218F1A0(u64, u64, u64, u64);
extern u8 g_rip_1432AB070;
extern u8 g_rip_1432AC178;
extern u8 g_rip_1432AC180;
u64 F_140209E60_sub_14218F5A0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14218F5A0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14218F5A0(u64, u64, u64, u64);
u64 F_1421A32E0_sub_1421901A0(u64, u64, u64, u64);
u64 F_1421A6D60_sub_1421901A0(u64, u64, u64, u64);
extern u8 g_rip_142912BC8;
u64 F_1403DDAB0_sub_142190BF0(u64, u64, u64, u64);
u64 F_1403DF430_sub_142190BF0(u64, u64, u64, u64);
u64 F_1403DF700_sub_142190BF0(u64, u64, u64, u64);
u64 F_1421927B0_sub_142191710(u64, u64, u64, u64);
u64 F_142192810_sub_142191710(u64, u64, u64, u64);
u64 F_1421A40B0_sub_142191710(u64, u64, u64, u64);
u64 F_1421A4B10_sub_142191710(u64, u64, u64, u64);
u64 F_1421A4AA0_sub_142192780(u64, u64, u64, u64);
u64 F_1421A7410_sub_142192780(u64, u64, u64, u64);
u64 F_142290B30_sub_142192780(u64, u64, u64, u64);
extern u8 g_rip_142912FF0;
u64 F_140209CE0_sub_142193170(u64, u64, u64, u64);
u64 F_14020A000_sub_142193170(u64, u64, u64, u64);
extern u8 g_rip_1432AC190;
extern u8 g_rip_1432AC558;
extern u8 g_rip_1432AC560;
u64 F_140209E60_sub_1421939D0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421939D0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421939D0(u64, u64, u64, u64);
u64 F_140209E60_sub_142193B50(u64, u64, u64, u64);
u64 F_1404E0940_sub_142193B50(u64, u64, u64, u64);
u64 F_142197510_sub_1421982D0(u64, u64, u64, u64);
u64 F_1421CDC00_sub_142198730(u64, u64, u64, u64);
extern u8 g_rip_1432AC570;
extern u8 g_rip_1432AC618;
extern u8 g_rip_1432AC620;
u64 F_140209E60_sub_142198D60(u64, u64, u64, u64);
u64 F_1404E0910_sub_142198D60(u64, u64, u64, u64);
u64 F_1404E0940_sub_142198D60(u64, u64, u64, u64);
u64 F_140209E60_sub_142198DD0(u64, u64, u64, u64);
u64 F_1404E0940_sub_142198DD0(u64, u64, u64, u64);
u64 F_1401FE120_sub_142199160(u64, u64, u64, u64);
u64 F_140209E60_sub_142199160(u64, u64, u64, u64);
u64 F_1404E0940_sub_142199160(u64, u64, u64, u64);
u64 F_1421CEAF0_sub_142199A60(u64, u64, u64, u64);
u64 F_14020A000_sub_14219A120(u64, u64, u64, u64);
extern u8 g_rip_1432B0830;
extern u8 g_rip_1432F0841;
u64 F_14020A000_sub_14219AB00(u64, u64, u64, u64);
u64 F_1404E0940_sub_14219AB00(u64, u64, u64, u64);
u64 F_142588150_sub_14219AB00(u64, u64, u64, u64);
u64 F_14219E670_sub_14219EDA0(u64, u64, u64, u64);
u64 F_1421A14F0_sub_1421A1481(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421A229E(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421A229E(u64, u64, u64, u64);
u64 F_1421A2290_sub_1421A229E(u64, u64, u64, u64);
u64 F_1421ADA90_sub_1421A229E(u64, u64, u64, u64);
u64 F_1421ADB50_sub_1421A229E(u64, u64, u64, u64);
u64 F_1421A3F70_sub_1421A4000(u64, u64, u64, u64);
u64 F_142191310_sub_1421A401C(u64, u64, u64, u64);
u64 F_14218F6B0_sub_1421A4800(u64, u64, u64, u64);
extern u8 g_rip_1432F1570;
extern u8 g_rip_1432F2478;
extern u8 g_rip_1432F2480;
u64 F_140209E60_sub_1421A57E0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421A57E0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A57E0(u64, u64, u64, u64);
extern u8 g_rip_1425CDDD0;
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_1432F2488;
extern u8 g_rip_1432F248C;
u64 F_1404FD934_sub_1421A6360(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_1421A6360(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1421A6360(u64, u64, u64, u64);
u64 F_1421A6F30_sub_1421A7130(u64, u64, u64, u64);
u64 F_1421ADF70_sub_1421A7130(u64, u64, u64, u64);
extern u8 g_rip_1432AB060;
u64 F_14218F370_sub_1421A7295(u64, u64, u64, u64);
u64 F_14218F530_sub_1421A7295(u64, u64, u64, u64);
u64 F_14218F6B0_sub_1421A7295(u64, u64, u64, u64);
u64 F_142190170_sub_1421A7295(u64, u64, u64, u64);
u64 F_142191600_sub_1421A7295(u64, u64, u64, u64);
u64 F_1421A2300_sub_1421A7295(u64, u64, u64, u64);
extern u8 g_rip_1429149E0;
extern u8 g_rip_142914A48;
extern u8 g_rip_142914A58;
u64 F_1403DDBD0_sub_1421A7340(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A7340(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A7340(u64, u64, u64, u64);
u64 F_142191070_sub_1421A7340(u64, u64, u64, u64);
extern u8 g_rip_1432F3310;
extern u8 g_rip_1432F4598;
extern u8 g_rip_1432F45A0;
u64 F_1404E0940_sub_1421A79A0(u64, u64, u64, u64);
u64 F_140209E60_sub_1421A7B30(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A7B30(u64, u64, u64, u64);
u64 F_140209E60_sub_1421A8180(u64, u64, u64, u64);
extern u8 g_rip_142914B20;
extern u8 g_rip_142914B50;
extern u8 g_rip_142914BC0;
u64 F_1403DD9A0_sub_1421A8900(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421A8900(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A8900(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A8900(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421A8900(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A8900(u64, u64, u64, u64);
u64 F_1421B2A40_sub_1421A8900(u64, u64, u64, u64);
u64 F_1421B4430_sub_1421A8900(u64, u64, u64, u64);
extern u8 g_rip_142914DB0;
u64 F_1403DD9A0_sub_1421A8A00(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421A8A00(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A8A00(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A8A00(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421A8A00(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A8A00(u64, u64, u64, u64);
u64 F_1421B2A40_sub_1421A8A00(u64, u64, u64, u64);
u64 F_1421A8B00_sub_1421A8F00(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1421A9608(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421A9608(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A9608(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A9608(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A9608(u64, u64, u64, u64);
u64 F_1421B2A40_sub_1421A9608(u64, u64, u64, u64);
u64 F_1421B4D40_sub_1421A9608(u64, u64, u64, u64);
extern u8 g_rip_142914CE8;
u64 F_1403DD9A0_sub_1421A96A0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421A96A0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A96A0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A96A0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421A96A0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A96A0(u64, u64, u64, u64);
u64 F_1421B2A40_sub_1421A96A0(u64, u64, u64, u64);
u64 F_1421B4DC0_sub_1421A96A0(u64, u64, u64, u64);
extern u8 g_rip_1432F45B0;
extern u8 g_rip_1432F5238;
extern u8 g_rip_1432F5240;
u64 F_140209E60_sub_1421A98A0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421A98A0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A98A0(u64, u64, u64, u64);
u64 F_1421A9A20_sub_1421A98A0(u64, u64, u64, u64);
extern u8 g_rip_142914F68;
extern u8 g_rip_142917E30;
u64 F_1403DD9A0_sub_1421B28C0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421B28C0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421B28C0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421B28C0(u64, u64, u64, u64);
u64 F_1421CC860_sub_1421B28C0(u64, u64, u64, u64);
extern u8 g_rip_1432F5250;
extern u8 g_rip_1432F63D8;
extern u8 g_rip_1432F63E0;
u64 F_140209E60_sub_1421B54B7(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421B54B7(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421B54B7(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1421B7040(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421B7040(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421B7040(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421B7040(u64, u64, u64, u64);
u64 F_1404F1330_sub_1421B7040(u64, u64, u64, u64);
u64 F_14212AE30_sub_1421B7040(u64, u64, u64, u64);
u64 F_1425869D0_sub_1421B7040(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421B7F49(u64, u64, u64, u64);
extern u8 g_rip_142918921;
extern u8 g_rip_1426A4070;
u64 F_140209E60_sub_1421B8790(u64, u64, u64, u64);
u64 F_1421B8AB0_sub_1421BB700(u64, u64, u64, u64);
extern u8 g_rip_14290FC38;
u64 F_1403DD9A0_sub_1421BE69C(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421BE69C(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421BE69C(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421BE69C(u64, u64, u64, u64);
u64 F_140536754_sub_1421BE69C(u64, u64, u64, u64);
u64 F_14053AB10_sub_1421BE69C(u64, u64, u64, u64);
u64 F_1421CCE20_sub_1421BE69C(u64, u64, u64, u64);

u64 sub_142180250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x89daae8ULL)));
    zf = ((u32)((((u32)(rax)) + (0x89daae8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x89daae8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsp -= 8; *(u64*)rsp = (u64)(r8);
    goto L_142180309;
    rdx = (u64)(u32)(*(u16*)(rbp - 0x60));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rax = F_1421CFD90_sub_142180250(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14218027B;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142180313;
    L_14218027B:;
    rdi = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(rbp - 0x50);
    rax = F_1421CDC00_sub_142180250(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(rbp + 0x390);
    r8 = (u64)(rbp - 0x50);
    *(u16*)(rbp + 0x390) = (u16)(rax);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_142193BF0_sub_142180250(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421802F5;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x1fULL)));
    zf = ((u64)(((rcx) >> (0x1fULL))) == 0); sf = ((u64)(((rcx) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbp - 0x50);
    if (zf) goto L_14218034C;
    rax = F_1421D02D0_sub_142180250(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421802EA;
    rdx = (u64)(rbp + 0x390);
    rcx = (u64)(rdi);
    rax = F_1421962A0_sub_142180250(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421802F5;
    L_1421802EA:;
    rax = (u64)(rbx);
    rax = (u64)(((rax) >> (0x1fULL)));
    zf = ((u64)(((rax) >> (0x1fULL))) == 0); sf = ((u64)(((rax) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180355;
    L_1421802F5:;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421802F7:;
    rcx = (u64)(*(u16*)(rbp + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180305;
    rax = F_14020A000_sub_142180250(rcx, rdx, r8, r9);
    L_142180305:;
    rcx = (u64)(*(u16*)(rbp - 0x30));
    L_142180309:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180313;
    rax = F_14020A000_sub_142180250(rcx, rdx, r8, r9);
    L_142180313:;
    rcx = (u64)(*(u16*)(rbp - 0x68));
    rdi = (u64)(*(u16*)(rsp + 0x488));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180329;
    rax = F_14020A000_sub_142180250(rcx, rdx, r8, r9);
    L_142180329:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180338;
    rax = F_14020A000_sub_142180250(rcx, rdx, r8, r9);
    L_142180338:;
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x498));
    rsp = (u64)(((rsp) + (0x470ULL)));
    zf = ((u64)(((rsp) + (0x470ULL))) == 0); sf = ((u64)(((rsp) + (0x470ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14218034C:;
    rax = F_1421D02D0_sub_142180250(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421802F5;
    L_142180355:;
    r8 = (u64)(rbx);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rdi);
    rax = F_142194C20_sub_142180250(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x20)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (rbx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    goto L_1421802F7;
    return rax;
}

u64 sub_1421804C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x58ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x58ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x58ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1421804A3_sub_1421804C5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142183880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_1404FEE30_sub_142183880(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rdi + 0x10));
    *(u8*)(rsi + rbx) = (u8)(0ULL);
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x18) = (u16)(rbx);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(r15) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    return F_1421834C5_sub_142183880(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421843C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1429119E0));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    rax = (u64)((u64)(&g_rip_142911A50));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    return rax;
}

u64 sub_142185910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x49ULL)));
    zf = ((u8)((((u8)(rax)) + (0x49ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x49ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi));
    return rax;
}

u64 sub_142185949(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142185A8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x2dcc23a8) = (u8)(((*(u8*)(rax - 0x2dcc23a8)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x2dcc23a8)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x2dcc23a8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x28) = (u16)((u32)(rbx));
    rax = (u64)(rax + 0x70);
    return rax;
}

u64 sub_142187D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_14218A0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    return rax;
}

u64 sub_14218A1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax - 0x10));
    rdx = (u64)(((rdx) << (4ULL)));
    zf = ((u64)(((rdx) << (4ULL))) == 0); sf = ((u64)(((rdx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(r8 - 0x10) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(r8 - 8));
    return rax;
}

u64 sub_14218A6B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_142912638));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142912680));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_1429126F0));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0xbfULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_14218A6B0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDAB0_sub_14218A6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_14218A6B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_14218A6B0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x260);
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14218ABA6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)((*(u16*)(rbx)) + 1); zf = ((u16)(*(u16*)(rbx)) == 0);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (0x201ULL)));
    zf = ((u64)(((r8) + (0x201ULL))) == 0); sf = ((u64)(((r8) + (0x201ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218B0CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rdx);
    r14 = (u64)(u32)((u8)(r9));
    rdi = (u64)(u32)((((u32)(rdi)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rdi)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218B615(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(rdx));
    rbp = (u64)(rdx);
    return rax;
}

u64 sub_14218B685(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + r14) = (u16)(rbp);
    rcx = (u64)(r14);
    rax = F_14218B6C0_sub_14218B685(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x28)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    if (zf) goto L_14218B6AC;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rax = F_1404E0940_sub_14218B685(rcx, rdx, r8, r9);
    L_14218B6AC:;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14218B897(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(rdx*8 + 8);
    rax = F_1404FDF10_sub_14218B897(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_14218D140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x4cea75c0) = (u16)((*(u16*)(r13 + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_142912750));
    *(u16*)(rsp + 0x20) = (u16)(0x22aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(rbp);
    rax = F_140209CE0_sub_14218D140(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(rax);
    rdx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_14218DAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DF430_sub_14218DAD0(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDAB0_sub_14218DAD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14218DAD0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14218DAD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rsi + 2);
    return F_14218D9A4_sub_14218DAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218DF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) goto L_14218DF59;
    rax = (u64)(u32)(rcx + 8);
    goto L_14218DFB8;
    L_14218DF59:;
    { u64 _a = (u64)(rdi), _b = (u64)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14218DF69;
    rax = (u64)(u32)(9ULL);
    goto L_14218DFB8;
    L_14218DF69:;
    { u64 _a = (u64)(rdi), _b = (u64)(0x400ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14218DF79;
    rax = (u64)(u32)(0xaULL);
    goto L_14218DFB8;
    L_14218DF79:;
    { u64 _a = (u64)(rdi), _b = (u64)(0x800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14218DF89;
    rax = (u64)(u32)(0xbULL);
    goto L_14218DFB8;
    L_14218DF89:;
    { u64 _a = (u64)(rdi), _b = (u64)(0x1000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14218DF99;
    rax = (u64)(u32)(0xcULL);
    goto L_14218DFB8;
    L_14218DF99:;
    { u64 _a = (u64)(rdi), _b = (u64)(0x2000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14218DFA9;
    rax = (u64)(u32)(0xdULL);
    goto L_14218DFB8;
    L_14218DFA9:;
    { u64 _a = (u64)(rdi), _b = (u64)(0x4000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(u32)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    rax = (u64)(u32)((((u32)(rax)) + (0xeULL)));
    zf = ((u32)((((u32)(rax)) + (0xeULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14218DFB8:;
    *(u16*)(rbx + 0x74) = (u16)((u32)(rax));
    r9 = (u64)(u32)(*(u16*)(rbx + 0x74));
    rax = (u64)((u64)(&g_rip_142912194));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x70));
    r8 = (u64)(u32)(8ULL);
    *(u16*)(rsp + 0x38) = (u16)(0x58ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    rax = F_1421A15D0_sub_14218DF50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218DFF8;
    *(u8*)(rbx + 0x78) = (u8)(1ULL);
    L_14218DFF8:;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14218E228(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218E230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x79) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14218E410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_14218E41B;
    *(u16*)(&g_rip_1432AA428) = (u16)(r9);
    L_14218E41B:;
    *(u16*)(rax + 0x80) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AA3A0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218E463;
    L_14218E430:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14218E458;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218E449;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218E45B;
    L_14218E449:;
    *(u16*)(&g_rip_1432AA3A0) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218E45B;
    L_14218E458:;
    rdx = (u64)(rcx);
    L_14218E45B:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218E430;
    L_14218E463:;
    rdx = (u64)(u32)(0x90ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_14218E410(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AA430));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218E410(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432AA3A0));
    rcx = (u64)((u64)(&g_rip_1432AA430));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AA3A0) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218E410(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218E640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14218E640:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(rcx + 0x180);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14218E640;
    *(u16*)(rbx + 0xc00) = (u16)(rdx);
    *(u16*)(rbx + 0xc08) = (u16)((u32)(rdx));
    goto L_14218E662;
    rbx = (u64)(rdx);
    L_14218E662:;
    rax = (u64)(*(u16*)(&g_rip_1432AB048));
    rdx = (u64)(rbx + 0x180);
    *(u16*)(rbx + 0xc00) = (u16)(rax);
    rcx = (u64)(rdx + 0x180);
    *(u16*)(&g_rip_1432AB048) = (u16)(rbx);
    rax = (u64)(rdx + 0x300);
    *(u16*)(rdx - 0x180) = (u16)(rdx);
    *(u16*)(rdx - 8) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 0x178) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x480);
    *(u16*)(rcx + 0x178) = (u16)(rbx);
    *(u16*)(rbx + 0x480) = (u16)(rax);
    rax = (u64)(rdx + 0x600);
    *(u16*)(rbx + 0x5f8) = (u16)(rbx);
    *(u16*)(rbx + 0x600) = (u16)(rax);
    rax = (u64)(rdx + 0x780);
    *(u16*)(rbx + 0x778) = (u16)(rbx);
    *(u16*)(rbx + 0x780) = (u16)(rax);
    rax = (u64)(rdx + 0x900);
    *(u16*)(rbx + 0x8f8) = (u16)(rbx);
    *(u16*)(rbx + 0x900) = (u16)(rax);
    *(u16*)(rbx + 0xa78) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432AA440));
    *(u16*)(rbx + 0xa80) = (u16)(rax);
    *(u16*)(rbx + 0xbf8) = (u16)(rbx);
    *(u16*)(&g_rip_1432AA440) = (u16)(rbx);
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_1432AA440) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x178));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218E737;
    *(u16*)(rax + 0xc08) = (u16)((*(u16*)(rax + 0xc08)) + 1); zf = ((u16)(*(u16*)(rax + 0xc08)) == 0);
    L_14218E737:;
    rcx = (u64)((u64)(&g_rip_1432AB050));
    rax = F_1404E0940_sub_14218E640(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14218E7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14218E7A0:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0xc00));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14218E7A0;
    r9 = (u64)(*(u16*)(rax + 0xc00));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218E7C4;
    *(u16*)(rcx + 0xc00) = (u16)(r9);
    goto L_14218E7CB;
    L_14218E7C4:;
    *(u16*)(&g_rip_1432AB048) = (u16)(r9);
    L_14218E7CB:;
    *(u16*)(rax + 0xc00) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AA440));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218E816;
    L_14218E7E0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x178)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14218E80B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218E7FC;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218E80E;
    L_14218E7FC:;
    *(u16*)(&g_rip_1432AA440) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218E80E;
    L_14218E80B:;
    rdx = (u64)(rcx);
    L_14218E80E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218E7E0;
    L_14218E816:;
    rdx = (u64)(u32)(0xc10ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_14218E7A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AB050));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218E7A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432AA440));
    rcx = (u64)((u64)(&g_rip_1432AB050));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AA440) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218E7A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218EEEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(u32)((((u32)(r14)) ^ ((u32)(r12))));
    zf = ((u32)((((u32)(r14)) ^ ((u32)(r12)))) == 0); sf = ((u32)((((u32)(r14)) ^ ((u32)(r12)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218F1A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(rdx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F2E6;
    rcx = (u64)(rbx + 0x170);
    rdx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F1C9;
    rax = F_142168460_sub_14218F1A0(rcx, rdx, r8, r9);
    L_14218F1C9:;
    rcx = (u64)(*(u16*)(rbx + 0x158));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F1DA;
    rax = F_14020A000_sub_14218F1A0(rcx, rdx, r8, r9);
    L_14218F1DA:;
    rcx = (u64)(rbx);
    rax = F_1421A20F0_sub_14218F1A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AB050));
    rax = F_1404E0910_sub_14218F1A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x178));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F2C4;
    *(u16*)(rax + 0xc08) = (u16)(((*(u16*)(rax + 0xc08)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0xc08)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0xc08)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14218F2C4;
    r8 = (u64)(*(u16*)(rbx + 0x178));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432AB048));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14218F23F;
    L_14218F230:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0xc00));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14218F230;
    L_14218F23F:;
    r9 = (u64)(*(u16*)(rax + 0xc00));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F254;
    *(u16*)(rcx + 0xc00) = (u16)(r9);
    goto L_14218F25B;
    L_14218F254:;
    *(u16*)(&g_rip_1432AB048) = (u16)(r9);
    L_14218F25B:;
    *(u16*)(rax + 0xc00) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AA440));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F2A6;
    L_14218F270:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x178)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14218F29B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F28C;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218F29E;
    L_14218F28C:;
    *(u16*)(&g_rip_1432AA440) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218F29E;
    L_14218F29B:;
    rdx = (u64)(rcx);
    L_14218F29E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218F270;
    L_14218F2A6:;
    rdx = (u64)(u32)(0xc10ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_14218F1A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AB050));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218F1A0(rcx, rdx, r8, r9);
    L_14218F2C4:;
    rax = (u64)(*(u16*)(&g_rip_1432AA440));
    rcx = (u64)((u64)(&g_rip_1432AB050));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AA440) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218F1A0(rcx, rdx, r8, r9);
    L_14218F2E6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14218F5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1432AC180));
    rax = F_1404E0910_sub_14218F5A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x108));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F684;
    *(u16*)(rax + 0x1108) = (u16)(((*(u16*)(rax + 0x1108)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0x1108)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1108)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14218F684;
    r8 = (u64)(*(u16*)(rbx + 0x108));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432AC178));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14218F5FF;
    L_14218F5F0:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x1100));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14218F5F0;
    L_14218F5FF:;
    r9 = (u64)(*(u16*)(rax + 0x1100));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F614;
    *(u16*)(rcx + 0x1100) = (u16)(r9);
    goto L_14218F61B;
    L_14218F614:;
    *(u16*)(&g_rip_1432AC178) = (u16)(r9);
    L_14218F61B:;
    *(u16*)(rax + 0x1100) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AB070));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F666;
    L_14218F630:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x108)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14218F65B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F64C;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218F65E;
    L_14218F64C:;
    *(u16*)(&g_rip_1432AB070) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218F65E;
    L_14218F65B:;
    rdx = (u64)(rcx);
    L_14218F65E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218F630;
    L_14218F666:;
    rdx = (u64)(u32)(0x1110ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_14218F5A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AC180));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218F5A0(rcx, rdx, r8, r9);
    L_14218F684:;
    rax = (u64)(*(u16*)(&g_rip_1432AB070));
    rcx = (u64)((u64)(&g_rip_1432AC180));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AB070) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218F5A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14219014A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x88));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421901A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_142190225;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142190225;
    r9 = (u64)(*(u16*)(rcx + 0x48));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421901C7;
    rax = (u64)(r9 - 1);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421901C7:;
    rdx = (u64)(((rdx) + (*(u16*)(rcx + 0x10))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx + 0x10)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0xffffffffffffffffULL);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x40));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_142190201;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1421901F4;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14219021C;
    rcx = (u64)(r9);
    rax = F_1421A6D60_sub_1421901A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    goto L_142190204;
    L_1421901F4:;
    rcx = (u64)(r9);
    rax = F_1421A32E0_sub_1421901A0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    goto L_142190204;
    L_142190201:;
    rcx = (u64)(rdx);
    L_142190204:;
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14219021C;
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 0x18));
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14219021C;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_14219021C:;
    rax = (u64)(rcx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142190225:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142190381(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rbx + 0x48));
    rax = (u64)(*(u16*)(rax + 8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1421909F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(*(u16*)(rbp + 0x1b0));
    rcx = (u64)(((rcx) - (*(u16*)(rbx + 0x18))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbx + 0x18))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbx + 0x18))); sf = ((u64)(((rcx) - (*(u16*)(rbx + 0x18)))) >> (63)) & 1; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x270);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142190A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    return rax;
}

u64 sub_142190BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142912BC8));
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x70) = (u16)(4ULL);
    r8 = (u64)(u32)(0x298ULL);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rax = F_1403DF430_sub_142190BF0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x48);
    rax = F_1403DDAB0_sub_142190BF0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_142190BF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x78));
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_142190BF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_1403DF700_sub_142190BF0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_142191710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsi));
    r12 = (u64)(((r12) - (rsi)));
    zf = ((u64)(r12) == (u64)(rsi)); cf = ((u64)(r12) < (u64)(rsi)); sf = ((u64)(((r12) - (rsi))) >> (63)) & 1; of = 0;
    rbp = (u64)(((rbp) + (rsi)));
    zf = ((u64)(((rbp) + (rsi))) == 0); sf = ((u64)(((rbp) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (*(u16*)(rbx + 0x18))));
    zf = ((u64)(rsi) == (u64)(*(u16*)(rbx + 0x18))); cf = ((u64)(rsi) < (u64)(*(u16*)(rbx + 0x18))); sf = ((u64)(((rsi) - (*(u16*)(rbx + 0x18)))) >> (63)) & 1; of = 0;
    rsi = (u64)(((rsi) + (*(u16*)(rbx))));
    zf = ((u64)(((rsi) + (*(u16*)(rbx)))) == 0); sf = ((u64)(((rsi) + (*(u16*)(rbx)))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + 0x81)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(r12);
    if (zf) goto L_14219173A;
    rax = (u64)(r12 + rsi);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14219173A;
    rdi = (u64)(u32)((((u32)(rdi)) | (1ULL)));
    zf = ((u32)((((u32)(rdi)) | (1ULL))) == 0); sf = ((u32)((((u32)(rdi)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14219173A:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142191749;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    goto L_14219176B;
    L_142191749:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421917B5;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14219176B;
    rax = F_1421A40B0_sub_142191710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421917B5;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u8 _a = (u8)(*(u8*)(rcx + 0x58)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421917B5;
    L_14219176B:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r9 = (u64)(rsp + 0x30);
    r8 = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(r15);
    rdx = (u64)(rsi);
    rax = F_1421A4B10_sub_142191710(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14219181E;
    rcx = (u64)(u32)(rax - 0x12);
    { u32 _r = (u32)((u32)(rcx)) & (u32)(0xfffffffcULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142191815;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x13ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142191815;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x14ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421917DE;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x15ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421917DE;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142191830;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    goto L_14219181E;
    L_1421917B5:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421917D9;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rbp);
    r9 = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1421927B0_sub_142191710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421917E4;
    L_1421917D9:;
    rax = (u64)(u32)(0x14ULL);
    L_1421917DE:;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    goto L_14219181E;
    L_1421917E4:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi + rcx);
    rax = (u64)(((rax) + (*(u16*)(rbx + 0x18))));
    zf = ((u64)(((rax) + (*(u16*)(rbx + 0x18)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rbx + 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14219181E;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142191804;
    { u8 _a = (u8)(*(u8*)(rbx + 0x86)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14219181A;
    L_142191804:;
    rcx = (u64)(rbx);
    rax = F_142192810_sub_142191710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14219181A;
    rax = (u64)(u32)(0x10ULL);
    L_142191815:;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    goto L_142191830;
    L_14219181A:;
    *(u8*)(r15) = (u8)(1ULL);
    L_14219181E:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14) = (u16)(((*(u16*)(r14)) + (rax)));
    zf = ((u16)(((*(u16*)(r14)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r14)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14));
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    L_142191830:;
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x80));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142192780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(*(u16*)(rcx + 0x48));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421927A9;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x40));
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1421927A1;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421927A9;
    rcx = (u64)(r9);
    return F_1421A7410_sub_142192780(rcx, rdx, r8, r9);
    L_1421927A1:;
    rcx = (u64)(r9);
    return F_1421A4AA0_sub_142192780(rcx, rdx, r8, r9);
    L_1421927A9:;
    return rax;
    *(u8*)(rbx*4 + 0x4816798f) = (u8)(((*(u8*)(rbx*4 + 0x4816798f)) | (0x89ULL)));
    zf = ((u8)(((*(u8*)(rbx*4 + 0x4816798f)) | (0x89ULL))) == 0); sf = ((u8)(((*(u8*)(rbx*4 + 0x4816798f)) | (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rax = (u64)(r8);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421927F3;
    { u8 _a = (u8)(*(u8*)(rcx + 0x86)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_142192800;
    { u8 _a = (u8)(*(u8*)(rcx + 0x82)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421927EC;
    rcx = (u64)(((rcx) + (0x88ULL)));
    zf = ((u64)(((rcx) + (0x88ULL))) == 0); sf = ((u64)(((rcx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(r9);
    rdx = (u64)(rax);
    rax = F_142290B30_sub_142192780(rcx, rdx, r8, r9);
    L_1421927EC:;
    *(u16*)(rbx + 0xe0) = (u16)(((*(u16*)(rbx + 0xe0)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0xe0)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xe0)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    L_1421927F3:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142192800:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142192C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rbp - 0x3f6bf040) = (u8)(((*(u8*)(rbp - 0x3f6bf040)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x3f6bf040)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x3f6bf040)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x78ULL)));
    zf = ((u64)(((rsp) + (0x78ULL))) == 0); sf = ((u64)(((rsp) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142193170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x4cea75c0) = (u16)((*(u16*)(rbp + 0x4cea75c0)) + 1); zf = ((u16)(*(u16*)(rbp + 0x4cea75c0)) == 0);
    rax = (u64)(u32)((u64)(&g_rip_142912FF0));
    *(u16*)(rsp + 0x20) = (u16)(0x5eULL);
    rdx = (u64)(u32)(rax + 0xb);
    rax = F_140209CE0_sub_142193170(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rax);
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421931A3;
    rax = F_14020A000_sub_142193170(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    L_1421931A3:;
    rax = (u64)(*(u16*)(rdi));
    r9 = (u64)(rsi);
    rdx = (u64)(r14);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x2c0);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142193330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142193730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421939D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1432AC560));
    rax = F_1404E0910_sub_1421939D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193AB1;
    *(u16*)(rax + 0x3c8) = (u16)(((*(u16*)(rax + 0x3c8)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0x3c8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3c8)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142193AB1;
    r8 = (u64)(*(u16*)(rbx + 0x70));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432AC558));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142193A2F;
    L_142193A20:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x3c0));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142193A20;
    L_142193A2F:;
    r9 = (u64)(*(u16*)(rax + 0x3c0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193A44;
    *(u16*)(rcx + 0x3c0) = (u16)(r9);
    goto L_142193A4B;
    L_142193A44:;
    *(u16*)(&g_rip_1432AC558) = (u16)(r9);
    L_142193A4B:;
    *(u16*)(rax + 0x3c0) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AC190));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193A93;
    L_142193A60:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x70)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142193A88;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193A79;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142193A8B;
    L_142193A79:;
    *(u16*)(&g_rip_1432AC190) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142193A8B;
    L_142193A88:;
    rdx = (u64)(rcx);
    L_142193A8B:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142193A60;
    L_142193A93:;
    rdx = (u64)(u32)(0x3d0ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_1421939D0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AC560));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421939D0(rcx, rdx, r8, r9);
    L_142193AB1:;
    rax = (u64)(*(u16*)(&g_rip_1432AC190));
    rcx = (u64)((u64)(&g_rip_1432AC560));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AC190) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421939D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142193B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_142193B5B;
    *(u16*)(&g_rip_1432AC558) = (u16)(r9);
    L_142193B5B:;
    *(u16*)(rax + 0x3c0) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AC190));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193BA3;
    L_142193B70:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x70)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142193B98;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193B89;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142193B9B;
    L_142193B89:;
    *(u16*)(&g_rip_1432AC190) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142193B9B;
    L_142193B98:;
    rdx = (u64)(rcx);
    L_142193B9B:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142193B70;
    L_142193BA3:;
    rdx = (u64)(u32)(0x3d0ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_142193B50(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AC560));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142193B50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432AC190));
    rcx = (u64)((u64)(&g_rip_1432AC560));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AC190) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142193B50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142197D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rcx = (u64)(rdx);
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421982D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x168));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421982E8;
    rax = (u64)(u32)(rdx + 2);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1421982E8:;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)(rcx + 0x10);
    rcx = (u64)(rsp + 0x30);
    rax = F_142197510_sub_1421982D0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x168));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14219830F;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_14219830F:;
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142198730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142198730:;
    *(u16*)(rcx) = (u16)(rbp);
    rcx = (u64)(rcx + 0x38);
    *(u16*)(rax - 0x20) = (u16)(rbp);
    *(u8*)(rax - 0x18) = (u8)((u8)(rbp));
    *(u16*)(rax - 0x10) = (u16)(rbp);
    *(u16*)(rax - 8) = (u16)(rbp);
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rbp);
    rax = (u64)(rax + 0x38);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142198730;
    rcx = (u64)(rbx + 0xf38);
    *(u16*)(r15 + 0xe98) = (u16)(rbp);
    *(u16*)(r15 + 0xea0) = (u16)(rbp);
    *(u16*)(r15 + 0xea8) = (u16)(rbp);
    *(u16*)(r15 + 0xeb0) = (u16)(rbp);
    rax = F_1421CDC00_sub_142198730(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u16*)(rsp + 0x90));
    rdx = (u64)(r15);
    r8 = (u64)(*(u16*)(rsp + 0x80));
    rcx = (u64)(r12);
    *(u16*)(rbx + 0xfb0) = (u16)((u16)(rbp));
    *(u16*)(rbx + 0xfb4) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0xfc0) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_142198D60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1432AC620));
    rax = F_1404E0910_sub_142198D60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198E41;
    *(u16*)(rax + 0xa8) = (u16)(((*(u16*)(rax + 0xa8)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0xa8)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0xa8)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142198E41;
    r8 = (u64)(*(u16*)(rbx + 0x20));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432AC618));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142198DBF;
    L_142198DB0:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0xa0));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142198DB0;
    L_142198DBF:;
    r9 = (u64)(*(u16*)(rax + 0xa0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198DD4;
    *(u16*)(rcx + 0xa0) = (u16)(r9);
    goto L_142198DDB;
    L_142198DD4:;
    *(u16*)(&g_rip_1432AC618) = (u16)(r9);
    L_142198DDB:;
    *(u16*)(rax + 0xa0) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AC570));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198E23;
    L_142198DF0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142198E18;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198E09;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142198E1B;
    L_142198E09:;
    *(u16*)(&g_rip_1432AC570) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142198E1B;
    L_142198E18:;
    rdx = (u64)(rcx);
    L_142198E1B:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142198DF0;
    L_142198E23:;
    rdx = (u64)(u32)(0xb0ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_142198D60(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AC620));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142198D60(rcx, rdx, r8, r9);
    L_142198E41:;
    rax = (u64)(*(u16*)(&g_rip_1432AC570));
    rcx = (u64)((u64)(&g_rip_1432AC620));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AC570) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142198D60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142198DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_142198DDB;
    *(u16*)(&g_rip_1432AC618) = (u16)(r9);
    L_142198DDB:;
    *(u16*)(rax + 0xa0) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AC570));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198E23;
    L_142198DF0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142198E18;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198E09;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142198E1B;
    L_142198E09:;
    *(u16*)(&g_rip_1432AC570) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142198E1B;
    L_142198E18:;
    rdx = (u64)(rcx);
    L_142198E1B:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142198DF0;
    L_142198E23:;
    rdx = (u64)(u32)(0xb0ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_142198DD0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AC620));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142198DD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432AC570));
    rcx = (u64)((u64)(&g_rip_1432AC620));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AC570) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142198DD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142199160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rax = (u64)(*(u16*)(&g_rip_1432AC618));
    rdx = (u64)(rsi);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142199180;
    L_142199171:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0xa0));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142199171;
    L_142199180:;
    r9 = (u64)(*(u16*)(rax + 0xa0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142199195;
    *(u16*)(rcx + 0xa0) = (u16)(r9);
    goto L_14219919C;
    L_142199195:;
    *(u16*)(&g_rip_1432AC618) = (u16)(r9);
    L_14219919C:;
    *(u16*)(rax + 0xa0) = (u16)(rsi);
    rcx = (u64)(*(u16*)(&g_rip_1432AC570));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421991E3;
    L_1421991B0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421991D8;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421991C9;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(rsi);
    goto L_1421991DB;
    L_1421991C9:;
    *(u16*)(&g_rip_1432AC570) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(rsi);
    goto L_1421991DB;
    L_1421991D8:;
    rdx = (u64)(rcx);
    L_1421991DB:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421991B0;
    L_1421991E3:;
    rdx = (u64)(u32)(0xb0ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_142199160(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AC620));
    rax = F_1404E0940_sub_142199160(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_1432AC570));
    rcx = (u64)((u64)(&g_rip_1432AC620));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AC570) = (u16)(rbx);
    rax = F_1404E0940_sub_142199160(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x20ULL);
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_142199160(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142199790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xfb0) = (u8)(1ULL);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbx + 0xfb1) = (u8)((u8)(rdi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1421997B4;
    *(u16*)(rbx + 0xfb4) = (u16)(0x11ULL);
    rax = (u64)(u32)(0x11ULL);
    L_1421997B4:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142199A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_142199A72;
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    L_142199A72:;
    rbx = (u64)(*(u16*)(rax + 0x40));
    rax = F_1421CEAF0_sub_142199A60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbx))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    return rax;
}

u64 sub_14219A120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r14))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x110));
    rbx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14219A13A;
    rax = F_14020A000_sub_14219A120(rcx, rdx, r8, r9);
    L_14219A13A:;
    rcx = (u64)(*(u16*)(rsp + 0xc8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14219A14C;
    rax = F_14020A000_sub_14219A120(rcx, rdx, r8, r9);
    L_14219A14C:;
    r11 = (u64)(rsp + 0x120);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14219AB00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x5eULL)));
    zf = ((u8)((((u8)(rax)) | (0x5eULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x5eULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xfeULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) - (rdi)));
    zf = ((u64)(rbx) == (u64)(rdi)); cf = ((u64)(rbx) < (u64)(rdi)); sf = ((u64)(((rbx) - (rdi))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1432F0841));
    rbx = (u64)(((rbx) >> (0x10ULL)));
    zf = ((u64)(((rbx) >> (0x10ULL))) == 0); sf = ((u64)(((rbx) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142588150_sub_14219AB00(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432B0830));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14219AB00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020A000_sub_14219AB00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14219AB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_14219C9D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14219EDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_14219E670_sub_14219EDA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14219EE80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14219F410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x94) = (u16)(((*(u16*)(rbx + 0x94)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbx + 0x94)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x94)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x94));
    return rax;
}

u64 sub_1421A1481(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x4aULL)));
    zf = ((u8)((((u8)(rax)) + (0x4aULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x4aULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi + 0xbc);
    *(u16*)(rdi + 0xb40) = (u16)(rax);
    rax = (u64)(rdi + 0x9b0);
    *(u16*)(rdi + 0xb58) = (u16)(rax);
    rax = (u64)(rdi + 0xaa4);
    *(u16*)(rdi + 0xb70) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x16e8) = (u16)(rcx);
    L_1421A14B9:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_1421A14F0_sub_1421A1481(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xfffffffcULL);
    goto L_1421A14B9;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A18CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0xf000000) = (u16)(((*(u16*)(rax + 0xf000000)) - ((u64)(long long)(-0x49LL))));
    zf = ((u16)(*(u16*)(rax + 0xf000000)) == (u16)((u64)(long long)(-0x49LL))); cf = ((u16)(*(u16*)(rax + 0xf000000)) < (u16)((u64)(long long)(-0x49LL))); sf = ((u16)(((*(u16*)(rax + 0xf000000)) - ((u64)(long long)(-0x49LL)))) >> (15)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xcaULL)));
    zf = ((u8)((((u8)(rax)) + (0xcaULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xcaULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0xb4) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1421A18DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + rcx*8 + 4));
    *(u16*)(rbx + 0xb8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + rcx*8 + 6));
    return rax;
}

u64 sub_1421A2010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi + 8) = (u16)((u32)(r15));
    r15 = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(r14));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A229E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1421ADA90_sub_1421A229E(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(rsi);
    rax = F_1404FEE30_sub_1421A229E(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rbx = (u64)(((rbx) - (rsi)));
    zf = ((u64)(rbx) == (u64)(rsi)); cf = ((u64)(rbx) < (u64)(rsi)); sf = ((u64)(((rbx) - (rsi))) >> (63)) & 1; of = 0;
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404FF610_sub_1421A229E(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x40ULL);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rsp + 0x20);
    rax = F_1421ADB50_sub_1421A229E(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rdx = (u64)(r15);
    rcx = (u64)(rbp);
    rax = F_1404FEE30_sub_1421A229E(rcx, rdx, r8, r9);
    return F_1421A2290_sub_1421A229E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A2ADF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) | (4ULL)));
    zf = ((u8)(((*(u8*)(rax)) | (4ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) | (4ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421A4000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rbx = (u64)(rdx);
    rax = F_1421A3F70_sub_1421A4000(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbx + 4));
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_1421A401C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_142191310_sub_1421A401C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A4800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A4859;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)((u32)(rbp));
    L_1421A4830:;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(rbp);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A484A;
    rax = F_14218F6B0_sub_1421A4800(rcx, rdx, r8, r9);
    L_1421A484A:;
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) - (1ULL)));
    zf = ((u64)(rsi) == (u64)(1ULL)); cf = ((u64)(rsi) < (u64)(1ULL)); sf = ((u64)(((rsi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421A4830;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1421A4859:;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x20) = (u16)(rbp);
    *(u16*)(rdi + 0x28) = (u16)(rbp);
    *(u16*)(rdi + 0x30) = (u16)(rbp);
    *(u16*)(rdi + 0x38) = (u16)(rbp);
    *(u16*)(rdi + 0x40) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A57E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1432F2480));
    rax = F_1404E0910_sub_1421A57E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x70));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A58C1;
    *(u16*)(rax + 0xf08) = (u16)(((*(u16*)(rax + 0xf08)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0xf08)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0xf08)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1421A58C1;
    r8 = (u64)(*(u16*)(rbx + 0x70));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F2478));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421A583F;
    L_1421A5830:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0xf00));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421A5830;
    L_1421A583F:;
    r9 = (u64)(*(u16*)(rax + 0xf00));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A5854;
    *(u16*)(rcx + 0xf00) = (u16)(r9);
    goto L_1421A585B;
    L_1421A5854:;
    *(u16*)(&g_rip_1432F2478) = (u16)(r9);
    L_1421A585B:;
    *(u16*)(rax + 0xf00) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432F1570));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A58A3;
    L_1421A5870:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x70)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421A5898;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A5889;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_1421A589B;
    L_1421A5889:;
    *(u16*)(&g_rip_1432F1570) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_1421A589B;
    L_1421A5898:;
    rdx = (u64)(rcx);
    L_1421A589B:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A5870;
    L_1421A58A3:;
    rdx = (u64)(u32)(0xf10ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_1421A57E0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432F2480));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421A57E0(rcx, rdx, r8, r9);
    L_1421A58C1:;
    rax = (u64)(*(u16*)(&g_rip_1432F1570));
    rcx = (u64)((u64)(&g_rip_1432F2480));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432F1570) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421A57E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A6360(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    { u16 _a = (u16)(*(u16*)(&g_rip_1432F248C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_1421A6393;
    L_1421A6387:;
    rax = (u64)((u64)(&g_rip_1432F2488));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1421A6393:;
    rcx = (u64)((u64)(&g_rip_1432F248C));
    rax = F_1404FDC3C_sub_1421A6360(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1432F248C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421A6387;
    rcx = (u64)((u64)(&g_rip_1425CDDD0));
    rax = F_1404FD934_sub_1421A6360(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432F248C));
    rax = F_1404FDBDC_sub_1421A6360(rcx, rdx, r8, r9);
    goto L_1421A6387;
    return rax;
}

u64 sub_1421A6DA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1421A7130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421A7152;
    rcx = (u64)(rsp + 0x70);
    rax = F_1421ADF70_sub_1421A7130(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r8 = (u64)(*(u16*)(rbp + 0x200));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    return F_1421A6F30_sub_1421A7130(rcx, rdx, r8, r9);
    L_1421A7152:;
    rcx = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_1421A7295(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx + 0x160);
    rdi = (u64)(rcx);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(0x108ULL);
    rsi = (u64)(*(u16*)(rax + 0xe8));
    rbp = (u64)(*(u16*)(rax + 0xf0));
    rax = F_14218F530_sub_1421A7295(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A72E4;
    r9 = (u64)(u32)(*(u8*)(&g_rip_1432AB060));
    r8 = (u64)(rbp);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_14218F370_sub_1421A7295(rcx, rdx, r8, r9);
    L_1421A72E4:;
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A72F7;
    rcx = (u64)(rbx);
    rax = F_14218F6B0_sub_1421A7295(rcx, rdx, r8, r9);
    L_1421A72F7:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x168)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421A730A;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_142191600_sub_1421A7295(rcx, rdx, r8, r9);
    L_1421A730A:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x169)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421A731B;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_142190170_sub_1421A7295(rcx, rdx, r8, r9);
    L_1421A731B:;
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421A2300_sub_1421A7295(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A7340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x268ULL)));
    zf = ((u64)(rsp) == (u64)(0x268ULL)); cf = ((u64)(rsp) < (u64)(0x268ULL)); sf = ((u64)(((rsp) - (0x268ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x160));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A73C8;
    rax = (u64)((u64)(&g_rip_142914A58));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429149E0));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_142914A48));
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x103ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421A7340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421A7340(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421A7340(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1421A73C8:;
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_142191070_sub_1421A7340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A79A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1280) = (u16)(rdx);
    *(u16*)(rbx + 0x1288) = (u16)((u32)(rdx));
    goto L_1421A79B2;
    rbx = (u64)(rdx);
    L_1421A79B2:;
    rax = (u64)(*(u16*)(&g_rip_1432F4598));
    rdx = (u64)(rbx + 0x250);
    *(u16*)(rbx + 0x1280) = (u16)(rax);
    rcx = (u64)(rdx + 0x250);
    *(u16*)(&g_rip_1432F4598) = (u16)(rbx);
    rax = (u64)(rdx + 0x4a0);
    *(u16*)(rdx - 0x250) = (u16)(rdx);
    *(u16*)(rdx - 8) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 0x248) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x6f0);
    *(u16*)(rcx + 0x248) = (u16)(rbx);
    *(u16*)(rbx + 0x6f0) = (u16)(rax);
    rax = (u64)(rdx + 0x940);
    *(u16*)(rbx + 0x938) = (u16)(rbx);
    *(u16*)(rbx + 0x940) = (u16)(rax);
    rax = (u64)(rdx + 0xb90);
    *(u16*)(rbx + 0xb88) = (u16)(rbx);
    *(u16*)(rbx + 0xb90) = (u16)(rax);
    rax = (u64)(rdx + 0xde0);
    *(u16*)(rbx + 0xdd8) = (u16)(rbx);
    *(u16*)(rbx + 0xde0) = (u16)(rax);
    *(u16*)(rbx + 0x1028) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432F3310));
    *(u16*)(rbx + 0x1030) = (u16)(rax);
    *(u16*)(rbx + 0x1278) = (u16)(rbx);
    *(u16*)(&g_rip_1432F3310) = (u16)(rbx);
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_1432F3310) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x248));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A7A87;
    *(u16*)(rax + 0x1288) = (u16)((*(u16*)(rax + 0x1288)) + 1); zf = ((u16)(*(u16*)(rax + 0x1288)) == 0);
    L_1421A7A87:;
    rcx = (u64)((u64)(&g_rip_1432F45A0));
    rax = F_1404E0940_sub_1421A79A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A7AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421A7B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421A7B30:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x248)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421A7B5B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A7B4C;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_1421A7B5E;
    L_1421A7B4C:;
    *(u16*)(&g_rip_1432F3310) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_1421A7B5E;
    L_1421A7B5B:;
    rdx = (u64)(rcx);
    L_1421A7B5E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A7B30;
    rdx = (u64)(u32)(0x1290ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_1421A7B30(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432F45A0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421A7B30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432F3310));
    rcx = (u64)((u64)(&g_rip_1432F45A0));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432F3310) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421A7B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A8180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(8ULL);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_1421A8180(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A8900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x238);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rbp = (u64)(rdx);
    rax = F_1404E0910_sub_1421A8900(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x240)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421A89AB;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142914B20));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914B50));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(u32)(rcx + 0x37);
    rax = (u64)((u64)(&g_rip_142914BC0));
    *(u16*)(rsp + 0x48) = (u16)(3ULL);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1421A8900(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x10);
    rax = F_1421B2A40_sub_1421A8900(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_1421A8900(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421A8900(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421A8900(rcx, rdx, r8, r9);
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1421A89BA;
    L_1421A89AB:;
    rdx = (u64)(rbp);
    rcx = (u64)(rbx + 0x10);
    rax = F_1421B4430_sub_1421A8900(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    L_1421A89BA:;
    rcx = (u64)(rdi);
    rax = F_1404E0940_sub_1421A8900(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x260);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A8A00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x238);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rsi = (u64)(rdx);
    rax = F_1404E0910_sub_1421A8A00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x228));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A8A3B;
    rbx = (u64)(u32)(rcx + 3);
    goto L_1421A8ADD;
    L_1421A8A3B:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x240)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421A8ACF;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142914DB0));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914B50));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_142914BC0));
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x16eULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1421A8A00(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x10);
    rax = F_1421B2A40_sub_1421A8A00(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_1421A8A00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421A8A00(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421A8A00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x1bULL);
    goto L_1421A8ADD;
    L_1421A8ACF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x98)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_1421A8ADD:;
    rcx = (u64)(rdi);
    rax = F_1404E0940_sub_1421A8A00(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x260);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A8F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rcx + 0x18);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    return F_1421A8B00_sub_1421A8F00(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_1421A9608(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_142914BC0));
    *(u16*)(rsp + 0x48) = (u16)(3ULL);
    r8 = (u64)(u32)(0x109ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1421A9608(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x10);
    rax = F_1421B2A40_sub_1421A9608(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_1421A9608(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421A9608(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421A9608(rcx, rdx, r8, r9);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx + 0x10);
    rax = F_1421B4D40_sub_1421A9608(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x238);
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421A9608(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A96A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x238);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_1421A96A0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x240)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421A9751;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142914CE8));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914B50));
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_142914BC0));
    *(u16*)(rsp + 0x48) = (u16)(3ULL);
    r8 = (u64)(u32)(0x131ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = F_1403DF430_sub_1421A96A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x10);
    rax = F_1421B2A40_sub_1421A96A0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD9A0_sub_1421A96A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421A96A0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421A96A0(rcx, rdx, r8, r9);
    L_1421A9751:;
    rcx = (u64)(rbx + 0x10);
    rax = F_1421B4DC0_sub_1421A96A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rbx = (u64)(rax);
    rax = F_1404E0940_sub_1421A96A0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x260);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A98A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1432F5240));
    rax = F_1404E0910_sub_1421A98A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_1432F45B0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A98D1;
    rcx = (u64)((u64)(&g_rip_1432F45B0));
    rax = F_1421A9A20_sub_1421A98A0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_1432F45B0));
    L_1421A98D1:;
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_1432F45B0) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0xc0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A98ED;
    *(u16*)(rax + 0xc88) = (u16)((*(u16*)(rax + 0xc88)) + 1); zf = ((u16)(*(u16*)(rax + 0xc88)) == 0);
    L_1421A98ED:;
    rcx = (u64)((u64)(&g_rip_1432F5240));
    rax = F_1404E0940_sub_1421A98A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rax + 0x33a586a8) = (u16)(0x65a83bc9ULL);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rsp = (u64)(u32)(0x5340584eULL);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1432F5240));
    rax = F_1404E0910_sub_1421A98A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xc0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A99F4;
    *(u16*)(rax + 0xc88) = (u16)(((*(u16*)(rax + 0xc88)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0xc88)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0xc88)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1421A99F4;
    r8 = (u64)(*(u16*)(rbx + 0xc0));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F5238));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421A996F;
    L_1421A9960:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0xc80));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421A9960;
    L_1421A996F:;
    r9 = (u64)(*(u16*)(rax + 0xc80));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A9984;
    *(u16*)(rcx + 0xc80) = (u16)(r9);
    goto L_1421A998B;
    L_1421A9984:;
    *(u16*)(&g_rip_1432F5238) = (u16)(r9);
    L_1421A998B:;
    *(u16*)(rax + 0xc80) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432F45B0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A99D6;
    L_1421A99A0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0xc0)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421A99CB;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A99BC;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_1421A99CE;
    L_1421A99BC:;
    *(u16*)(&g_rip_1432F45B0) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_1421A99CE;
    L_1421A99CB:;
    rdx = (u64)(rcx);
    L_1421A99CE:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A99A0;
    L_1421A99D6:;
    rdx = (u64)(u32)(0xc90ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_1421A98A0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432F5240));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421A98A0(rcx, rdx, r8, r9);
    L_1421A99F4:;
    rax = (u64)(*(u16*)(&g_rip_1432F45B0));
    rcx = (u64)((u64)(&g_rip_1432F5240));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432F45B0) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421A98A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421AA7D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142914F68));
    *(u16*)(rsp + 0x20) = (u16)(r9);
    return rax;
}

u64 sub_1421B28C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rcx = (u64)(rsp + 0x40);
    rax = (u64)((u64)(&g_rip_142917E30));
    *(u16*)(rsp + 0x60) = (u16)(r12);
    r8 = (u64)(u32)(0xc4ULL);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421B28C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x88)))(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DD9A0_sub_1421B28C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(rax);
    rax = F_1421CC860_sub_1421B28C0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_1421B28C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DF700_sub_1421B28C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x40);
    rax = F_1403DDBD0_sub_1421B28C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    goto L_1421B2960;
    rax = (u64)(*(u16*)(rsp + 0x2b0));
    *(u16*)(rbx + 0x1d8) = (u16)(((*(u16*)(rbx + 0x1d8)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 0x1d8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1d8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B295E;
    *(u8*)(rbx + 0x1f8) = (u8)(1ULL);
    L_1421B295E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421B2960:;
    r11 = (u64)(rsp + 0x280);
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rbp = (u64)(*(u16*)(r11 + 0x48));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421B4C90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B4CAE;
    *(u16*)(rsi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(2ULL);
    L_1421B4CAE:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421B54B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_1432F63E0));
    rax = F_1404E0910_sub_1421B54B7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x228));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B5594;
    *(u16*)(rax + 0x1188) = (u16)(((*(u16*)(rax + 0x1188)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0x1188)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x1188)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1421B5594;
    r8 = (u64)(*(u16*)(rbx + 0x228));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432F63D8));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421B550F;
    L_1421B5500:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x1180));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421B5500;
    L_1421B550F:;
    r9 = (u64)(*(u16*)(rax + 0x1180));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B5524;
    *(u16*)(rcx + 0x1180) = (u16)(r9);
    goto L_1421B552B;
    L_1421B5524:;
    *(u16*)(&g_rip_1432F63D8) = (u16)(r9);
    L_1421B552B:;
    *(u16*)(rax + 0x1180) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432F5250));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B5576;
    L_1421B5540:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x228)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421B556B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B555C;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_1421B556E;
    L_1421B555C:;
    *(u16*)(&g_rip_1432F5250) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_1421B556E;
    L_1421B556B:;
    rdx = (u64)(rcx);
    L_1421B556E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B5540;
    L_1421B5576:;
    rdx = (u64)(u32)(0x1190ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_1421B54B7(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432F63E0));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421B54B7(rcx, rdx, r8, r9);
    L_1421B5594:;
    rax = (u64)(*(u16*)(&g_rip_1432F5250));
    rcx = (u64)((u64)(&g_rip_1432F63E0));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432F5250) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421B54B7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421B7040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421B7040(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rsp + 0x20);
    rax = F_1425869D0_sub_1421B7040(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(rax);
    rax = F_14212AE30_sub_1421B7040(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_1421B7040(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421B7040(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421B7040(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x270));
    rcx = (u64)(rdi + 0x198);
    rsi = (u64)(*(u16*)(rsp + 0x278));
    rsp = (u64)(((rsp) + (0x260ULL)));
    zf = ((u64)(((rsp) + (0x260ULL))) == 0); sf = ((u64)(((rsp) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404F1330_sub_1421B7040(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421B70D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_1421B71E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(r13 + 0x20));
    rcx = (u64)(rbp + 0x790);
    *(u8*)(rbp + rax + 0x2a0) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_1421B7F49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rcx - 6);
    rax = F_14020AD90_sub_1421B7F49(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x70));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x60) = (u16)(rsi);
    return rax;
}

u64 sub_1421B8180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x1f0) = (u16)(r14);
    rcx = (u64)((u64)(&g_rip_142918921));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421B8790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426A4070));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rdi) = (u16)(rax);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    if (zf) goto L_1421B87B5;
    rdx = (u64)(u32)(0x180ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_1421B8790(rcx, rdx, r8, r9);
    L_1421B87B5:;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421B8CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xfeULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xfeULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421BB0C7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0x5b) = (u8)(((*(u8*)(rsi + 0x5b)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rsi + 0x5b)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0x5b)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1421BB700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421B8AB0_sub_1421BB700(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421BB860(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_1421BE69C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x60);
    *(u16*)(rbp - 0x80) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = (u64)((u64)(&g_rip_14290FC38));
    *(u16*)(rbp - 0x78) = (u16)(r12);
    r8 = (u64)(u32)(0x8eULL);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    *(u16*)(rbp - 0x70) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421BE69C(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(rsp + 0x68);
    rax = F_1421CCE20_sub_1421BE69C(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = F_140536754_sub_1421BE69C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = F_14053AB10_sub_1421BE69C(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1403DD9A0_sub_1421BE69C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    rax = F_1403DF700_sub_1421BE69C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x68);
    rax = F_1403DDBD0_sub_1421BE69C(rcx, rdx, r8, r9);
    return rax;
}

u64 F_14020A000_sub_142180BD0(u64, u64, u64, u64);
u64 F_142180CF0_sub_142180BD0(u64, u64, u64, u64);
u64 F_1421955A0_sub_142180BD0(u64, u64, u64, u64);
u64 F_1421957F0_sub_142180BD0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14218383F(u64, u64, u64, u64);
extern u8 g_rip_142911E70;
extern u8 g_rip_142911E98;
extern u8 g_rip_142911EB8;
extern u8 g_rip_142911ED0;
extern u8 g_rip_142911EE8;
u64 F_1403DD7B0_sub_14218417C(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_14218417C(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14218417C(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14218417C(u64, u64, u64, u64);
u64 F_1403DF430_sub_14218417C(u64, u64, u64, u64);
u64 F_1403DF700_sub_14218417C(u64, u64, u64, u64);
u64 F_140536754_sub_14218417C(u64, u64, u64, u64);
u64 F_14053AB10_sub_14218417C(u64, u64, u64, u64);
u64 F_14053EE90_sub_14218417C(u64, u64, u64, u64);
u64 F_142184346_sub_14218417C(u64, u64, u64, u64);
u64 F_1421876A0_sub_14218417C(u64, u64, u64, u64);
extern u8 g_rip_142C4EAD0;
extern u8 g_rip_1432A3B10;
extern u8 g_rip_1432A3B30;
extern u8 g_rip_1432A3B38;
extern u8 g_rip_1432A3B39;
extern u8 g_rip_1432A3B3A;
u64 F_14020AD90_sub_1421855F2(u64, u64, u64, u64);
u64 F_1403DF2E0_sub_1421855F2(u64, u64, u64, u64);
u64 F_1403E02A0_sub_1421855F2(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421855F2(u64, u64, u64, u64);
u64 F_1404FDF10_sub_142186160(u64, u64, u64, u64);
u64 F_142167190_sub_142186160(u64, u64, u64, u64);
extern u8 g_rip_142909E00;
extern u8 g_rip_142911FB8;
u64 F_140209E60_sub_142186470(u64, u64, u64, u64);
u64 F_1404FDF10_sub_142186470(u64, u64, u64, u64);
u64 F_142167190_sub_142186470(u64, u64, u64, u64);
u64 F_1421856A0_sub_142186CA0(u64, u64, u64, u64);
u64 F_140209E60_sub_142187CD0(u64, u64, u64, u64);
u64 F_1421879E0_sub_142187CD0(u64, u64, u64, u64);
extern u8 g_rip_14218A7C0;
extern u8 g_rip_1432A3B50;
u64 F_1403E02A0_sub_14218AC20(u64, u64, u64, u64);
u64 F_1404E0920_sub_14218AC20(u64, u64, u64, u64);
u64 F_1404FF610_sub_14218AC20(u64, u64, u64, u64);
u64 F_14218A960_sub_14218AC20(u64, u64, u64, u64);
u64 F_14218DDB0_sub_14218E1C2(u64, u64, u64, u64);
u64 F_14218E1A8_sub_14218E1C2(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14218E4B0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14218F510(u64, u64, u64, u64);
extern u8 g_rip_142912B60;
extern u8 g_rip_142912B61;
u64 F_140209CE0_sub_14218FDB0(u64, u64, u64, u64);
u64 F_14020A000_sub_14218FDB0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14218FDB0(u64, u64, u64, u64);
u64 F_142190D30_sub_14218FDB0(u64, u64, u64, u64);
u64 F_1421A4800_sub_142190FF0(u64, u64, u64, u64);
u64 F_1421A6290_sub_142190FF0(u64, u64, u64, u64);
u64 F_1421A7290_sub_142190FF0(u64, u64, u64, u64);
u64 F_1404FFC70_sub_142192890(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1421932B0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421932B0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421932B0(u64, u64, u64, u64);
u64 F_1421CC860_sub_1421932B0(u64, u64, u64, u64);
extern u8 g_rip_142911398;
extern u8 g_rip_142912F38;
u64 F_1421997E0_sub_1421935D0(u64, u64, u64, u64);
u64 F_1421CD440_sub_1421935D0(u64, u64, u64, u64);
extern u8 g_rip_1429130E0;
extern u8 g_rip_142913150;
extern u8 g_rip_142913168;
extern u8 g_rip_142913720;
u64 F_14020A000_sub_142196992(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_142196992(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142196992(u64, u64, u64, u64);
u64 F_1403DF430_sub_142196992(u64, u64, u64, u64);
u64 F_1403DF700_sub_142196992(u64, u64, u64, u64);
u64 F_1421CDB60_sub_142196992(u64, u64, u64, u64);
u64 F_1421CDC80_sub_142196992(u64, u64, u64, u64);
u64 F_1421CF580_sub_142196992(u64, u64, u64, u64);
u64 F_1421CFB40_sub_142196992(u64, u64, u64, u64);
extern u8 g_rip_142913A18;
u64 F_142198EE0_sub_142198970(u64, u64, u64, u64);
u64 F_1403D8930_sub_14219FFD0(u64, u64, u64, u64);
u64 F_1403DA2B0_sub_14219FFD0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14219FFD0(u64, u64, u64, u64);
u64 F_1421A0570_sub_14219FFD0(u64, u64, u64, u64);
u64 F_1421AD1E0_sub_14219FFD0(u64, u64, u64, u64);
u64 F_1421ABC30_sub_1421A1DD0(u64, u64, u64, u64);
u64 F_1421AD540_sub_1421A1DD0(u64, u64, u64, u64);
u64 F_1421AD7B0_sub_1421A1DD0(u64, u64, u64, u64);
extern u8 g_rip_142914610;
extern u8 g_rip_1429146A8;
extern u8 g_rip_1429146D8;
extern u8 g_rip_1429146F8;
u64 F_1403DDAB0_sub_1421A45F0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421A45F0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A45F0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A45F0(u64, u64, u64, u64);
u64 F_1421A4376_sub_1421A45F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421A5310(u64, u64, u64, u64);
extern u8 g_rip_1429147F8;
extern u8 g_rip_142914810;
extern u8 g_rip_142914874;
extern u8 g_rip_142914878;
extern u8 g_rip_1429148A0;
extern u8 g_rip_1429148C8;
extern u8 g_rip_1429148E8;
extern u8 g_rip_142914908;
extern u8 g_rip_142914920;
u64 F_1403DD7C0_sub_1421A53C0(u64, u64, u64, u64);
u64 F_1403DD810_sub_1421A53C0(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_1421A53C0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421A53C0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A53C0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A53C0(u64, u64, u64, u64);
u64 F_1421A519F_sub_1421A53C0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421A63D0(u64, u64, u64, u64);
u64 F_1421A20B0_sub_1421A63D0(u64, u64, u64, u64);
extern u8 g_rip_14290F650;
extern u8 g_rip_14290F651;
extern u8 g_rip_1432F2490;
extern u8 g_rip_1432F3058;
extern u8 g_rip_1432F3060;
u64 F_140209CE0_sub_1421A6470(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421A6470(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A6470(u64, u64, u64, u64);
extern u8 g_rip_1432F3070;
u64 F_1404E0940_sub_1421A7690(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A8E00(u64, u64, u64, u64);
u64 F_142167BA0_sub_1421A8E00(u64, u64, u64, u64);
u64 F_142187D60_sub_1421A8E00(u64, u64, u64, u64);
u64 F_1421A8500_sub_1421A8E00(u64, u64, u64, u64);
u64 F_1421A8EF0_sub_1421A8E00(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421A9457(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A9457(u64, u64, u64, u64);
u64 F_1421A91DA_sub_1421A9457(u64, u64, u64, u64);
extern u8 g_rip_142914E98;
u64 F_1403DD810_sub_1421AA898(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421AA898(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421AA898(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421AA898(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_1421AEDD0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421AEDD0(u64, u64, u64, u64);
u64 F_1421AE290_sub_1421AEDD0(u64, u64, u64, u64);
u64 F_1421AEB10_sub_1421AEDD0(u64, u64, u64, u64);
u64 F_1421AF46C_sub_1421AF260(u64, u64, u64, u64);
u64 F_1401FE120_sub_1421B6D40(u64, u64, u64, u64);
u64 F_140209E60_sub_1421B6D40(u64, u64, u64, u64);
u64 F_14020A000_sub_1421B6D40(u64, u64, u64, u64);
u64 F_1404F1360_sub_1421B6D40(u64, u64, u64, u64);
extern u8 g_rip_142918738;
u64 F_13318897A_sub_1421B6E00(u64, u64, u64, u64);
u64 F_1401FE120_sub_1421B6E00(u64, u64, u64, u64);
u64 F_140209E60_sub_1421B6E00(u64, u64, u64, u64);
u64 F_14020A000_sub_1421B6E00(u64, u64, u64, u64);
u64 F_1404FDF10_sub_1421B6E00(u64, u64, u64, u64);
u64 F_FA76BB4D_sub_1421B6E00(u64, u64, u64, u64);
extern u8 g_rip_142918C10;
u64 F_142546210_sub_1421B7960(u64, u64, u64, u64);
u64 F_140209E60_sub_1421B88ED(u64, u64, u64, u64);
u64 F_14020A000_sub_1421B88ED(u64, u64, u64, u64);
extern u8 g_rip_14214F8D0;
extern u8 g_rip_14290D610;
extern u8 g_rip_14290D611;
u64 F_140209CE0_sub_1421B9870(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421B9870(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421B9870(u64, u64, u64, u64);
u64 F_1404F1330_sub_1421B9870(u64, u64, u64, u64);
u64 F_142167710_sub_1421B9870(u64, u64, u64, u64);
u64 F_142167740_sub_1421B9870(u64, u64, u64, u64);
u64 F_142187D60_sub_1421B9870(u64, u64, u64, u64);
u64 F_142189FB0_sub_1421B9870(u64, u64, u64, u64);
u64 F_14218ACE0_sub_1421B9870(u64, u64, u64, u64);
u64 F_14218B0C0_sub_1421B9870(u64, u64, u64, u64);
u64 F_14218B170_sub_1421B9870(u64, u64, u64, u64);
u64 F_1421C0170_sub_1421B9870(u64, u64, u64, u64);
u64 F_1421B8AB0_sub_1421BB897(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_14020A000_sub_1421BBC60(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421BBC60(u64, u64, u64, u64);

u64 sub_142180BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbp + 0xa0);
    *(u16*)(rbp + 0xf38) = (u16)(rbx);
    rcx = (u64)(r15);
    *(u16*)(rbp + 0xf40) = (u16)(rbx);
    *(u16*)(rbp + 0xf48) = (u16)(rbx);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0xf50) = (u16)(rbx);
    rax = F_1421957F0_sub_142180BD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0xf50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180C60;
    L_142180C10:;
    rdx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    rax = (u64)(*(u16*)(rbp + 0xf40));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rdx + rax - 0x38));
    rax = F_1421955A0_sub_142180BD0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x1fULL)));
    zf = ((u64)(((rcx) >> (0x1fULL))) == 0); sf = ((u64)(((rcx) >> (0x1fULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((~((u8)(rcx))));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180C54;
    r8 = (u64)(rax);
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = F_142180CF0_sub_142180BD0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x16ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142180C50;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_142180C54;
    L_142180C50:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142180C68;
    L_142180C54:;
    rax = (u64)(*(u16*)(rbp + 0xf50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142180C10;
    L_142180C60:;
    rdi = (rdi & ~0xFFULL) | (u8)((0 - ((u8)(rdi))));
    rbx = (u64)(u32)((((u32)(rbx)) - ((u32)(rbx)) - (cf ? 1 : 0)));
    rbx = (u64)(u32)((((u32)(rbx)) & (0x16ULL)));
    zf = ((u32)((((u32)(rbx)) & (0x16ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142180C68:;
    rcx = (u64)(*(u16*)(rbp + 0xf38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180C79;
    rax = F_14020A000_sub_142180BD0(rcx, rdx, r8, r9);
    L_142180C79:;
    rcx = (u64)(*(u16*)(rbp + 0x108));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180C8A;
    rax = F_14020A000_sub_142180BD0(rcx, rdx, r8, r9);
    L_142180C8A:;
    rcx = (u64)(*(u16*)(rbp + 0xc0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180CB4;
    rax = F_14020A000_sub_142180BD0(rcx, rdx, r8, r9);
    goto L_142180CB4;
    r8 = (u64)(rdi);
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    rax = F_142180CF0_sub_142180BD0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_142180CB4;
    rbx = (u64)(u32)(5ULL);
    L_142180CB4:;
    rcx = (u64)(*(u16*)(rbp - 0x78));
    r15 = (u64)(*(u16*)(rsp + 0x1098));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180CCA;
    rax = F_14020A000_sub_142180BD0(rcx, rdx, r8, r9);
    L_142180CCA:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180CD9;
    rax = F_14020A000_sub_142180BD0(rcx, rdx, r8, r9);
    L_142180CD9:;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x1060ULL)));
    zf = ((u64)(((rsp) + (0x1060ULL))) == 0); sf = ((u64)(((rsp) + (0x1060ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14218383F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) + (0xa60d59ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14218383F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218417C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rbp - 0x40) = (u8)(((*(u8*)(rbx + rbp - 0x40)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x40)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x40)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1421842CA;
    rdx = (u64)(u32)(*(u16*)(rdx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14053EE90_sub_14218417C(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    { u64 _a = (u64)(rcx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14218423B;
    rax = F_140536754_sub_14218417C(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142911E98));
    r8 = (u64)(u32)(0x215ULL);
    L_1421841B4:;
    rbx = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)((u64)(&g_rip_1429119E0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142911EB8));
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rax = F_1403DF430_sub_14218417C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_14053AB10_sub_14218417C(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DD9A0_sub_14218417C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_14218417C(rcx, rdx, r8, r9);
    L_14218421D:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14218417C(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14218417C(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xfULL);
    return F_142184346_sub_14218417C(rcx, rdx, r8, r9);
    L_14218423B:;
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142184298;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_142911ED0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_1429119E0));
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142911EB8));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x21cULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_14218417C(rcx, rdx, r8, r9);
    goto L_14218421D;
    L_142184298:;
    r8 = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)(rsi);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1403DD7B0_sub_14218417C(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(i32)((u32)(rax)));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421842C6;
    rax = F_140536754_sub_14218417C(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142911EE8));
    r8 = (u64)(u32)(0x226ULL);
    goto L_1421841B4;
    L_1421842C6:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142184346_sub_14218417C(rcx, rdx, r8, r9);
    L_1421842CA:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_142911E70));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_1429119E0));
    rcx = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142911A50));
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x20bULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_14218417C(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x30);
    rax = F_1421876A0_sub_14218417C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421855F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1432A3B30) = (u16)(rdi);
    *(u8*)(&g_rip_1432A3B38) = (u8)(1ULL);
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(&g_rip_1432A3B3A)); *(u8*)(&g_rip_1432A3B3A) = (u8)(_xt); }
    rax = F_1403E02A0_sub_1421855F2(rcx, rdx, r8, r9);
    goto L_142185613;
    { u64 _xt = (u64)((u8)(rax)); rax = (rax & ~0xFFULL) | (u8)(*(u8*)(&g_rip_1432A3B3A)); *(u8*)(&g_rip_1432A3B3A) = (u8)(_xt); }
    L_142185613:;
    { u8 _a = (u8)(*(u8*)(&g_rip_1432A3B39)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) { rbx = (u64)(rdi); }
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142185666;
    L_142185627:;
    rdi = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14218565E;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14218565E;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rdx = (u64)(*(u16*)(rcx + 8));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142C4EAD0));
    rax = F_14020AD90_sub_1421855F2(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) - 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    L_14218565E:;
    rcx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142185627;
    L_142185666:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)((u64)(&g_rip_1432A3B10));
    rax = F_1403DF2E0_sub_1421855F2(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142185697;
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1404E0940_sub_1421855F2(rcx, rdx, r8, r9);
    L_142185697:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_142186146(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x7b) = (u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7b)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + rbx*2 + 0x48) = (u8)(((*(u8*)(rdi + rbx*2 + 0x48)) << (0x89ULL)));
    zf = ((u8)(((*(u8*)(rdi + rbx*2 + 0x48)) << (0x89ULL))) == 0); sf = ((u8)(((*(u8*)(rdi + rbx*2 + 0x48)) << (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    return rax;
}

u64 sub_142186160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsi));
    rbx = (u64)(((long long)(rdi) * (long long)(0x70ULL)));
    rbx = (u64)(((rbx) + (0x60ULL)));
    zf = ((u64)(((rbx) + (0x60ULL))) == 0); sf = ((u64)(((rbx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218618C;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    L_142186172:;
    rbx = (u64)(((rbx) - (0x70ULL)));
    zf = ((u64)(rbx) == (u64)(0x70ULL)); cf = ((u64)(rbx) < (u64)(0x70ULL)); sf = ((u64)(((rbx) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(rbx)); *(u16*)(rbx) = (u16)(_xt); }
    rax = F_142167190_sub_142186160(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142186172;
    rdi = (u64)(*(u16*)(rsi));
    L_14218618C:;
    rdx = (u64)(((long long)(rdi) * (long long)(0x70ULL)));
    rcx = (u64)(rsi);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FDF10_sub_142186160(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)(_xt); }
    return F_142167190_sub_142186160(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421861C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142911FB8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142186248;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14218622E;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142186214;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142186214:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_142909E00));
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14218622E:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_142909E00));
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142186248:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)((u64)(&g_rip_142909E00));
    *(u16*)(rcx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142186470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142186470:;
    rbx = (u64)(((rbx) - (0x70ULL)));
    zf = ((u64)(rbx) == (u64)(0x70ULL)); cf = ((u64)(rbx) < (u64)(0x70ULL)); sf = ((u64)(((rbx) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(rsi);
    rcx = (u64)(rbx);
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(rbx)); *(u16*)(rbx) = (u16)(_xt); }
    rax = F_142167190_sub_142186470(rcx, rdx, r8, r9);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142186470;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421864A3;
    rdx = (u64)(((i32)(*(u16*)(r14)) * (i32)(0x70ULL)));
    rcx = (u64)(r14);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FDF10_sub_142186470(rcx, rdx, r8, r9);
    L_1421864A3:;
    rax = (u64)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _xt = (u64)(rsi); rsi = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)(_xt); }
    rax = F_142167190_sub_142186470(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421864DC;
    rdx = (u64)(u32)(0x70ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_142186470(rcx, rdx, r8, r9);
    L_1421864DC:;
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142186540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 9) = (u8)(((*(u8*)(rbp + 9)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 9)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 9)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142186CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_142186CA0:;
    rdi = (u64)(rbx + 0x20);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142186CB5;
    rbx = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142186CA0;
    goto L_142186E4A;
    L_142186CB5:;
    *(u16*)(rsp + 0x50) = (u16)(r13);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142186D56;
    rsi = (u64)(rdi + 0x18);
    L_142186CD0:;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142186D45;
    rdx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rbx);
    rax = (u64)(*(u16*)(rsi - 8));
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r13);
    rcx = (u64)(*(u16*)(r14 + 0x18));
    *(u16*)(r14 + 0x10) = (u16)(rax);
    *(u16*)(r14 + 0x18) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142186D0B;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142186D0B;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142186D0B:;
    rcx = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142186D2D;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142186D2D;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142186D2D:;
    rax = (u64)(*(u16*)(rsi - 0x10));
    *(u16*)(r14 + 8) = (u16)(rax);
    *(u16*)(rsi - 0x10) = (u16)(r13);
    rax = (u64)(u32)(*(u16*)(rsi - 0x14));
    *(u16*)(r14 + 4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(r14) = (u16)((u32)(rax));
    L_142186D45:;
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x20ULL)));
    zf = ((u64)(((rsi) + (0x20ULL))) == 0); sf = ((u64)(((rsi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142186CD0;
    L_142186D56:;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142186E45;
    rdx = (u64)(*(u16*)(r12 + 0x20));
    rax = (u64)(*(u16*)(r12 + 0x18));
    rsi = (u64)(rdx);
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r15), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142186E22;
    rdi = (u64)(rbx + 0x18);
    r15 = (u64)(((r15) - (rbx)));
    zf = ((u64)(r15) == (u64)(rbx)); cf = ((u64)(r15) < (u64)(rbx)); sf = ((u64)(((r15) - (rbx))) >> (63)) & 1; of = 0;
    L_142186D90:;
    rdx = (u64)(*(u16*)(r15 + rdi));
    rax = (u64)(*(u16*)(r15 + rdi - 8));
    *(u16*)(r15 + rdi) = (u16)(r13);
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rdi - 8) = (u16)(rax);
    *(u16*)(rdi) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142186DC1;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142186DC1;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142186DC1:;
    rcx = (u64)(*(u16*)(rdi - 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142186DE3;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142186DE3;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142186DE3:;
    rax = (u64)(*(u16*)(r15 + rdi - 0x10));
    *(u16*)(rdi - 0x10) = (u16)(rax);
    *(u16*)(r15 + rdi - 0x10) = (u16)(r13);
    rax = (u64)(u32)(*(u16*)(r15 + rdi - 0x14));
    *(u16*)(rdi - 0x14) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + rdi - 0x18));
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rbx = (u64)(((rbx) + (0x20ULL)));
    zf = ((u64)(((rbx) + (0x20ULL))) == 0); sf = ((u64)(((rbx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi - 0x18);
    rax = (u64)(((rax) + (r15)));
    zf = ((u64)(((rax) + (r15))) == 0); sf = ((u64)(((rax) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142186D90;
    rdx = (u64)(*(u16*)(r12 + 0x20));
    rax = (u64)(*(u16*)(r12 + 0x18));
    L_142186E22:;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x58));
    rcx = (u64)(rbx);
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421856A0_sub_142186CA0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(r12 + 0x18))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(r12 + 0x18))); cf = ((u64)(rbx) < (u64)(*(u16*)(r12 + 0x18))); sf = ((u64)(((rbx) - (*(u16*)(r12 + 0x18)))) >> (63)) & 1; of = 0;
    rbx = (u64)(((long long)(rbx) >> (5ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (5ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (5ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r12 + 0x20) = (u16)(rbx);
    L_142186E45:;
    r13 = (u64)(*(u16*)(rsp + 0x50));
    L_142186E4A:;
    r15 = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142187CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142187CEC;
    rax = F_1421879E0_sub_142187CD0(rcx, rdx, r8, r9);
    L_142187CEC:;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142187D00;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1421879E0_sub_142187CD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    L_142187D00:;
    rdi = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142187D23;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142187D23;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142187D23;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rdi + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142187D23:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142187D3C;
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142187D3C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142187D3C:;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140209E60_sub_142187CD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218AC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x6110ULL);
    rax = F_1404FF610_sub_14218AC20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rdi + 0x10);
    *(u16*)(rdi) = (u16)(rbx);
    rcx = (u64)(u32)(0x100ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    L_14218AC40:;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x18) = (u16)(rbx);
    rax = (u64)(rax + 0x20);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14218AC40;
    rax = (u64)(rdi + 0x2010);
    rcx = (u64)(u32)(0x400ULL);
    L_14218AC60:;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)((u32)(rbx));
    rax = (u64)(rax + 0x10);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14218AC60;
    rsi = (u64)(rdi + 0x6010);
    rbp = (u64)(u32)(rcx + 0x10);
    L_14218AC80:;
    rcx = (u64)(rsi + 8);
    *(u16*)(rsi) = (u16)(rbx);
    rax = F_1404E0920_sub_14218AC20(rcx, rdx, r8, r9);
    rsi = (u64)(rsi + 0x10);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14218AC80;
    *(u8*)(rdi + 0x6118) = (u8)(1ULL);
    rcx = (u64)((u64)(&g_rip_14218A7C0));
    *(u8*)(rdi + 0x6120) = (u8)(1ULL);
    rdx = (u64)(rdi);
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rdi + 0x6122)); *(u8*)(rdi + 0x6122) = (u8)(_xt); }
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403E02A0_sub_14218AC20(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x6122)); *(u8*)(rcx + 0x6122) = (u8)(_xt); }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_1432A3B50));
    return F_14218A960_sub_14218AC20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218E1C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14218E1CB;
    rax = (u64)(u32)(0x10ULL);
    goto L_14218E1F5;
    L_14218E1CB:;
    rcx = (u64)(rbx);
    *(u8*)(rbx + 0x7a) = (u8)((u8)(r15));
    rax = F_14218DDB0_sub_14218E1C2(rcx, rdx, r8, r9);
    return F_14218E1A8_sub_14218E1C2(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(r13) = (u16)(rsi);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { r12 = (u64)(u32)((u32)(r15)); }
    *(u16*)(r14) = (u16)(rdi);
    rax = (u64)(u32)((u32)(r12));
    L_14218E1F5:;
    rbx = (u64)(*(u16*)(rsp + 0x80));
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

u64 sub_14218E4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(r8));
    rsi = (u64)(r8);
    r10 = (u64)(*(u16*)(rbx));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(r8) = (u16)(rax);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14218E4EC;
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218E4EC;
    *(u8*)(r9) = (u8)(0x4eULL);
    *(u16*)(rbx) = (u16)(1ULL);
    *(u8*)(rcx) = (u8)(1ULL);
    L_14218E4EC:;
    rax = (u64)(*(u16*)(rbx));
    r10 = (u64)(((r10) - (rax)));
    zf = ((u64)(r10) == (u64)(rax)); cf = ((u64)(r10) < (u64)(rax)); sf = ((u64)(((r10) - (rax))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdi = (u64)(r10); }
    rcx = (u64)(rax + r9);
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_14218E4B0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbx)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14218F510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AB070) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218F510(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14218FDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14218FDB0:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    rax = (u64)(rax + 1);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218FDB0;
    rdx = (u64)(u32)(rcx + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x416ULL);
    rcx = (u64)(rdi);
    r8 = (u64)((u64)(&g_rip_142912B60));
    rax = F_140209CE0_sub_14218FDB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    r9 = (u64)(rax);
    *(u16*)(r12) = (u16)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218FDF8;
    rax = F_14020A000_sub_14218FDB0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(r12));
    L_14218FDF8:;
    rax = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    rdx = (u64)(r15 + r14);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(rsp + 0x30);
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    rcx = (u64)(r13);
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    *(u16*)(rsp + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142190D30_sub_14218FDB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218FF62;
    L_14218FE50:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218FE68;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218FF8E;
    L_14218FE68:;
    rsi = (u64)(((rsi) + (rax)));
    zf = ((u64)(((rsi) + (rax))) == 0); sf = ((u64)(((rsi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rcx)));
    zf = ((u64)(((r15) + (rcx))) == 0); sf = ((u64)(((r15) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14218FF15;
    { u64 _a = (u64)(rbp), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14218FF15;
    r14 = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142912B61));
    r14 = (u64)(((r14) >> (1ULL)));
    zf = ((u64)(((r14) >> (1ULL))) == 0); sf = ((u64)(((r14) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_14218FEA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218FEA0;
    rcx = (u64)(rdi + 0x400);
    *(u16*)(rsp + 0x20) = (u16)(0x42eULL);
    rcx = (u64)(((rcx) + (r14)));
    zf = ((u64)(((rcx) + (r14))) == 0); sf = ((u64)(((rcx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142912B60));
    rdx = (u64)(u32)(rax + 0xb);
    rax = F_140209CE0_sub_14218FDB0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12));
    r8 = (u64)(rdi);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_1404FEE30_sub_14218FDB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r12));
    *(u16*)(r12) = (u16)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218FEFB;
    rax = F_14020A000_sub_14218FDB0(rcx, rdx, r8, r9);
    L_14218FEFB:;
    rbx = (u64)(*(u16*)(rsp + 0x90));
    r14 = (u64)(((r14) + (0x400ULL)));
    zf = ((u64)(((r14) + (0x400ULL))) == 0); sf = ((u64)(((r14) + (0x400ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (r14)));
    zf = ((u64)(((rdi) + (r14))) == 0); sf = ((u64)(((rdi) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x88));
    L_14218FF15:;
    r9 = (u64)(*(u16*)(r12));
    rdx = (u64)(r15 + r14);
    rax = (u64)(rbx);
    r8 = (u64)(rsp + 0x30);
    rax = (u64)(((rax) - (r15)));
    zf = ((u64)(rax) == (u64)(r15)); cf = ((u64)(rax) < (u64)(r15)); sf = ((u64)(((rax) - (r15))) >> (63)) & 1; of = 0;
    r9 = (u64)(((r9) + (rsi)));
    zf = ((u64)(((r9) + (rsi))) == 0); sf = ((u64)(((r9) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(r13);
    rax = (u64)(rdi);
    rax = (u64)(((rax) - (rsi)));
    zf = ((u64)(rax) == (u64)(rsi)); cf = ((u64)(rax) < (u64)(rsi)); sf = ((u64)(((rax) - (rsi))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0xa8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142190D30_sub_14218FDB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218FE50;
    L_14218FF62:;
    rax = (u64)(u32)(0x10ULL);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rcx));
    L_14218FF6F:;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    L_14218FF81:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14218FF8E:;
    rax = (u64)(*(u16*)(rsp + 0xa0));
    *(u16*)(rax) = (u16)(rsi);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14218FF6F;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14218FF81;
    return rax;
}

u64 sub_142190FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14219100B;
    rax = (u64)(u32)(*(u16*)(rbx + 0x20));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14219100B:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x40));
    *(u16*)(rbx) = (u16)(0ULL);
    *(u16*)(rbx + 8) = (u16)(0ULL);
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142191054;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142191040;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142191059;
    rax = F_1421A7290_sub_142190FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142191040:;
    rax = F_1421A6290_sub_142190FF0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142191054:;
    rax = F_1421A4800_sub_142190FF0(rcx, rdx, r8, r9);
    L_142191059:;
    *(u16*)(rbx + 0x20) = (u16)(0ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rcx)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rcx)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142192890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14219289D;
    r8 = (u64)(*(u16*)(rbx + 0x68));
    rdi = (u64)(r8);
    goto L_1421928A1;
    L_14219289D:;
    rdi = (u64)(*(u16*)(rbx + 0x68));
    L_1421928A1:;
    { u64 _a = (u64)(rdi), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rbx + 0x51);
    if (cf) { r8 = (u64)(rdi); }
    rax = F_1404FFC70_sub_142192890(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142192C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdi = (u64)(rdx);
    r9 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    rdx = (u64)(rsp + 0x30);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142192C5C;
    *(u8*)(rdi + 4) = (u8)(1ULL);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(0ULL);
    goto L_142192C70;
    L_142192C5C:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142192C70;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rdi);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_142192C70:;
    rax = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142192CA1;
    rcx = (u64)(rax + 8);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142192CA1;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142192CA1;
    rcx = (u64)(((rcx) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_142192CA1;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142192CA1:;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421932B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1421CC860_sub_1421932B0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_1421932B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421932B0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421932B0(rcx, rdx, r8, r9);
    goto L_1421932D9;
    rdi = (u64)(u32)((u32)(r15));
    L_1421932D9:;
    rax = (u64)(*(u16*)(rbp + 0x180));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193310;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rax)); *(u16*)(rax) = (u16)((_xt + ((u32)(rcx)))); rcx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142193310;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193310;
    rcx = (u64)(rax - 8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193310;
    r8 = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_142193310:;
    r11 = (u64)(rsp + 0x260);
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421935D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142912F38));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x78) = (u16)((u32)(r12));
    r14 = (u64)(rdx);
    rbp = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0xa0) = (u16)((u32)(r12));
    *(u8*)(rsp + 0x24) = (u8)((u8)(rbp));
    rdx = (u64)(r11 - 0x78);
    *(u16*)(r11 - 0x48) = (u16)(rax);
    r15 = (u64)(u32)((u32)(r9));
    rax = (u64)(*(u16*)(rcx));
    rsi = (u64)(r8);
    rbx = (u64)(rcx);
    *(u16*)(r11 - 0x70) = (u16)(r12);
    *(u16*)(r11 - 0x68) = (u16)(r12);
    *(u16*)(r11 - 0x60) = (u16)(r12);
    *(u16*)(r11 - 0x58) = (u16)(r12);
    *(u16*)(r11 - 0x50) = (u16)(r12);
    *(u16*)(r11 - 0x40) = (u16)(r12);
    *(u16*)(r11 - 0x38) = (u16)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x30)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142193738;
    { u8 _a = (u8)(*(u8*)(rsp + 0x24)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142193650;
    rax = (u64)(u32)(r12 + 0xa);
    goto L_142193738;
    L_142193650:;
    rcx = (u64)(u32)(0x98ULL);
    *(u16*)(rsp + 0xa8) = (u16)(rdi);
    rax = F_1421997E0_sub_1421935D0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421936AA;
    rcx = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rcx)))); rcx = (u64)(u32)(_xt); }
    *(u16*)(rax + 8) = (u16)((u32)(r12));
    rax = (u64)((u64)(&g_rip_142911398));
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    *(u16*)(rdi + 0x10) = (u16)(rbx);
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    rcx = (u64)(rdi + 0x18);
    rdx = (u64)(rsi);
    rax = F_1421CD440_sub_1421935D0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x90) = (u16)((u32)(r15));
    rbp = (u64)(u32)(1ULL);
    goto L_1421936B5;
    L_1421936AA:;
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rdi = (u64)(r12);
    L_1421936B5:;
    rax = (u64)(*(u16*)(r14));
    rsi = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142193700;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421936EE;
    rdx = (u64)(rax + 8);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdx)); *(u16*)(rdx) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421936EE;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdx - 8);
    if (zf) { rcx = (u64)(r12); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421936EE;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rsi + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421936EE:;
    *(u16*)(r14) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193700;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    L_142193700:;
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193736;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193736;
    rcx = (u64)(rbx + 8);
    { u64 _xt = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142193736;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193736;
    rax = (u64)(*(u16*)(rcx - 8));
    rcx = (u64)(((rcx) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142193736:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142193738:;
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_142196992(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1d0);
    rsp = (u64)(((rsp) - (0x2d0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2d0ULL)); cf = ((u64)(rsp) < (u64)(0x2d0ULL)); sf = ((u64)(((rsp) - (0x2d0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx));
    rsi = (u64)(r9);
    rcx = (u64)(rdx);
    rdi = (u64)(r8);
    r15 = (u64)(rdx);
    rax = F_1421CFB40_sub_142196992(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi));
    rax = (u64)(rcx + 5);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142196A6C;
    L_1421969D0:;
    rbx = (u64)(u32)(*(u8*)(rcx + r14));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rdi) = (u16)(rcx);
    { u64 _a = (u64)(rbx), _b = (u64)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142196B1F;
    { u64 _a = (u64)(rbx), _b = (u64)(0x7fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142196B0D;
    rax = (u64)(rbx + 4);
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142196B02;
    rdx = (u64)(rcx + r14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)((u32)(rbx));
    rax = F_1421CDC80_sub_142196992(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x158);
    rax = F_1421CDB60_sub_142196992(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x158);
    rcx = (u64)(r15);
    rax = F_1421CF580_sub_142196992(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x1c0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142196A45;
    rax = F_14020A000_sub_142196992(rcx, rdx, r8, r9);
    L_142196A45:;
    rcx = (u64)(*(u16*)(rbp + 0x178));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142196A56;
    rax = F_14020A000_sub_142196992(rcx, rdx, r8, r9);
    L_142196A56:;
    rcx = (u64)(*(u16*)(rdi));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rcx);
    rax = (u64)(rcx + 5);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1421969D0;
    L_142196A6C:;
    r8 = (u64)(u32)(0x3e0ULL);
    L_142196A72:;
    rcx = (u64)((u64)(&g_rip_142913168));
    L_142196A79:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_142196992(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDAB0_sub_142196992(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_142196992(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_142196992(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_142196AE5:;
    r11 = (u64)(rsp + 0x2d0);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142196B02:;
    r8 = (u64)(u32)(0x3f3ULL);
    goto L_142196A72;
    L_142196B0D:;
    rcx = (u64)((u64)(&g_rip_142913720));
    r8 = (u64)(u32)(0x3ecULL);
    goto L_142196A79;
    L_142196B1F:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_142196AE5;
    return rax;
}

u64 sub_142198970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198986;
    rdx = (u64)(u32)(1ULL);
    rax = F_142198EE0_sub_142198970(rcx, rdx, r8, r9);
    L_142198986:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421989BE;
    r8 = (u64)(rax + 8);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(r8)); *(u16*)(r8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421989BE;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8 - 8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) { rcx = (u64)(rax); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421989BE;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421989BE:;
    rax = (u64)((u64)(&g_rip_142913A18));
    *(u16*)(rbx) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14219F090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x40010) = (u16)(rcx);
    *(u16*)(rdi + 0x40018) = (u16)(rbp);
    *(u16*)(rdi + 0x40000) = (u16)(rbp);
    *(u16*)(rdi + 0x40020) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x40024) = (u16)((u32)(rbx));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14219F123;
    rax = (u64)(u32)((u32)(rbp));
    r10 = (u64)(u32)(rsi - 3);
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r10 = (u64)(u32)((((u32)(r10)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r10)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r10)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14219F11C;
    r9 = (u64)(rbx);
    r8 = (u64)(rbp);
    r11 = (u64)(u32)(0xffffULL);
    L_14219F0E0:;
    rcx = (u64)(u32)(((i32)(*(u16*)(r8)) * (i32)(0x9e3779b1ULL)));
    r8 = (u64)(r8 + 1);
    rax = (u64)(u32)((u16)(r9));
    rcx = (u64)(((rcx) >> (0x11ULL)));
    zf = ((u64)(((rcx) >> (0x11ULL))) == 0); sf = ((u64)(((rcx) >> (0x11ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx*4);
    rcx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + rdi))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + rdi))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + rdi))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + rdi)))) >> (31)) & 1; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rcx = (u64)(r11); }
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    *(u16*)(rdi + rax*2 + 0x20000) = (u16)((u16)(rcx));
    *(u16*)(rdx + rdi) = (u16)((u32)(rbx));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14219F0E0;
    L_14219F11C:;
    *(u16*)(rdi + 0x40028) = (u16)((u32)(r10));
    L_14219F123:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)((long long)(i32)((u32)(rsi)));
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x40000) = (u16)(rax);
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14219FFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    r12 = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r15);
    L_14219FFF7:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x9c)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421A0015;
    rcx = (u64)(rbx);
    rax = F_1421A0570_sub_14219FFD0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x9c)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421A0133;
    L_1421A0015:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x94));
    rax = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rbx + 0x88) = (u16)((u32)(r14));
    rdx = (u64)(u32)(*(u8*)(rcx + rax));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x16f4));
    rax = (u64)(*(u16*)(rbx + 0x16f8));
    *(u16*)(rax + rcx*2) = (u16)((u16)(r14));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x16f4));
    rax = (u64)(*(u16*)(rbx + 0x16e8));
    *(u8*)(rcx + rax) = (u8)((u8)(rdx));
    *(u16*)(rbx + 0x16f4) = (u16)((*(u16*)(rbx + 0x16f4)) + 1); zf = ((u16)(*(u16*)(rbx + 0x16f4)) == 0);
    *(u16*)(rbx + rdx*4 + 0xbc) = (u16)((*(u16*)(rbx + rdx*4 + 0xbc)) + 1); zf = ((u16)(*(u16*)(rbx + rdx*4 + 0xbc)) == 0);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x94));
    rax = (u64)(u32)(*(u16*)(rbx + 0x16f0));
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(rbx + 0x9c) = (u16)((*(u16*)(rbx + 0x9c)) - 1); zf = ((u16)(*(u16*)(rbx + 0x9c)) == 0);
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x94) = (u16)((u32)(r8));
    { u16 _a = (u16)(*(u16*)(rbx + 0x16f4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14219FFF7;
    rax = (u64)(u32)(*(u16*)(rbx + 0x84));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421A0097;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x50))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x50)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1421A009A;
    L_1421A0097:;
    rdx = (u64)(r14);
    L_1421A009A:;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1421AD1E0_sub_14219FFD0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u16*)(rbx + 0x94));
    *(u16*)(rbx + 0x84) = (u16)((u32)(rax));
    rsi = (u64)(*(u16*)(rbp + 0x28));
    rcx = (u64)(rsi);
    rax = F_1403DA2B0_sub_14219FFD0(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(*(u16*)(rbp + 0x18));
    { u16 _a = (u16)(*(u16*)(rsi + 0x28)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) { r15 = (u64)(u32)(*(u16*)(rsi + 0x28)); }
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A0106;
    rdx = (u64)(*(u16*)(rsi + 0x20));
    rcx = (u64)(*(u16*)(rbp + 0x10));
    r8 = (u64)(u32)((u32)(r15));
    rdi = (u64)(u32)((u32)(r15));
    rax = F_1404FEE30_sub_14219FFD0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x10) = (u16)(((*(u16*)(rbp + 0x10)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbp + 0x10)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x10)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsi + 0x20) = (u16)(((*(u16*)(rsi + 0x20)) + (rdi)));
    zf = ((u16)(((*(u16*)(rsi + 0x20)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x20)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x1c) = (u16)(((*(u16*)(rbp + 0x1c)) + ((u32)(r15))));
    zf = ((u16)(((*(u16*)(rbp + 0x1c)) + ((u32)(r15)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x1c)) + ((u32)(r15)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x18) = (u16)(((*(u16*)(rbp + 0x18)) - ((u32)(r15))));
    zf = ((u16)(*(u16*)(rbp + 0x18)) == (u16)((u32)(r15))); cf = ((u16)(*(u16*)(rbp + 0x18)) < (u16)((u32)(r15))); sf = ((u16)(((*(u16*)(rbp + 0x18)) - ((u32)(r15)))) >> (15)) & 1; of = 0;
    *(u16*)(rsi + 0x28) = (u16)(((*(u16*)(rsi + 0x28)) - ((u32)(r15))));
    zf = ((u16)(*(u16*)(rsi + 0x28)) == (u16)((u32)(r15))); cf = ((u16)(*(u16*)(rsi + 0x28)) < (u16)((u32)(r15))); sf = ((u16)(((*(u16*)(rsi + 0x28)) - ((u32)(r15)))) >> (15)) & 1; of = 0;
    if (!zf) goto L_1421A0106;
    rax = (u64)(*(u16*)(rsi + 0x10));
    *(u16*)(rsi + 0x20) = (u16)(rax);
    L_1421A0106:;
    rax = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 0x18)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14219FFF7;
    L_1421A0113:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421A0115:;
    r15 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421A0133:;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A0113;
    *(u16*)(rbx + 0x170c) = (u16)((u32)(r14));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421A019A;
    rax = (u64)(u32)(*(u16*)(rbx + 0x84));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421A0157;
    rdx = (u64)(u32)((u32)(rax));
    rdx = (u64)(((rdx) + (*(u16*)(rbx + 0x50))));
    zf = ((u64)(((rdx) + (*(u16*)(rbx + 0x50)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbx + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1421A015A;
    L_1421A0157:;
    rdx = (u64)(r14);
    L_1421A015A:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x94));
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rcx = (u64)(rbx);
    rax = F_1421AD1E0_sub_14219FFD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x94));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0x84) = (u16)((u32)(rax));
    rax = F_1403D8930_sub_14219FFD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 0x18)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r14 = (r14 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)(r14 + 2);
    goto L_1421A0115;
    L_1421A019A:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x16f4)), _b = (u16)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421A01ED;
    rax = (u64)(u32)(*(u16*)(rbx + 0x84));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_1421A01B4;
    r14 = (u64)(u32)((u32)(rax));
    r14 = (u64)(((r14) + (*(u16*)(rbx + 0x50))));
    zf = ((u64)(((r14) + (*(u16*)(rbx + 0x50)))) == 0); sf = ((u64)(((r14) + (*(u16*)(rbx + 0x50)))) >> (63)) & 1; cf = 0; of = 0;
    L_1421A01B4:;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x94));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(r14);
    rcx = (u64)(rbx);
    rax = F_1421AD1E0_sub_14219FFD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x94));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0x84) = (u16)((u32)(rax));
    rax = F_1403D8930_sub_14219FFD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421A0113;
    L_1421A01ED:;
    rax = (u64)(u32)(1ULL);
    goto L_1421A0115;
    return rax;
}

u64 sub_1421A1DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x76b7d3b1) = (u8)(((*(u8*)(rbx - 0x76b7d3b1)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    *(u8*)(r9 - 0x367ad789) = (u8)(((*(u8*)(r9 - 0x367ad789)) & ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r9 - 0x367ad789)) & ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r9 - 0x367ad789)) & ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    if (!sf) goto L_1421A1DE4;
    rcx = (u64)(u32)((0 - ((u32)(rcx))));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rcx));
    L_1421A1DE4:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)(0x2aULL);
    rax = (u64)(u32)(0x71ULL);
    if (!zf) { rax = (u64)(u32)((u32)(rdx)); }
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421A1E09;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1421ABC30_sub_1421A1DD0(rcx, rdx, r8, r9);
    goto L_1421A1E10;
    L_1421A1E09:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1421AD7B0_sub_1421A1DD0(rcx, rdx, r8, r9);
    L_1421A1E10:;
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rax));
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x40) = (u16)((u32)(rsi));
    rax = F_1421AD540_sub_1421A1DD0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1421A45F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _r = (u16)(*(u16*)(rdx + 0x45000000)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A4677;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x58) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1429146F8));
    *(u16*)(rbp - 0x70) = (u16)(rcx);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914610));
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(rbp - 0x70);
    rax = (u64)((u64)(&g_rip_142912BC8));
    *(u16*)(rbp - 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x131ULL);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rax = F_1403DF430_sub_1421A45F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DDAB0_sub_1421A45F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DF700_sub_1421A45F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DDBD0_sub_1421A45F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x10ULL);
    goto L_1421A47E8;
    r10 = (u64)(*(u16*)(rbp + 0x230));
    L_1421A4677:;
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) + (rdx)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) + (rdx))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) + (rdx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) + (rcx)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(((*(u16*)(r14)) + (rdx)));
    zf = ((u16)(((*(u16*)(r14)) + (rdx))) == 0); sf = ((u16)(((*(u16*)(r14)) + (rdx))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(r15));
    rax = (u64)(*(u16*)(rsp + 0x40));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(r8);
    { u16 _a = (u16)(*(u16*)(rsp + 0x30)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421A469C;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A46A5;
    L_1421A469C:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A47C1;
    L_1421A46A5:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    { u16 _a = (u16)(*(u16*)(rbx + 0x28)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421A47C1;
    { u8 _r = (u8)(*(u8*)(rbp + 0x248)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A46C5;
    { u64 _a = (u64)(r8), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421A47C1;
    L_1421A46C5:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421A47C1;
    r12 = (u64)(*(u16*)(rsp + 0x38));
    return F_1421A4376_sub_1421A45F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x58) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1429146A8));
    *(u16*)(rbp - 0x70) = (u16)(rcx);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914610));
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(rbp - 0x70);
    rax = (u64)((u64)(&g_rip_142912BC8));
    *(u16*)(rbp - 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x125ULL);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rax = F_1403DF430_sub_1421A45F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DDAB0_sub_1421A45F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DF700_sub_1421A45F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DDBD0_sub_1421A45F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x10ULL);
    goto L_1421A47E8;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x58) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1429146D8));
    *(u16*)(rbp - 0x70) = (u16)(rcx);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914610));
    rax = (u64)(rbp - 0x38);
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rcx = (u64)(rbp - 0x70);
    rax = (u64)((u64)(&g_rip_142912BC8));
    *(u16*)(rbp - 0x48) = (u16)(4ULL);
    r8 = (u64)(u32)(0x12bULL);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rax = F_1403DF430_sub_1421A45F0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DDAB0_sub_1421A45F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DF700_sub_1421A45F0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_1403DDBD0_sub_1421A45F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x10ULL);
    goto L_1421A47E8;
    L_1421A47C1:;
    r13 = (u64)(u32)(*(u8*)(rbp + 0x220));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A47E6;
    goto L_1421A47DB;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    r13 = (u64)(u32)(*(u8*)(rbp + 0x220));
    L_1421A47DB:;
    { u8 _r = (u8)((u8)(r13)) & (u8)((u8)(r13)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x14ULL);
    if (!zf) { rsi = (u64)(u32)((u32)(rax)); }
    L_1421A47E6:;
    rax = (u64)(u32)((u32)(rsi));
    L_1421A47E8:;
    rsp = (u64)(((rsp) + (0x2d8ULL)));
    zf = ((u64)(((rsp) + (0x2d8ULL))) == 0); sf = ((u64)(((rsp) + (0x2d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A5310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x10130));
    rcx = (u64)(rbx + 0x18);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_1421A5310(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) - (*(u16*)(rbx + 8))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rbx + 8))); cf = ((u64)(rdi) < (u64)(*(u16*)(rbx + 8))); sf = ((u64)(((rdi) - (*(u16*)(rbx + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { rdi = (u64)(rsi); }
    return rax;
}

u64 sub_1421A53C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x68ULL)));
    zf = ((u8)((((u8)(rax)) & (0x68ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x68ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DF430_sub_1421A53C0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DDAB0_sub_1421A53C0(rcx, rdx, r8, r9);
    goto L_1421A54A6;
    rax = (u64)((u64)(&g_rip_1429148A0));
    r8 = (u64)(u32)(0x8aULL);
    goto L_1421A53F9;
    rax = (u64)((u64)(&g_rip_142914878));
    r8 = (u64)(u32)(0x7bULL);
    L_1421A53F9:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914810));
    rax = (u64)((u64)(&g_rip_142914874));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rax = F_1403DF430_sub_1421A53C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DD810_sub_1421A53C0(rcx, rdx, r8, r9);
    goto L_1421A54A6;
    rax = (u64)((u64)(&g_rip_1429147F8));
    r8 = (u64)(u32)(0x74ULL);
    L_1421A545D:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914810));
    rax = (u64)((u64)(&g_rip_142914874));
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    rcx = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421A53C0(rcx, rdx, r8, r9);
    L_1421A54A6:;
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DF700_sub_1421A53C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DDBD0_sub_1421A53C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x10ULL);
    return F_1421A519F_sub_1421A53C0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142914920));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914810));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)((u64)(&g_rip_142914874));
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    r8 = (u64)(u32)(0xbeULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = F_1403DF430_sub_1421A53C0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DDAB0_sub_1421A53C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_1421A53C0(rcx, rdx, r8, r9);
    goto L_1421A54A6;
    rax = (u64)((u64)(&g_rip_142914908));
    r8 = (u64)(u32)(0xb1ULL);
    goto L_1421A545D;
    rax = (u64)((u64)(&g_rip_1429148E8));
    r8 = (u64)(u32)(0xacULL);
    goto L_1421A545D;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1429148C8));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914810));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)((u64)(&g_rip_142914874));
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    r8 = (u64)(u32)(0xa7ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = F_1403DF430_sub_1421A53C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DD7C0_sub_1421A53C0(rcx, rdx, r8, r9);
    goto L_1421A54A6;
    return rax;
}

u64 sub_1421A63D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(*(u16*)(r8));
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) { r10 = (u64)(*(u16*)(rcx)); }
    *(u16*)(rcx) = (u16)(r10);
    *(u16*)(r8) = (u16)(r10);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A63F9;
    r8 = (u64)(r10);
    rcx = (u64)(r9);
    rax = F_1404FEE30_sub_1421A63D0(rcx, rdx, r8, r9);
    L_1421A63F9:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1421A20B0_sub_1421A63D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x158) = (u16)(rax);
    *(u16*)(rbx + 0x160) = (u16)(rax);
    *(u16*)(rbx + 0x168) = (u16)((u16)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A6470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1432F3060));
    rax = F_1404E0910_sub_1421A6470(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_1432F2490));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A65DB;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14290F651));
    rax = (u64)(u32)(0x44ULL);
    L_1421A64B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A64B0;
    r8 = (u64)((u64)(&g_rip_14290F650));
    *(u16*)(rsp + 0x20) = (u16)(0x89ULL);
    rdx = (u64)(u32)(rax + 9);
    rcx = (u64)(u32)(0xbd0ULL);
    rax = F_140209CE0_sub_1421A6470(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A651F;
    rax = (u64)(u32)(8ULL);
    rcx = (u64)(rbx + 0x170);
    L_1421A6500:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(rcx + 0x178);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421A6500;
    *(u16*)(rbx + 0xbc0) = (u16)(rdx);
    *(u16*)(rbx + 0xbc8) = (u16)((u32)(rdx));
    goto L_1421A6522;
    L_1421A651F:;
    rbx = (u64)(rdx);
    L_1421A6522:;
    rax = (u64)(*(u16*)(&g_rip_1432F3058));
    rdx = (u64)(rbx + 0x178);
    *(u16*)(rbx + 0xbc0) = (u16)(rax);
    rcx = (u64)(rdx + 0x178);
    *(u16*)(&g_rip_1432F3058) = (u16)(rbx);
    rax = (u64)(rdx + 0x2f0);
    *(u16*)(rdx - 0x178) = (u16)(rdx);
    *(u16*)(rdx - 8) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 0x170) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x468);
    *(u16*)(rcx + 0x170) = (u16)(rbx);
    *(u16*)(rbx + 0x468) = (u16)(rax);
    rax = (u64)(rdx + 0x5e0);
    *(u16*)(rbx + 0x5d8) = (u16)(rbx);
    *(u16*)(rbx + 0x5e0) = (u16)(rax);
    rax = (u64)(rdx + 0x758);
    *(u16*)(rbx + 0x750) = (u16)(rbx);
    *(u16*)(rbx + 0x758) = (u16)(rax);
    rax = (u64)(rdx + 0x8d0);
    *(u16*)(rbx + 0x8c8) = (u16)(rbx);
    *(u16*)(rbx + 0x8d0) = (u16)(rax);
    *(u16*)(rbx + 0xa40) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432F2490));
    *(u16*)(rbx + 0xa48) = (u16)(rax);
    *(u16*)(rbx + 0xbb8) = (u16)(rbx);
    *(u16*)(&g_rip_1432F2490) = (u16)(rbx);
    L_1421A65DB:;
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_1432F2490) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x170));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A65F7;
    *(u16*)(rax + 0xbc8) = (u16)((*(u16*)(rax + 0xbc8)) + 1); zf = ((u16)(*(u16*)(rax + 0xbc8)) == 0);
    L_1421A65F7:;
    rcx = (u64)((u64)(&g_rip_1432F3060));
    rax = F_1404E0940_sub_1421A6470(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A7690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL) + (cf ? 1 : 0)));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432F3070) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421A7690(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A8E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x2d8);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_142187D60_sub_1421A8E00(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x2d8);
    rcx = (u64)(rdi);
    rdx = (u64)(rbx + 0x40);
    rax = F_142167BA0_sub_1421A8E00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x2d8));
    rdi = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A8E54;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421A8E54;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A8E54;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rdi + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421A8E54:;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421A8E6D;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421A8E6D:;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(rbx + 0x40);
    rax = F_1421A8500_sub_1421A8E00(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    r14 = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A8E8F;
    rcx = (u64)(rbx);
    rax = F_1421A8EF0_sub_1421A8E00(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    L_1421A8E8F:;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421A8EA8;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421A8EA8:;
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421A8EBC;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421A8EBC:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x2c0)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421A8ED0;
    goto L_1421A8ED8;
    rax = (u64)(u32)(3ULL);
    r14 = (u64)(u32)((u32)(rax));
    L_1421A8ED0:;
    rcx = (u64)(r13);
    rax = F_1404E0940_sub_1421A8E00(rcx, rdx, r8, r9);
    L_1421A8ED8:;
    rax = (u64)(u32)((u32)(r14));
    rsp = (u64)(((rsp) + (0x288ULL)));
    zf = ((u64)(((rsp) + (0x288ULL))) == 0); sf = ((u64)(((rsp) + (0x288ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A9457(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x60);
    rax = F_1403DF700_sub_1421A9457(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DDBD0_sub_1421A9457(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x64) = (u16)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(r15)))); r15 = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421A9489;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    L_1421A9489:;
    rax = (u64)(u32)(1ULL);
    return F_1421A91DA_sub_1421A9457(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421AA898(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)((u64)(&g_rip_142914E98));
    *(u16*)(rsp + 0x40) = (u16)(r9);
    r8 = (u64)(u32)(0xc1ULL);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421AA898(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DD810_sub_1421AA898(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DF700_sub_1421AA898(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_1403DDBD0_sub_1421AA898(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    goto L_1421AA93E;
    rax = (u64)(*(u16*)(rcx + 0x70));
    rcx = (u64)(rax);
    rax = (u64)(((rax) + (*(u16*)(rdx))));
    zf = ((u64)(((rax) + (*(u16*)(rdx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((0 - (rcx)));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) { r9 = (u64)(rax); }
    *(u16*)(rbx + 0x78) = (u16)(r9);
    *(u16*)(rdx) = (u16)(r9);
    goto L_1421AA93C;
    rax = (u64)(*(u16*)(rcx + 0x78));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = (u64)(((rax) + (*(u16*)(rdx))));
    zf = ((u64)(((rax) + (*(u16*)(rdx)))) == 0); sf = ((u64)(((rax) + (*(u16*)(rdx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((0 - (rcx)));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) { r9 = (u64)(rax); }
    *(u16*)(rbx + 0x78) = (u16)(r9);
    *(u16*)(rdx) = (u16)(r9);
    goto L_1421AA93C;
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x78) = (u16)(rax);
    L_1421AA93C:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421AA93E:;
    r11 = (u64)(rsp + 0x260);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx - 0x1077bb26) = (u8)(((*(u8*)(rbx - 0x1077bb26)) - ((u8)(rbx))));
    zf = ((u8)(*(u8*)(rbx - 0x1077bb26)) == (u8)((u8)(rbx))); cf = ((u8)(*(u8*)(rbx - 0x1077bb26)) < (u8)((u8)(rbx))); sf = ((u8)(((*(u8*)(rbx - 0x1077bb26)) - ((u8)(rbx)))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_1421AEDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbp = (u64)(u32)((u32)(r9));
    rdx = (u64)(u32)(*(u16*)(rcx + 0x4018));
    rbx = (u64)(r8);
    rdx = (u64)(((rdx) + (*(u16*)(rcx + 0x4008))));
    zf = ((u64)(((rdx) + (*(u16*)(rcx + 0x4008)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rcx + 0x4008)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u64 _a = (u64)(rdx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdx = (u64)(rdi); }
    rax = F_1421AEB10_sub_1421AEDD0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(2ULL);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdx));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdx));
    rdx = (u64)(rdi);
    rax = F_1421AE290_sub_1421AEDD0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x4000) = (u16)(((*(u16*)(rsi + 0x4000)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rsi + 0x4000)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x4000)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsi + 0x4018) = (u16)((u32)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsi + 0x4008) = (u16)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(u32)(0x4070ULL);
    rax = F_1404FD1B0_sub_1421AEDD0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    r8 = (u64)(u32)(rax - 0x50);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x50);
    rbx = (u64)(u32)((u32)(r9));
    rax = F_1404FF610_sub_1421AEDD0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rcx));
    rax = (u64)(u32)((u32)(rcx));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x1000bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r8 = (u64)(rsi);
    rcx = (u64)(rsp + 0x50);
    rax = (rax & ~0xFFULL) | (u8)(((sf != of) ? 1 : 0));
    rdx = (u64)(rbp);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_1421AE290_sub_1421AEDD0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x4070);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421AF260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((long long)(i32)((u32)(rax)));
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r11 - 0x78) = (u16)(2ULL);
    rsi = (u64)(((rsi) + (rdx)));
    zf = ((u64)(((rsi) + (rdx))) == 0); sf = ((u64)(((rsi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11 - 0x68) = (u16)(4ULL);
    *(u16*)(r11 - 0x60) = (u16)(4ULL);
    r9 = (u64)(rdx);
    *(u16*)(r11 - 0x58) = (u16)(4ULL);
    rdx = (u64)(u32)(1ULL);
    *(u16*)(r11 - 0x80) = (u16)(rdx);
    rax = (u64)(0xffffffffffffffffULL);
    *(u16*)(r11 - 0x70) = (u16)(rdx);
    *(u16*)(r11 - 0x20) = (u16)(rdx);
    *(u16*)(r11 - 0x50) = (u16)(4ULL);
    *(u16*)(r11 - 0x48) = (u16)(rcx);
    *(u16*)(r11 - 0x40) = (u16)(rcx);
    *(u16*)(r11 - 0x38) = (u16)(rcx);
    *(u16*)(r11 - 0x30) = (u16)(rax);
    *(u16*)(r11 - 0x28) = (u16)(rcx);
    *(u16*)(r11 - 0x18) = (u16)(2ULL);
    *(u16*)(r11 - 0x10) = (u16)(3ULL);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421AF2E0;
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(rdx)); }
    return F_1421AF46C_sub_1421AF260(rcx, rdx, r8, r9);
    L_1421AF2E0:;
    *(u16*)(rsp + 0xb0) = (u16)(rdi);
    r10 = (u64)(rsi - 8);
    return rax;
}

u64 sub_1421B254D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((((u16)(*(u16*)(rax)) << ((1ULL) & 15)) | ((u16)(*(u16*)(rax)) >> ((16 - ((1ULL) & 15)) & 15))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(0x3fffffffffffffffULL);
    rcx = (u64)(((rcx) & (rdx)));
    zf = ((u64)(((rcx) & (rdx))) == 0); sf = ((u64)(((rcx) & (rdx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_1421B6D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rcx = (u64)(((rcx) + (0x198ULL)));
    zf = ((u64)(((rcx) + (0x198ULL))) == 0); sf = ((u64)(((rcx) + (0x198ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbp = (u64)(u32)((u32)(rdx));
    rax = F_1404F1360_sub_1421B6D40(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x190);
    rax = F_1401FE120_sub_1421B6D40(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x178));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B6DB2;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B6DAD;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B6DAD;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421B6DAD:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_1421B6DB2:;
    rcx = (u64)(rbx + 0x160);
    rax = F_1401FE120_sub_1421B6D40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B6DD4;
    rax = F_14020A000_sub_1421B6D40(rcx, rdx, r8, r9);
    L_1421B6DD4:;
    rax = (u64)((u64)(&g_rip_1426A4070));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbp = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx) = (u16)(rax);
    if (zf) goto L_1421B6DF6;
    rdx = (u64)(u32)(0x1a0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421B6D40(rcx, rdx, r8, r9);
    L_1421B6DF6:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421B6E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x160ULL)));
    zf = ((u64)(((rcx) + (0x160ULL))) == 0); sf = ((u64)(((rcx) + (0x160ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1401FE120_sub_1421B6E00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B6E2C;
    rax = F_14020A000_sub_1421B6E00(rcx, rdx, r8, r9);
    L_1421B6E2C:;
    rax = (u64)((u64)(&g_rip_1426A4070));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B6E49;
    rdx = (u64)(u32)(0x168ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421B6E00(rcx, rdx, r8, r9);
    L_1421B6E49:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_FA76BB4D_sub_1421B6E00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(0x485708245c8948b1) = (u8)((u8)(rax));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x20ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x20ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x20ULL)); sf = ((u32)((((u32)(rsp)) - (0x20ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(*(u16*)(rcx + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B6E80;
    rax = F_14020A000_sub_1421B6E00(rcx, rdx, r8, r9);
    L_1421B6E80:;
    rax = (u64)((u64)(&g_rip_1426A4070));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B6E9D;
    rdx = (u64)(u32)(0x150ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421B6E00(rcx, rdx, r8, r9);
    L_1421B6E9D:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_13318897A_sub_1421B6E00(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142918738));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B6EE5;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B6EDB;
    rax = F_1404FDF10_sub_1421B6E00(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421B6EDB:;
    rdx = (u64)(u32)(0x10ULL);
    rax = F_1401FE120_sub_1421B6E00(rcx, rdx, r8, r9);
    L_1421B6EE5:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421B7960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    rbp = (u64)(r8);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    r14 = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rcx = (u64)(u32)(rdi + 0x18);
    rax = F_142546210_sub_1421B7960(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B79B2;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0xc) = (u16)((u32)(rdi));
    *(u8*)(rax + 8) = (u8)((u8)(rdi));
    rax = (u64)((u64)(&g_rip_142918C10));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    goto L_1421B79B5;
    L_1421B79B2:;
    rbx = (u64)(rdi);
    L_1421B79B5:;
    r9 = (u64)(*(u16*)(rsp + 0x60));
    rdi = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rbx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421B7A02;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B79E6;
    rax = (u64)(u32)((u32)(rdi));
    { u64 _xt = (u64)(*(u16*)(r9 + 0xc)); *(u16*)(r9 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B79E6;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B79E6;
    rax = (u64)(*(u16*)(r9));
    rdx = (u64)(u32)(rdi + 2);
    rcx = (u64)(r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421B79E6:;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    r9 = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7A02;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    r9 = (u64)(*(u16*)(rsp + 0x60));
    L_1421B7A02:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7A4B;
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    r8 = (u64)(u32)(rdi - 1);
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B7A4B;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7A4B;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(r8 + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    L_1421B7A4B:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421B88ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_1421B8900;
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B8900;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421B8900:;
    rcx = (u64)(*(u16*)(rbx + 0xb0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B8911;
    rax = F_14020A000_sub_1421B88ED(rcx, rdx, r8, r9);
    L_1421B8911:;
    rax = (u64)((u64)(&g_rip_1426A4070));
    *(u16*)(rbx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B892E;
    rdx = (u64)(u32)(0x218ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1421B88ED(rcx, rdx, r8, r9);
    L_1421B892E:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) - (0x6c1a2316ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x6c1a2316ULL)); cf = ((u32)((u32)(rax)) < (u32)(0x6c1a2316ULL)); sf = ((u32)((((u32)(rax)) - (0x6c1a2316ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1421B9870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B98E1;
    rdi = (u64)(*(u16*)(r15 + 0x150));
    rcx = (u64)(rdi + 0x100);
    rax = F_1404E0910_sub_1421B9870(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0xf8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B98C4;
    rax = (u64)(*(u16*)(rdi + 0xe8));
    L_1421B98A2:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421B98C1;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421B98A2;
    rcx = (u64)(rdi + 0x100);
    rax = F_1404E0940_sub_1421B9870(rcx, rdx, r8, r9);
    goto L_1421B98E1;
    L_1421B98C1:;
    *(u16*)(rax + 0x10) = (u16)((*(u16*)(rax + 0x10)) + 1); zf = ((u16)(*(u16*)(rax + 0x10)) == 0);
    L_1421B98C4:;
    rcx = (u64)(rdi + 0x100);
    rax = F_1404E0940_sub_1421B9870(rcx, rdx, r8, r9);
    goto L_1421B98E1;
    rcx = (u64)(rbx + 0x20028);
    rax = F_1404E0940_sub_1421B9870(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(r14));
    L_1421B98E1:;
    rax = (u64)(*(u16*)(r15 + 0x180));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rsi = (u64)(u32)((u32)(r12)); }
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9914;
    rax = F_14218ACE0_sub_1421B9870(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x180));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rax);
    rax = F_14218B0C0_sub_1421B9870(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 0x180));
    L_1421B9914:;
    *(u16*)(r15 + 0x160) = (u16)((u32)(rsi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B993A;
    rax = F_14218ACE0_sub_1421B9870(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x180));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(rax);
    rax = F_14218B170_sub_1421B9870(rcx, rdx, r8, r9);
    L_1421B993A:;
    { u8 _a = (u8)(*(u8*)(r15 + 0x200)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421B9B89;
    r12 = (u64)(*(u16*)(r15 + 0x150));
    rbx = (u64)(r13);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r12 + 0x148);
    rax = F_1404E0910_sub_1421B9870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x150));
    { u8 _a = (u8)(*(u8*)(rcx + 0x145)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421B9A00;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rdx = (u64)(rsp + 0x30);
    rax = F_142167710_sub_1421B9870(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rdi);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9999;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421B9999:;
    rax = (u64)(*(u16*)(r15 + 0x150));
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(*(u16*)(rax + 0x10));
    rax = F_142167740_sub_1421B9870(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rax));
    rdi = (u64)(*(u16*)(rax + 8));
    *(u16*)(rax) = (u16)(0ULL);
    *(u16*)(rax + 8) = (u16)(0ULL);
    r14 = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9A00;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(r14 + 8)); *(u16*)(r14 + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B9A00;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(r14 + 0xc)); *(u16*)(r14 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B9A00;
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421B9A00:;
    rcx = (u64)(r12 + 0x148);
    rax = F_1404E0940_sub_1421B9870(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9B46;
    { u64 _r = (u64)(r13) & (u64)(r13); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9B46;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    r12 = (u64)(u32)(*(u16*)(r15 + 0x158));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9A3E;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    L_1421B9A3E:;
    *(u16*)(rbp + 0x660) = (u16)(0ULL);
    rcx = (u64)((u64)(&g_rip_14290D611));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1421B9A60:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B9A60;
    r8 = (u64)((u64)(&g_rip_14290D610));
    *(u16*)(rsp + 0x20) = (u16)(0x9cULL);
    rdx = (u64)(u32)(rax + 9);
    rcx = (u64)(u32)(rax + 0x20);
    rax = F_140209CE0_sub_1421B9870(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9AC1;
    *(u16*)(rax) = (u16)(rbx);
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 8)))(rcx, rdx, r8, r9);
    *(u16*)(r14 + 8) = (u16)((u32)(r12));
    *(u16*)(r14 + 0x10) = (u16)(r13);
    *(u16*)(r14 + 0x18) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9AC4;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    goto L_1421B9AC4;
    L_1421B9AC1:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421B9AC4:;
    rax = (u64)((u64)(&g_rip_14214F8D0));
    r9 = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbp + 0x660);
    rax = F_142187D60_sub_1421B9870(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rbp + 0x660);
    rcx = (u64)(r13);
    rax = F_142189FB0_sub_1421B9870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x660));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9B20;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B9B20;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9B20;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421B9B20:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9B3D;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B9B3D;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421B9B3D:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421B9B46:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9B7B;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B9B7B;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B9B7B;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421B9B7B:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9B89;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421B9B89:;
    rsi = (u64)(*(u16*)(r15 + 0x150));
    rcx = (u64)(rsi + 0xd8);
    rax = F_1404E0910_sub_1421B9870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0xc8));
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r13));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9C78;
    rdx = (u64)(*(u16*)(rsi + 0xc0));
    rbx = (u64)(rdx);
    L_1421B9BC0:;
    rdi = (u64)(rbx + 8);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421B9BD9;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rbx = (u64)(rdi);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421B9BC0;
    goto L_1421B9C78;
    L_1421B9BD9:;
    r14 = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421B9C27;
    L_1421B9BE2:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9C03;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B9C03;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421B9C03:;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rbx) = (u16)(rax);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(r13);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421B9BE2;
    rcx = (u64)(*(u16*)(rsi + 0xc8));
    rdx = (u64)(*(u16*)(rsi + 0xc0));
    L_1421B9C27:;
    rdi = (u64)(rdx + rcx*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421B9C61;
    L_1421B9C30:;
    rcx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B9C51;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B9C51;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421B9C51:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421B9C30;
    rcx = (u64)(*(u16*)(rsi + 0xc8));
    L_1421B9C61:;
    rax = (u64)(rcx - 1);
    rcx = (u64)(rsi + 0xe0);
    *(u16*)(rsi + 0xc8) = (u16)(rax);
    rax = F_1404F1330_sub_1421B9870(rcx, rdx, r8, r9);
    L_1421B9C78:;
    rcx = (u64)(rsi + 0xd8);
    rax = F_1404E0940_sub_1421B9870(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbp + 0x670));
    rcx = (u64)(r15);
    rdx = (u64)(*(u16*)(rbp + 0x668));
    rax = F_1421C0170_sub_1421B9870(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r15 + 0x150));
    rcx = (u64)(rbx + 0x148);
    rax = F_1404E0910_sub_1421B9870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15 + 0x150));
    rcx = (u64)(((rcx) + (0x150ULL)));
    zf = ((u64)(((rcx) + (0x150ULL))) == 0); sf = ((u64)(((rcx) + (0x150ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404F1330_sub_1421B9870(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x148);
    rsp = (u64)(((rsp) + (0x718ULL)));
    zf = ((u64)(((rsp) + (0x718ULL))) == 0); sf = ((u64)(((rsp) + (0x718ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421B9870(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421BB897(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1421B8AB0_sub_1421BB897(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421BBC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx + 0x100));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BBCB6;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0xffffffffULL);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421BBCB1;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421BBCB1;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421BBCB1:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_1421BBCB6:;
    { u16 _a = (u16)(*(u16*)(rdi + 0xe0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(*(u16*)(rsp + 0x30));
    if ((sf != of)) goto L_1421BBCDF;
    rcx = (u64)(*(u16*)(rdi + 0xd0));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421BBC60(rcx, rdx, r8, r9);
    L_1421BBCDF:;
    rcx = (u64)(*(u16*)(rdi + 0x88));
    rdi = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BBCF9;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14020A000_sub_1421BBC60(rcx, rdx, r8, r9);
    L_1421BBCF9:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1421BC064(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_1421BC066;
    L_1421BC066:;
    r9 = (u64)(u32)((((u32)(r9)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u8*)(rax));
    r9 = (u64)(u32)(((i32)((u32)(r9)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 F_1421CDC00_sub_142180B69(u64, u64, u64, u64);
u64 F_14020A000_sub_142180D30(u64, u64, u64, u64);
u64 F_142180930_sub_142180D30(u64, u64, u64, u64);
u64 F_1421941F0_sub_142180D30(u64, u64, u64, u64);
u64 F_142194F90_sub_142180D30(u64, u64, u64, u64);
u64 F_1421952D0_sub_142180D30(u64, u64, u64, u64);
extern u8 g_rip_142911BF8;
u64 F_140547C60_sub_142183F10(u64, u64, u64, u64);
u64 F_142183D52_sub_142183F10(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_14218406F(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14218406F(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14218406F(u64, u64, u64, u64);
u64 F_1403DF700_sub_14218406F(u64, u64, u64, u64);
u64 F_14053AB10_sub_14218406F(u64, u64, u64, u64);
u64 F_142187720_sub_14218406F(u64, u64, u64, u64);
u64 F_1404E0910_sub_142186ED7(u64, u64, u64, u64);
extern u8 g_rip_142912130;
extern u8 g_rip_142912131;
u64 F_140209CE0_sub_14218819C(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_14218819C(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_14218819C(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14218819C(u64, u64, u64, u64);
u64 F_1403DF700_sub_14218819C(u64, u64, u64, u64);
u64 F_1404FF610_sub_14218819C(u64, u64, u64, u64);
u64 F_142187F80_sub_14218819C(u64, u64, u64, u64);
extern u8 g_rip_142912560;
extern u8 g_rip_142912561;
u64 F_140209CE0_sub_142189680(u64, u64, u64, u64);
u64 F_142166C00_sub_142189680(u64, u64, u64, u64);
u64 F_1404E0910_sub_14218B6C0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14218B6C0(u64, u64, u64, u64);
u64 F_142167C20_sub_14218B6C0(u64, u64, u64, u64);
u64 F_1421879E0_sub_14218B6C0(u64, u64, u64, u64);
extern u8 g_rip_1429133E0;
extern u8 g_rip_142913470;
u64 F_1403DDAB0_sub_1421945F0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421945F0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421945F0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421945F0(u64, u64, u64, u64);
u64 F_1421CCD10_sub_1421945F0(u64, u64, u64, u64);
u64 F_142191310_sub_1421A4400(u64, u64, u64, u64);
u64 F_1421A3F70_sub_1421A4400(u64, u64, u64, u64);
extern u8 g_rip_142914E30;
extern u8 g_rip_142914FE8;
u64 F_1403DD9A0_sub_1421A9D10(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421A9D10(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A9D10(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421A9D10(u64, u64, u64, u64);
u64 F_1421876A0_sub_1421A9D10(u64, u64, u64, u64);
u64 F_1421CC860_sub_1421A9D10(u64, u64, u64, u64);
u64 F_1421CCE20_sub_1421A9D10(u64, u64, u64, u64);
u64 F_142190630_sub_1421B452B(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421B58B0(u64, u64, u64, u64);
extern u8 g_rip_142918788;
extern u8 g_rip_1429187A0;
extern u8 g_rip_142918860;
extern u8 g_rip_142918888;
extern u8 g_rip_1429188B0;
u64 F_14020A000_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1404F13D0_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1421CCE20_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1421CCE50_sub_1421B74D0(u64, u64, u64, u64);
u64 F_142546210_sub_1421B74D0(u64, u64, u64, u64);
u64 F_142588BF0_sub_1421B74D0(u64, u64, u64, u64);
u64 F_142588C50_sub_1421B74D0(u64, u64, u64, u64);
u64 F_142588C60_sub_1421B74D0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421BB710(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421BB710(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421BB7C0(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421BB7C0(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
extern u8 g_rip_1425E92BC;
extern u8 g_rip_1426A6AB0;
extern u8 g_rip_14290A864;
extern u8 g_rip_142919318;
extern u8 g_rip_142919350;
extern u8 g_rip_1429193C8;
extern u8 g_rip_142919408;
extern u8 g_rip_142919440;
extern u8 g_rip_142919478;
extern u8 g_rip_1429194A0;
u64 F_14020AD90_sub_1421BF2DA(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_1421BF2DA(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421BF2DA(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421BF2DA(u64, u64, u64, u64);
u64 F_142135900_sub_1421BF2DA(u64, u64, u64, u64);
u64 F_1421B9290_sub_1421BF2DA(u64, u64, u64, u64);
u64 F_1421BEC50_sub_1421BF2DA(u64, u64, u64, u64);
u64 F_1421CC450_sub_1421BF2DA(u64, u64, u64, u64);
u64 F_1421CCE50_sub_1421BF2DA(u64, u64, u64, u64);

u64 sub_142180B69(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp + 0xa0);
    rax = F_1421CDC00_sub_142180B69(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x118) = (u16)(rbx);
    *(u16*)(rbp + 0x120) = (u16)(xmm[0]);
    rax = (u64)(rbp + 0x160);
    *(u16*)(rbp + 0x130) = (u16)(rbx);
    rcx = (u64)(u32)(0x40ULL);
    L_142180BA0:;
    *(u16*)(rax - 0x28) = (u16)(rbx);
    *(u16*)(rax - 0x20) = (u16)(rbx);
    *(u8*)(rax - 0x18) = (u8)((u8)(rbx));
    *(u16*)(rax - 0x10) = (u16)(rbx);
    *(u16*)(rax - 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(rbx);
    rax = (u64)(rax + 0x38);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142180BA0;
    r8 = (u64)(*(u16*)(rbp + 0xfa8));
    r9 = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_142180D30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_142180EA8;
    r9 = (u64)(u32)((((u32)(r9)) - (2ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(2ULL)); cf = ((u32)((u32)(r9)) < (u32)(2ULL)); sf = ((u32)((((u32)(r9)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142180EA4;
    r9 = (u64)(u32)((((u32)(r9)) - (1ULL)));
    zf = ((u32)((u32)(r9)) == (u32)(1ULL)); cf = ((u32)((u32)(r9)) < (u32)(1ULL)); sf = ((u32)((((u32)(r9)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_142180EA4;
    *(u16*)(rsp + 0x160) = (u16)(rbx);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_142180E63;
    *(u16*)(rsp + 0x168) = (u16)(r13);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r13));
    { u16 _a = (u16)(*(u16*)(rsp + 0x28)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_142180E33;
    L_142180D80:;
    r9 = (u64)(rbx);
    rdx = (u64)(rbp - 0x50);
    r8 = (u64)(r15);
    rcx = (u64)(r14);
    rax = F_1421952D0_sub_142180D30(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbp - 0x48));
    rdx = (u64)(rbp - 0x20);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    rax = F_1421941F0_sub_142180D30(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 8));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rsi + 0x20));
    rdx = (u64)(rbp - 0x40);
    xmm[1] = (u64)(*(u16*)(rbp - 0x10));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x35) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x68));
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(r13);
    *(u16*)(rsp + 0x30) = (u16)(4ULL);
    *(u16*)(rsp + 0x78) = (u16)(0x20ULL);
    *(u16*)(rsp + 0x44) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x68) = (u16)(r13);
    *(u16*)(rsp + 0x50) = (u16)(r13);
    *(u16*)(rsp + 0x70) = (u16)(r12);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rax));
    xmm[0] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(xmm[1]);
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x16ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142180E21;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    goto L_142180E25;
    L_142180E21:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142180E3B;
    L_142180E25:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsp + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142180D80;
    L_142180E33:;
    rdi = (rdi & ~0xFFULL) | (u8)((0 - ((u8)(rdi))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0x16ULL)));
    zf = ((u32)((((u32)(rax)) & (0x16ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x16ULL))) >> (31)) & 1; cf = 0; of = 0;
    L_142180E3B:;
    r13 = (u64)(*(u16*)(rsp + 0x168));
    L_142180E43:;
    rbx = (u64)(*(u16*)(rsp + 0x160));
    L_142180E4B:;
    rsi = (u64)(*(u16*)(rsp + 0x170));
    rsp = (u64)(((rsp) + (0x130ULL)));
    zf = ((u64)(((rsp) + (0x130ULL))) == 0); sf = ((u64)(((rsp) + (0x130ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142180E63:;
    r8 = (u64)(r15);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(r14);
    rax = F_142194F90_sub_142180D30(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)(r12);
    rcx = (u64)(rsi);
    rax = F_142180930_sub_142180D30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x68));
    rbx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180E91;
    rax = F_14020A000_sub_142180D30(rcx, rdx, r8, r9);
    L_142180E91:;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180EA0;
    rax = F_14020A000_sub_142180D30(rcx, rdx, r8, r9);
    L_142180EA0:;
    rax = (u64)(u32)((u32)(rbx));
    goto L_142180E43;
    L_142180EA4:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_142180E4B;
    L_142180EA8:;
    rax = (u64)(u32)(0x11ULL);
    goto L_142180E4B;
    return rax;
}

u64 sub_142183F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_140547C60_sub_142183F10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    return F_142183D52_sub_142183F10(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142911BF8));
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429119E0));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    rax = (u64)((u64)(&g_rip_142911A50));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x108ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    return rax;
}

u64 sub_14218406F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) - (0x2aULL)));
    zf = ((u8)((u8)(r8)) == (u8)(0x2aULL)); cf = ((u8)((u8)(r8)) < (u8)(0x2aULL)); sf = ((u8)((((u8)(r8)) - (0x2aULL))) >> (7)) & 1; of = 0;
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) & (0xce8b41feULL)));
    zf = ((u32)((((u32)(rax)) & (0xce8b41feULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xce8b41feULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    rax = F_14053AB10_sub_14218406F(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_14218406F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_14218406F(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DF700_sub_14218406F(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DDBD0_sub_14218406F(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)((u32)(rsi));
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = (u64)(u32)((((u32)(rax)) + (0xeULL)));
    zf = ((u32)((((u32)(rax)) + (0xeULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    r14 = (u64)(*(u16*)(rsp + 0x2e0));
    rax = (u64)(rdi);
    *(u16*)(rdi + 8) = (u16)(rsi);
    *(u16*)(rdi + 0x10) = (u16)(rsi);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rsi));
    *(u8*)(rdi + 0x1c) = (u8)((u8)(rsi));
    L_1421840D1:;
    r11 = (u64)(rsp + 0x2c0);
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)((long long)(short)(*(u16*)(rsp + 0x64)));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rsi));
    *(u8*)(rsp + 0x3c) = (u8)((u8)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(r8);
    if (zf) goto L_142184124;
    rcx = (u64)(rbx + 0x20);
    rdx = (u64)(rsp + 0x40);
    rax = F_142187720_sub_14218406F(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    L_142184124:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    goto L_1421840D1;
    return rax;
}

u64 sub_142186830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rbx = (u64)(rdx);
    xmm[1] = (u64)(*(u16*)(r8 + 0x10));
    return rax;
}

u64 sub_142186849(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x20));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x30));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(r8 + 0x40));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(r8 + 0x50));
    r8 = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x80ULL)));
    zf = ((u64)(((rsp) + (0x80ULL))) == 0); sf = ((u64)(((rsp) + (0x80ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142186ED7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(rcx + 0x18);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r15));
    rcx = (u64)(rax);
    *(u8*)(rsp + 0x54) = (u8)((u8)(r15));
    rbx = (u64)(u32)((u32)(r8));
    *(u16*)(rbp - 0x70) = (u16)(r15);
    r14 = (u64)(u32)((u32)(rdx));
    *(u16*)(rbp - 0x68) = (u16)((u32)(r15));
    *(u16*)(rsp + 0x55) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x60) = (u16)(r15);
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x58) = (u16)(r15);
    *(u16*)(rbp - 0x80) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x50) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x48) = (u16)(rax);
    rax = F_1404E0910_sub_142186ED7(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12 + 0x30));
    rcx = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_14218819C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + 4) = (u8)((((u8)(*(u8*)(rsi + 4)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rsi + 4)) >> ((8 - ((0ULL) & 7)) & 7))));
    rdx = (u64)(rax);
    rcx = (u64)(rbp + 0x198);
    rax = F_1403DD9A0_sub_14218819C(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x150));
    rcx = (u64)(rax);
    rax = F_1403DDAB0_sub_14218819C(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x198);
    rax = F_1403DF700_sub_14218819C(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x198);
    rax = F_1403DDBD0_sub_14218819C(rcx, rdx, r8, r9);
    *(u16*)(r12) = (u16)((u32)(rbx));
    *(u16*)(r12 + 8) = (u16)(r14);
    *(u16*)(r12 + 0x10) = (u16)(r14);
    *(u16*)(r12 + 0x18) = (u16)((u32)(r14));
    *(u8*)(r12 + 0x1c) = (u8)((u8)(r14));
    r15 = (u64)(*(u16*)(rsp + 0x4788));
    xmm[6] = (u64)(*(u16*)(rsp + 0x4730));
    rax = (u64)(r12);
    xmm[7] = (u64)(*(u16*)(rsp + 0x4720));
    rsp = (u64)(((rsp) + (0x4740ULL)));
    zf = ((u64)(((rsp) + (0x4740ULL))) == 0); sf = ((u64)(((rsp) + (0x4740ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rbp + 0x160)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rbp - 0x50);
    r8 = (u64)(*(u16*)(rbp + 0x158));
    r9 = (u64)(r15);
    if (cf) { r9 = (u64)(*(u16*)(rbp + 0x160)); }
    rdx = (u64)(rdi);
    rax = F_142187F80_sub_14218819C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x170)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rbp + 0xb0);
    r8 = (u64)(*(u16*)(rbp + 0x168));
    r9 = (u64)(r15);
    if (cf) { r9 = (u64)(*(u16*)(rbp + 0x170)); }
    rdx = (u64)(rdi);
    rax = F_142187F80_sub_14218819C(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x180)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rcx = (u64)(rbp + 0x30);
    r8 = (u64)(*(u16*)(rbp + 0x178));
    r9 = (u64)(r15);
    if (cf) { r9 = (u64)(*(u16*)(rbp + 0x180)); }
    rdx = (u64)(rdi);
    rax = F_142187F80_sub_14218819C(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x46a8));
    rdi = (u64)((u64)(&g_rip_142912131));
    *(u16*)(rbp + 0x3f0) = (u16)(rsi);
    rbx = (u64)(u32)(0x811c9dc5ULL);
    rsi = (u64)(u32)(0x44ULL);
    *(u16*)(rbp + 0x3f8) = (u16)(rcx);
    rax = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp + 0x400) = (u16)(0xffffffffffffffffULL);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rdi);
    L_1421882D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421882D0;
    r8 = (u64)((u64)(&g_rip_142912130));
    *(u16*)(rsp + 0x20) = (u16)(0x74ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rax = F_140209CE0_sub_14218819C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x408) = (u16)(rax);
    r8 = (u64)(u32)(0x108ULL);
    *(u8*)(rbp + 0x410) = (u8)(5ULL);
    rcx = (u64)(rbp + 0x4518);
    rax = F_1404FF610_sub_14218819C(rcx, rdx, r8, r9);
    r13 = (u64)(r14);
    *(u16*)(rbp - 0x78) = (u16)(r14);
    r12 = (u64)(r14);
    L_142188330:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u8*)(rdi));
    rbx = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rdi = (u64)(rdi + 1);
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142188330;
    r9 = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_142189680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(r8);
    rcx = (u64)(*(u16*)(rdx));
    *(u16*)(rbx) = (u16)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421896A1;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1421896A1:;
    xmm[0] = (u64)(*(u16*)(rdi));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142912561));
    rax = (u64)(u32)(0x44ULL);
    *(u16*)(rbx + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(xmm[1]);
    *(u16*)(rbx + 0x20) = (u16)(rdi);
    *(u16*)(rbx + 0x28) = (u16)(rdi);
    *(u16*)(rbx + 0x30) = (u16)(rdi);
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    *(u16*)(rbx + 0x40) = (u16)(rdi);
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    L_1421896E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421896E0;
    r8 = (u64)((u64)(&g_rip_142912560));
    *(u16*)(rsp + 0x20) = (u16)(0x2cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x30);
    rax = F_140209CE0_sub_142189680(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218971F;
    rcx = (u64)(rax);
    rax = F_142166C00_sub_142189680(rcx, rdx, r8, r9);
    goto L_142189722;
    L_14218971F:;
    rax = (u64)(rdi);
    L_142189722:;
    *(u16*)(rbx + 0x50) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x58) = (u16)(rdi);
    *(u16*)(rbx + 0x60) = (u16)(rdi);
    return rax;
}

u64 sub_14218B6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218B6F8;
    { u16 _a = (u16)(*(u16*)(rdx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14218B6F8;
    { u8 _r = (u8)(*(u8*)(rdx + 8)) & (u8)(6ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218B815;
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218B815;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    goto L_14218B706;
    L_14218B6F8:;
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218B815;
    rax = (u64)(u32)(*(u16*)(rdx + 0x10));
    L_14218B706:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218B815;
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218B815;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL)));
    zf = ((u32)((((u32)(rax)) | (1ULL))) == 0); sf = ((u32)((((u32)(rax)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    { u16 _a = (u16)(*(u16*)(rdx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    rsi = (u64)(u32)(0xffffffffULL);
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    if (zf) goto L_14218B7A8;
    rax = (u64)(u32)((((u32)(rax)) | (2ULL)));
    zf = ((u32)((((u32)(rax)) | (2ULL))) == 0); sf = ((u32)((((u32)(rax)) | (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(r8));
    rax = F_1404E0940_sub_14218B6C0(rcx, rdx, r8, r9);
    *(u8*)(rdi + 8) = (u8)(0ULL);
    r8 = (u64)(*(u16*)(rbx));
    rax = (u64)(r8);
    rax = (u64)(u32)((((u32)(rax)) & (0x3ffULL)));
    zf = ((u32)((((u32)(rax)) & (0x3ffULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x3ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (0x201ULL)));
    zf = ((u64)(((rax) + (0x201ULL))) == 0); sf = ((u64)(((rax) + (0x201ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rax)));
    zf = ((u64)(((rax) + (rax))) == 0); sf = ((u64)(((rax) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r14 + rax*8 + 8));
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218B798;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r14 + rax*8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) { rdx = (u64)(u32)((u32)(rbp)); }
    rax = F_1421879E0_sub_14218B6C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218B798;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14218B794;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rsi + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14218B794:;
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    L_14218B798:;
    rcx = (u64)(*(u16*)(rdi));
    rax = F_1404E0910_sub_14218B6C0(rcx, rdx, r8, r9);
    *(u8*)(rdi + 8) = (u8)(1ULL);
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rbx + 8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14218B7A8:;
    rcx = (u64)(*(u16*)(rdi));
    rbp = (u64)(*(u16*)(rbx));
    rax = F_1404E0940_sub_14218B6C0(rcx, rdx, r8, r9);
    *(u8*)(rdi + 8) = (u8)(0ULL);
    rbx = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218B80B;
    L_14218B7C0:;
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218B80B;
    rcx = (u64)(u32)(rax + 1);
    if ((u16)rax == (u16)(*(u16*)(rbx + 8))) { *(u16*)(rbx + 8) = (u16)((u32)(rcx)); zf = 1; } else { rax = (u64)(u16)(*(u16*)(rbx + 8)); zf = 0; }
    if (!zf) goto L_14218B7C0;
    rcx = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218B7E1;
    rdx = (u64)(rbp);
    rax = F_142167C20_sub_14218B6C0(rcx, rdx, r8, r9);
    L_14218B7E1:;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14218B80B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218B80B;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14218B80B:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    L_14218B815:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421945F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rbp - 0x70) = (u16)(r11);
    r8 = (u64)(u32)(0x253ULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421945F0(rcx, rdx, r8, r9);
    L_142194632:;
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_1421945F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DDBD0_sub_1421945F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    goto L_1421948C8;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142194659;
    rax = (u64)(u32)(rcx + 8);
    goto L_142194687;
    L_142194659:;
    { u64 _a = (u64)(rcx), _b = (u64)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142194669;
    rax = (u64)(u32)(9ULL);
    goto L_142194687;
    L_142194669:;
    { u64 _a = (u64)(rcx), _b = (u64)(0xffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_142194679;
    rax = (u64)(u32)(0xaULL);
    goto L_142194687;
    L_142194679:;
    { u64 _a = (u64)(rcx), _b = (u64)(0xffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    rax = (u64)(((rax) + (0xbULL)));
    zf = ((u64)(((rax) + (0xbULL))) == 0); sf = ((u64)(((rax) + (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    L_142194687:;
    rcx = (u64)(rax + r15);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(rcx + 0x10);
    if (zf) { rdx = (u64)(rcx); }
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rdx + r9);
    rax = (u64)(rcx + rbx);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_142194706;
    rax = (u64)((u64)(&g_rip_1429133E0));
    *(u16*)(rsp + 0x70) = (u16)(r11);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rbp - 0x70) = (u16)(r11);
    r8 = (u64)(u32)(0x26cULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421945F0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DDAB0_sub_1421945F0(rcx, rdx, r8, r9);
    goto L_142194632;
    L_142194706:;
    *(u16*)(rsp + 0x2e8) = (u16)(r14);
    rax = (u64)(rcx + r13);
    rcx = (u64)(u32)(*(u8*)(rax + rbx - 1));
    r14 = (u64)(r10 + 9);
    r14 = (u64)(((r14) + (r15)));
    zf = ((u64)(((r14) + (r15))) == 0); sf = ((u64)(((r14) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    rax = (u64)(((long long)(rax) * (long long)(rcx)));
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1421947A8;
    rax = (u64)((u64)(&g_rip_1429133E0));
    *(u16*)(rsp + 0x70) = (u16)(r11);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rbp - 0x70) = (u16)(r11);
    r8 = (u64)(u32)(0x278ULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421945F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    L_142194783:;
    rdx = (u64)(rbx);
    rax = F_1403DDAB0_sub_1421945F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_1421945F0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DDBD0_sub_1421945F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    goto L_1421948C0;
    L_1421947A8:;
    { u64 _a = (u64)(r12), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_142194810;
    rax = (u64)((u64)(&g_rip_142913470));
    *(u16*)(rsp + 0x70) = (u16)(r11);
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)(rbp - 0x58);
    *(u16*)(rbp - 0x78) = (u16)(0x200ULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rbp - 0x70) = (u16)(r11);
    r8 = (u64)(u32)(0x280ULL);
    *(u16*)(rbp - 0x60) = (u16)(rax);
    *(u16*)(rbp - 0x68) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421945F0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DDAB0_sub_1421945F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    goto L_142194783;
    L_142194810:;
    r14 = (u64)(((long long)(r14) * (long long)(r12)));
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x68) = (u16)(r15);
    r14 = (u64)(((r14) + (rdx)));
    zf = ((u64)(((r14) + (rdx))) == 0); sf = ((u64)(((r14) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x60);
    r14 = (u64)(((r14) + (r9)));
    zf = ((u64)(((r14) + (r9))) == 0); sf = ((u64)(((r14) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) + (rbx)));
    zf = ((u64)(((r14) + (rbx))) == 0); sf = ((u64)(((r14) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r14 + r13);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1421CCD10_sub_1421945F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    rbx = (u64)(r14 + r15);
    r14 = (u64)(*(u16*)(rbp + 0x1e0));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(r14);
    rax = (u64)(u32)(*(u8*)(rcx));
    rdx = (u64)(u32)(*(u8*)(rcx + 1));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 2));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 3));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x3c);
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(r13 + 4);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdx));
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1421CCD10_sub_1421945F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    r8 = (u64)(rbx + r14);
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 4));
    rdx = (u64)(u32)(*(u8*)(rcx + 5));
    rax = (u64)(u32)((((u32)(rax)) << (8ULL)));
    zf = ((u32)((((u32)(rax)) << (8ULL))) == 0); sf = ((u32)((((u32)(rax)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 6));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 7));
    rdx = (u64)(u32)((((u32)(rdx)) << (8ULL)));
    zf = ((u32)((((u32)(rdx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x54) = (u16)((u32)(rdx));
    rax = (u64)(u32)(*(u8*)(r8 + r13 + 8));
    L_1421948C0:;
    r14 = (u64)(*(u16*)(rsp + 0x2e8));
    L_1421948C8:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    r11 = (u64)(rsp + 0x2b0);
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(r11 + 0x40));
    rsi = (u64)(*(u16*)(r11 + 0x48));
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x30) = (u16)(xmm[1]);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rdi);
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421A4400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u8*)(rbp - 0x79) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x71) = (u16)(xmm[0]);
    rax = F_1421A3F70_sub_1421A4400(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rdi + 4));
    rdx = (u64)(rsp + 0x70);
    r8 = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_142191310_sub_1421A4400(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_1421A9D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x24) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)(r14);
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(0x1200ULL);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x2f0) = (u16)(rbx);
    *(u16*)(rsp + 0x2f8) = (u16)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rax));
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A9DF4;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1421A9DF4;
    rax = (u64)((u64)(&g_rip_142914FE8));
    *(u16*)(rdi + 0x80) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914E30));
    rax = (u64)(rbp - 0x28);
    *(u16*)(rbp - 0x60) = (u16)(r14);
    *(u16*)(rbp - 0x50) = (u16)(rax);
    rcx = (u64)(rbp - 0x60);
    rax = (u64)((u64)(&g_rip_142914E98));
    *(u16*)(rbp - 0x48) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x103ULL);
    *(u16*)(rbp - 0x30) = (u16)(rax);
    *(u16*)(rbp - 0x40) = (u16)(r14);
    *(u16*)(rbp - 0x38) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421A9D10(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x10);
    rcx = (u64)(rbp - 0x60);
    rax = F_1421CCE20_sub_1421A9D10(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rsp + 0x40);
    rax = F_1421876A0_sub_1421A9D10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(rax);
    rax = F_1421CC860_sub_1421A9D10(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_1421A9D10(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x60);
    rax = F_1403DF700_sub_1421A9D10(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x60);
    rax = F_1403DDBD0_sub_1421A9D10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x80));
    goto L_1421A9DF6;
    L_1421A9DF4:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421A9DF6:;
    rbx = (u64)(*(u16*)(rsp + 0x2f0));
    rsi = (u64)(*(u16*)(rsp + 0x2f8));
    r11 = (u64)(rsp + 0x2e0);
    rdi = (u64)(*(u16*)(r11 + 0x20));
    r14 = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_1421B452B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (2ULL)));
    zf = ((u8)((((u8)(rax)) + (2ULL))) == 0); sf = ((u8)((((u8)(rax)) + (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1421B4538;
    { u64 _a = (u64)(r8), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421B453E;
    L_1421B4538:;
    r8 = (u64)(r9);
    r8 = (u64)(((r8) - (rdx)));
    zf = ((u64)(r8) == (u64)(rdx)); cf = ((u64)(r8) < (u64)(rdx)); sf = ((u64)(((r8) - (rdx))) >> (63)) & 1; of = 0;
    L_1421B453E:;
    rax = (u64)(*(u16*)(&g_rip_142912F38));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B456B;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421B456B;
    rax = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    goto L_1421B4591;
    L_1421B456B:;
    rax = (u64)(rsp + 0x48);
    r9 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rbx + 0xb0);
    rax = F_142190630_sub_1421B452B(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    L_1421B4591:;
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rbp))(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x2a0));
    rdi = (u64)(*(u16*)(rsp + 0x2a8));
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1421B58B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421B58B0:;
    *(u16*)(rbx) = (u16)((u32)(rax));
    L_1421B58B2:;
    *(u16*)(rbx + 8) = (u16)(r15);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(r15);
    *(u16*)(rbx + 0x18) = (u16)((u32)(r15));
    *(u8*)(rbx + 0x1c) = (u8)((u8)(r15));
    goto L_1421B59A2;
    rax = (u64)(*(u16*)(r14 + 0x20));
    rcx = (u64)(*(u16*)(rbp + 0x30));
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421B5990;
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rcx);
    *(u16*)(rbp + 0x40) = (u16)(rcx);
    { u16 _a = (u16)(*(u16*)(r14 + 0x38)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421B5915;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x28) = (u16)(rcx);
    rcx = (u64)(rsi);
    r8 = (u64)(*(u16*)(rax + 0x20));
    rax = (u64)(*(u16*)(r14 + 0x20));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B594E;
    *(u16*)(rbx) = (u16)(6ULL);
    goto L_1421B58B2;
    L_1421B5915:;
    rax = (u64)(*(u16*)(r14 + 0x20));
    rdx = (u64)(rbp + 0x48);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B58B0;
    rax = (u64)(*(u16*)(rsi));
    r8 = (u64)(rbp + 0x40);
    rdx = (u64)(*(u16*)(r14 + 0x38));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x48)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B58B0;
    L_1421B594E:;
    rax = (u64)(*(u16*)(rbp + 0x40));
    *(u16*)(rbp - 0x18) = (u16)(rax);
    goto L_1421B5990;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B5990;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r14 + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421B5977;
    *(u16*)(rbx) = (u16)(2ULL);
    goto L_1421B58B2;
    L_1421B5977:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    r8 = (u64)(*(u16*)(r14 + 0x28));
    rdx = (u64)(*(u16*)(r14 + 0x38));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B58B0;
    L_1421B5990:;
    rcx = (u64)(rdi);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    xmm[1] = (u64)(*(u16*)(rbp - 0x10));
    *(u16*)(rbx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x10) = (u16)(xmm[1]);
    L_1421B59A2:;
    rax = F_1404E0940_sub_1421B58B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421B7179(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rbp + 0x90) = (u16)(xmm[0]);
    rax = (u64)(u32)((u32)(r15));
    *(u16*)(rbp + 0xa0) = (u16)(rsi);
    *(u16*)(rbp + 0xa8) = (u16)(rsi);
    *(u16*)(rbp + 0xb8) = (u16)(rsi);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    return rax;
}

u64 sub_1421B74D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x8c8) = (u16)(rsi);
    *(u16*)(rbp + 0x8a8) = (u16)((u32)(rsi));
    rax = F_142546210_sub_1421B74D0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B750A;
    rcx = (u64)(*(u16*)(rbp + 0x8a8));
    *(u16*)(rax + 0xc) = (u16)((u32)(rsi));
    *(u8*)(rax + 8) = (u8)((u8)(rsi));
    rax = (u64)((u64)(&g_rip_1429188B0));
    *(u16*)(r14) = (u16)(rax);
    *(u16*)(r14 + 0x10) = (u16)(rcx);
    goto L_1421B750D;
    L_1421B750A:;
    r14 = (u64)(rsi);
    L_1421B750D:;
    r9 = (u64)(*(u16*)(rbp + 0x8c8));
    r15 = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(r14), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421B7564;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7543;
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(r9 + 0xc)); *(u16*)(r9 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B7543;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7543;
    rax = (u64)(*(u16*)(r9));
    rdx = (u64)(u32)(r15 + 2);
    rcx = (u64)(r9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421B7543:;
    *(u16*)(rbp + 0x8c8) = (u16)(r14);
    r9 = (u64)(r14);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7564;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(r14 + 0xc)); *(u16*)(r14 + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    r9 = (u64)(*(u16*)(rbp + 0x8c8));
    L_1421B7564:;
    rax = (u64)(*(u16*)(r12));
    rcx = (u64)(rbp + 0x8c8);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(r12);
    r9 = (u64)(((r9) + (0x10ULL)));
    zf = ((u64)(((r9) + (0x10ULL))) == 0); sf = ((u64)(((r9) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x8c8));
    r14 = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B75AB;
    rdx = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rcx + 0xc)); *(u16*)(rcx + 0xc) = (u16)((_xt + ((u32)(rdx)))); rdx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B75AB;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B75AB;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421B75AB:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7772;
    rcx = (u64)(rdi + 0x190);
    rax = F_1404E0910_sub_1421B74D0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x148)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421B75EC;
    L_1421B75D0:;
    rdx = (u64)(rdi + 0x190);
    rcx = (u64)(rdi + 0x198);
    rax = F_1404F13D0_sub_1421B74D0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x148)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421B75D0;
    L_1421B75EC:;
    r12 = (u64)(u32)(*(u16*)(rdi + 0x138));
    rcx = (u64)(rdi + 0x190);
    rax = F_1404E0940_sub_1421B74D0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1421B7772;
    if (!zf) goto L_1421B7613;
    rax = (u64)(u32)((u32)(r15));
    goto L_1421B7808;
    L_1421B7613:;
    { u16 _a = (u16)(*(u16*)(r13 + 0x68)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421B765A;
    r8 = (u64)(u32)(*(u16*)(r13 + 0x68));
    rdx = (u64)(r13 + 0x48);
    rcx = (u64)(rbp - 0x70);
    rax = F_142588BF0_sub_1421B74D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x8b8));
    rcx = (u64)(rbp - 0x70);
    r12 = (u64)(*(u16*)(rbp + 0x8b0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(r12);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rax = F_142588C60_sub_1421B74D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x70);
    rax = F_142588C50_sub_1421B74D0(rcx, rdx, r8, r9);
    goto L_1421B7661;
    L_1421B765A:;
    r12 = (u64)(*(u16*)(rbp + 0x8b0));
    L_1421B7661:;
    rax = (u64)(*(u16*)(rbp + 0x8b8));
    r8 = (u64)(rsp + 0x30);
    rcx = (u64)(*(u16*)(rbp + 0x8d0));
    rdx = (u64)(rbp + 0x260);
    xmm[1] = (u64)(*(u16*)(r12 + 0x10));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x35) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(r12));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x70) = (u16)(rsi);
    *(u16*)(rsp + 0x78) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x80) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(3ULL);
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    *(u16*)(rsp + 0x34) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x44) = (u16)(xmm[1]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(rax));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B780A;
    rax = (u64)((u64)(&g_rip_142918888));
    *(u16*)(rbp + 0x320) = (u16)(rsi);
    *(u16*)(rbp + 0x328) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429187A0));
    rax = (u64)(rbp + 0x358);
    *(u16*)(rbp + 0x338) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x330) = (u16)(rax);
    rcx = (u64)(rbp + 0x320);
    rax = (u64)((u64)(&g_rip_142918788));
    *(u16*)(rbp + 0x340) = (u16)(rsi);
    r8 = (u64)(u32)(0xcdULL);
    *(u16*)(rbp + 0x350) = (u16)(rax);
    *(u16*)(rbp + 0x348) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421B74D0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rbp + 0x320);
    rax = F_1421CCE20_sub_1421B74D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rax);
    rax = F_1421CCE50_sub_1421B74D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x320);
    rax = F_1403DF700_sub_1421B74D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x320);
    rax = F_1403DDBD0_sub_1421B74D0(rcx, rdx, r8, r9);
    goto L_1421B780A;
    L_1421B7772:;
    rax = (u64)((u64)(&g_rip_142918860));
    *(u16*)(rbp + 0x558) = (u16)(rsi);
    *(u16*)(rbp + 0x560) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429187A0));
    rax = (u64)(rbp + 0x590);
    *(u16*)(rbp + 0x570) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x568) = (u16)(rax);
    rcx = (u64)(rbp + 0x558);
    rax = (u64)((u64)(&g_rip_142918788));
    *(u16*)(rbp + 0x578) = (u16)(rsi);
    r8 = (u64)(u32)(0xb6ULL);
    *(u16*)(rbp + 0x588) = (u16)(rax);
    *(u16*)(rbp + 0x580) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421B74D0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x8b0));
    rcx = (u64)(rbp + 0x558);
    rax = F_1421CCE20_sub_1421B74D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x558);
    rax = F_1403DF700_sub_1421B74D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x558);
    rax = F_1403DDBD0_sub_1421B74D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    L_1421B7808:;
    rsi = (u64)(u32)((u32)(rax));
    L_1421B780A:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7826;
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(r15)))); r15 = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421B7826;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421B7826:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7833;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_1421B74D0(rcx, rdx, r8, r9);
    L_1421B7833:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7841;
    rax = F_14020A000_sub_1421B74D0(rcx, rdx, r8, r9);
    L_1421B7841:;
    rbx = (u64)(*(u16*)(rsp + 0x9a0));
    rax = (u64)(u32)((u32)(rsi));
    rsp = (u64)(((rsp) + (0x960ULL)));
    zf = ((u64)(((rsp) + (0x960ULL))) == 0); sf = ((u64)(((rsp) + (0x960ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_1421B813D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x1b0) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    rax = (u64)(*(u16*)(rsp + 0x90));
    *(u16*)(rcx + 0x1c0) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(0x44ULL);
    *(u16*)(rcx + 0x1c8) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp));
    *(u16*)(rcx + 0x1d8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x1e8) = (u16)(r14);
    return rax;
}

u64 sub_1421BB0E1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0xe0ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0xe0ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0xe0ULL)); sf = ((u32)((((u32)(rsp)) - (0xe0ULL))) >> (31)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + 0x10));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(r11 - 0x68);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rbp = (u64)(rcx);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x25) = (u16)(xmm[0]);
    *(u16*)(r11 - 0x78) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_1421BB710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x18));
    rdi = (u64)(r8);
    rbx = (u64)(((rbx) + (0xe8ULL)));
    zf = ((u64)(((rbx) + (0xe8ULL))) == 0); sf = ((u64)(((rbx) + (0xe8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x18);
    rax = F_1404E0910_sub_1421BB710(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BB796;
    r8 = (u64)(*(u16*)(rbx));
    rax = (u64)(r8);
    L_1421BB747:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421BB75A;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421BB747;
    goto L_1421BB796;
    L_1421BB75A:;
    rax = (u64)(rdx + rdx*2);
    xmm[0] = (u64)(*(u16*)(r8 + rax*8 - 0x18));
    rdx = (u64)(r8 + rax*8);
    rax = (u64)(rcx + rcx*2);
    xmm[3] = (u64)(*(u16*)(r8 + rax*8));
    xmm[2] = (u64)(*(u16*)(r8 + rax*8 + 0x10));
    *(u16*)(r8 + rax*8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 8));
    *(u16*)(r8 + rax*8 + 0x10) = (u16)(xmm[1]);
    *(u16*)(rdx - 0x18) = (u16)(xmm[3]);
    *(u16*)(rdx - 8) = (u16)(xmm[2]);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) - 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    L_1421BB796:;
    rcx = (u64)(rbx + 0x18);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421BB710(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421BB7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdi = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x100ULL)));
    zf = ((u64)(((rcx) + (0x100ULL))) == 0); sf = ((u64)(((rcx) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0910_sub_1421BB7C0(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx + 0xf8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BB844;
    rcx = (u64)(*(u16*)(rbx + 0xe8));
    rax = (u64)(rcx);
    L_1421BB7F0:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1421BB80A;
    r9 = (u64)(*(u16*)(rbx + 0xf8));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421BB7F0;
    goto L_1421BB844;
    L_1421BB80A:;
    rax = (u64)(r9 + r9*2);
    xmm[0] = (u64)(*(u16*)(rcx + rax*8 - 0x18));
    rdx = (u64)(rcx + rax*8);
    rax = (u64)(r8 + r8*2);
    xmm[3] = (u64)(*(u16*)(rcx + rax*8));
    xmm[2] = (u64)(*(u16*)(rcx + rax*8 + 0x10));
    *(u16*)(rcx + rax*8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 8));
    *(u16*)(rcx + rax*8 + 0x10) = (u16)(xmm[1]);
    *(u16*)(rdx - 0x18) = (u16)(xmm[3]);
    *(u16*)(rdx - 8) = (u16)(xmm[2]);
    *(u16*)(rbx + 0xf8) = (u16)((*(u16*)(rbx + 0xf8)) - 1); zf = ((u16)(*(u16*)(rbx + 0xf8)) == 0);
    L_1421BB844:;
    rcx = (u64)(rbx + 0x100);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_1421BB7C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421BBA40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E92BC)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E6390));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1421BBA8D;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1421BBA8D;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_1421BBA8D:;
    rbx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142918921));
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x44ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    return rax;
}

u64 sub_1421BF020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_1421BF025;
    rax = (u64)(rbx);
    L_1421BF025:;
    xmm[0] = (u64)(*(u16*)(r12 + 0x48));
    rdx = (u64)(*(u16*)(r12 + 0x18));
    r8 = (u64)(*(u16*)(r12 + 0x10));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(r12 + 0x68));
    *(u16*)(rbp - 0x78) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1421BF2DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffffeULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffffeULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_1421BF310;
    goto L_1421BF2E5;
    rcx = (u64)(rbp - 0x38);
    L_1421BF2E5:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF308;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421BF2DA(rcx, rdx, r8, r9);
    L_1421BF308:;
    *(u16*)(rbp - 0x38) = (u16)(1ULL);
    L_1421BF310:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x50)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421BF32D;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421BF2DA(rcx, rdx, r8, r9);
    L_1421BF32D:;
    rbx = (u64)(*(u16*)(rbp - 0x68));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF573;
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421BF573;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(r15)))); r15 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r15 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421BF573;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    goto L_1421BF573;
    { u8 _r = (u8)(*(u8*)(rbp - 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF386;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1421BF3B5;
    goto L_1421BF38A;
    L_1421BF386:;
    rcx = (u64)(rbp - 0x38);
    L_1421BF38A:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF3AD;
    rcx = (u64)(*(u16*)(rbp - 0x38));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421BF2DA(rcx, rdx, r8, r9);
    L_1421BF3AD:;
    *(u16*)(rbp - 0x38) = (u16)(1ULL);
    L_1421BF3B5:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x50)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_1421BF3D2;
    rcx = (u64)(*(u16*)(rbp - 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421BF2DA(rcx, rdx, r8, r9);
    L_1421BF3D2:;
    rdi = (u64)(*(u16*)(rbp - 0x68));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF411;
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421BF411;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(r15)))); r15 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r15 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421BF411;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    goto L_1421BF411;
    r12 = (u64)(*(u16*)(rbp + 0x4d8));
    L_1421BF411:;
    r14 = (u64)(*(u16*)(rsi + 0x10));
    { u16 _a = (u16)(*(u16*)(rsi + 0x18)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421BF499;
    rcx = (u64)(*(u16*)(r13));
    *(u16*)(rbp + 0x4d8) = (u16)(rbx);
    *(u16*)(rbp + 0x4e8) = (u16)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF438;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1421BF438:;
    r9 = (u64)(rbp + 0x4e8);
    rcx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_1426A6AB0));
    rdx = (u64)(rbp + 0x4d8);
    rax = F_1421B9290_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x4e8));
    rdi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF469;
    rdx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF469:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF47F;
    rax = (u64)((u64)(&g_rip_142919408));
    r8 = (u64)(u32)(0x4bULL);
    goto L_1421BF506;
    L_1421BF47F:;
    rcx = (u64)(*(u16*)(rsi + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF48E;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF48E:;
    rax = (u64)(*(u16*)(rbp + 0x4d8));
    *(u16*)(rsi + 0x18) = (u16)(rax);
    L_1421BF499:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x20)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421BF7DC;
    rcx = (u64)(*(u16*)(r13));
    *(u16*)(rbp + 0x4d8) = (u16)(rbx);
    *(u16*)(rbp + 0x4e8) = (u16)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF4C0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1421BF4C0:;
    r9 = (u64)(rbp + 0x4e8);
    rcx = (u64)(r14);
    r8 = (u64)((u64)(&g_rip_14290A864));
    rdx = (u64)(rbp + 0x4d8);
    rax = F_1421B9290_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x4e8));
    rdi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF4F1;
    rdx = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rdx + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF4F1:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF595;
    rax = (u64)((u64)(&g_rip_142919440));
    r8 = (u64)(u32)(0x5cULL);
    L_1421BF506:;
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142919350));
    rax = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x40) = (u16)(4ULL);
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rcx = (u64)(rbp + 0x18);
    rax = (u64)((u64)(&g_rip_1429193C8));
    *(u16*)(rbp + 0x38) = (u16)(rbx);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x18) = (u16)(rbx);
    rax = F_1403DF430_sub_1421BF2DA(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp + 0x18);
    rax = F_1421CCE50_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DF700_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DDBD0_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x4d8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF573;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF573:;
    rax = (u64)(u32)((u32)(rdi));
    L_1421BF575:;
    r14 = (u64)(*(u16*)(rsp + 0x5d0));
    r15 = (u64)(*(u16*)(rsp + 0x590));
    rsp = (u64)(((rsp) + (0x598ULL)));
    zf = ((u64)(((rsp) + (0x598ULL))) == 0); sf = ((u64)(((rsp) + (0x598ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421BF595:;
    rcx = (u64)(*(u16*)(rsi + 0x20));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF5A4;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF5A4:;
    rax = (u64)(*(u16*)(rbp + 0x4d8));
    rdx = (u64)(r12);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x20) = (u16)(rax);
    rax = F_1421BEC50_sub_1421BF2DA(rcx, rdx, r8, r9);
    goto L_1421BF575;
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421BF689;
    rbx = (u64)(*(u16*)(rdi + 0x48));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF5F2;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF5F2;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF5F2:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(r13));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF609;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1421BF609:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF619;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF619:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp + 0x4e8);
    rax = F_1421CC450_sub_1421BF2DA(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi + 0x18);
    rax = F_142135900_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x4e8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF650;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF650:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421BF669;
    rax = (u64)((u64)(&g_rip_142919478));
    r8 = (u64)(u32)(0x70ULL);
    goto L_1421BF739;
    L_1421BF669:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF679;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF679:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF689;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF689:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421BF7D5;
    rbx = (u64)(*(u16*)(rdi + 0x50));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF7D5;
    xmm[0] = (u64)(0);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF6C3;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF6C3:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(*(u16*)(r13 + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF6DA;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    L_1421BF6DA:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF6EA;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF6EA:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbp + 0x4e8);
    rax = F_1421CC450_sub_1421BF2DA(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsi + 0x20);
    rax = F_142135900_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x4e8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF721;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF721:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421BF7B5;
    rax = (u64)((u64)(&g_rip_1429194A0));
    r8 = (u64)(u32)(0x7fULL);
    L_1421BF739:;
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142919350));
    rax = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x30) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rcx = (u64)(rbp + 0x18);
    rax = (u64)((u64)(&g_rip_1429193C8));
    *(u16*)(rbp + 0x40) = (u16)(4ULL);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x48) = (u16)(rax);
    *(u16*)(rbp + 0x18) = (u16)(rbx);
    *(u16*)(rbp + 0x38) = (u16)(rbx);
    rax = F_1403DF430_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DF700_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DDBD0_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF79B;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF79B:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF7AB;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF7AB:;
    rax = (u64)(u32)(1ULL);
    goto L_1421BF575;
    L_1421BF7B5:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF7C5;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF7C5:;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BF7D5;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_1421BF7D5:;
    r12 = (u64)(*(u16*)(rbp + 0x4d8));
    L_1421BF7DC:;
    rdx = (u64)(r12);
    rcx = (u64)(rsi);
    rax = F_1421BEC50_sub_1421BF2DA(rcx, rdx, r8, r9);
    goto L_1421BF575;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142919318));
    *(u16*)(rbp + 0x18) = (u16)(rbx);
    *(u16*)(rbp + 0x20) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142919350));
    rax = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x38) = (u16)(rbx);
    *(u16*)(rbp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)(rbx + 0x14);
    rax = (u64)((u64)(&g_rip_1429193C8));
    *(u16*)(rbp + 0x40) = (u16)(4ULL);
    rcx = (u64)(rbp + 0x18);
    *(u16*)(rbp + 0x48) = (u16)(rax);
    rax = F_1403DF430_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DF700_sub_1421BF2DA(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x18);
    rax = F_1403DDBD0_sub_1421BF2DA(rcx, rdx, r8, r9);
    rax = (u64)(u32)(rbx + 2);
    rsp = (u64)(((rsp) + (0x598ULL)));
    zf = ((u64)(((rsp) + (0x598ULL))) == 0); sf = ((u64)(((rsp) + (0x598ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14020A000_sub_142180223(u64, u64, u64, u64);
u64 F_14020A000_sub_142180780(u64, u64, u64, u64);
u64 F_142198570_sub_142180780(u64, u64, u64, u64);
u64 F_142198B20_sub_142180780(u64, u64, u64, u64);
u64 F_1421CDBB0_sub_142180780(u64, u64, u64, u64);
u64 F_1421CE120_sub_142180780(u64, u64, u64, u64);
u64 F_1421CFB40_sub_142180780(u64, u64, u64, u64);
u64 F_14020A000_sub_1421808E0(u64, u64, u64, u64);
u64 F_142182A2C_sub_142182A10(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142182EBC(u64, u64, u64, u64);
u64 F_1403DF430_sub_142182EBC(u64, u64, u64, u64);
u64 F_1403DF700_sub_142182EBC(u64, u64, u64, u64);
u64 F_14218343F_sub_142182EBC(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_142183140(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142183140(u64, u64, u64, u64);
u64 F_1403DDAB0_sub_142183140(u64, u64, u64, u64);
u64 F_1403DF430_sub_142183140(u64, u64, u64, u64);
u64 F_1403DF700_sub_142183140(u64, u64, u64, u64);
u64 F_14053AB10_sub_142183140(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142183EC0(u64, u64, u64, u64);
u64 F_1403DF430_sub_142183EC0(u64, u64, u64, u64);
u64 F_1403DF700_sub_142183EC0(u64, u64, u64, u64);
extern u8 g_rip_142911C60;
extern u8 g_rip_142911E20;
extern u8 g_rip_142911E30;
u64 F_1403DCBB0_sub_142184540(u64, u64, u64, u64);
u64 F_1403DD7C0_sub_142184540(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_142184540(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142184540(u64, u64, u64, u64);
u64 F_1403DF430_sub_142184540(u64, u64, u64, u64);
u64 F_1403DF700_sub_142184540(u64, u64, u64, u64);
u64 F_140536754_sub_142184540(u64, u64, u64, u64);
u64 F_14053AB10_sub_142184540(u64, u64, u64, u64);
u64 F_14053EE90_sub_142184540(u64, u64, u64, u64);
u64 F_140547C60_sub_142184540(u64, u64, u64, u64);
u64 F_142184140_sub_142184540(u64, u64, u64, u64);
u64 F_142184464_sub_142184540(u64, u64, u64, u64);
u64 F_1421876A0_sub_142184540(u64, u64, u64, u64);
u64 F_14020A000_sub_142184BD0(u64, u64, u64, u64);
u64 F_142184CE5_sub_142184BD0(u64, u64, u64, u64);
u64 F_142184CED_sub_142184BD0(u64, u64, u64, u64);
u64 F_142187720_sub_142184BD0(u64, u64, u64, u64);
u64 F_142185950_sub_142186099(u64, u64, u64, u64);
extern u8 g_rip_142912050;
u64 F_1421856A0_sub_142186260(u64, u64, u64, u64);
u64 F_140209E60_sub_14218662E(u64, u64, u64, u64);
u64 F_142167C90_sub_142186710(u64, u64, u64, u64);
u64 F_142185950_sub_142186710(u64, u64, u64, u64);
u64 F_142185760_sub_14218724F(u64, u64, u64, u64);
extern u8 g_rip_1429120C0;
extern u8 g_rip_1429120C1;
u64 F_1404FD1B0_sub_142188041(u64, u64, u64, u64);
extern u8 g_rip_14290D768;
u64 F_1403DF430_sub_142188160(u64, u64, u64, u64);
u64 F_1421CC860_sub_142188160(u64, u64, u64, u64);
extern u8 g_rip_142BDD8C0;
u64 F_1404E0940_sub_142189F20(u64, u64, u64, u64);
u64 F_142187BE0_sub_142189F20(u64, u64, u64, u64);
u64 F_1404E0910_sub_14218A4D0(u64, u64, u64, u64);
u64 F_1403DF700_sub_14218A676(u64, u64, u64, u64);
u64 F_1404E0910_sub_14218AD00(u64, u64, u64, u64);
u64 F_14218AD5A_sub_14218AD00(u64, u64, u64, u64);
extern u8 g_rip_1432A9C80;
extern u8 g_rip_1432AA148;
u64 F_14218BC2E_sub_14218BC15(u64, u64, u64, u64);
u64 F_14020A000_sub_14218BC93(u64, u64, u64, u64);
u64 F_14218B980_sub_14218BC93(u64, u64, u64, u64);
u64 F_142168460_sub_14218BE11(u64, u64, u64, u64);
u64 F_14020A000_sub_14218D16B(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14218D16B(u64, u64, u64, u64);
u64 F_14219F000_sub_14218D6D0(u64, u64, u64, u64);
u64 F_14219F150_sub_14218D6D0(u64, u64, u64, u64);
extern u8 g_rip_14290F480;
extern u8 g_rip_142912938;
extern u8 g_rip_142912960;
extern u8 g_rip_1429129C8;
u64 F_1403DD7C0_sub_14218D980(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_14218D980(u64, u64, u64, u64);
u64 F_1403DF430_sub_14218D980(u64, u64, u64, u64);
u64 F_1403DF700_sub_14218D980(u64, u64, u64, u64);
u64 F_14218D8A2_sub_14218D980(u64, u64, u64, u64);
u64 F_14219ED60_sub_14218D980(u64, u64, u64, u64);
extern u8 g_rip_1432AA160;
extern u8 g_rip_1432AA388;
extern u8 g_rip_1432AA390;
u64 F_1404E0940_sub_14218DBF0(u64, u64, u64, u64);
u64 F_1404E0910_sub_14218E240(u64, u64, u64, u64);
u64 F_140209E60_sub_14218F4B0(u64, u64, u64, u64);
u64 F_1404E0940_sub_14218F4B0(u64, u64, u64, u64);
u64 F_14020A000_sub_14218FBE0(u64, u64, u64, u64);
u64 F_18B1688D4_sub_14218FD82(u64, u64, u64, u64);
extern u8 g_rip_142912CD0;
u64 F_1403DF430_sub_142190760(u64, u64, u64, u64);
u64 F_1403DF700_sub_142190760(u64, u64, u64, u64);
extern u8 g_rip_142912BF0;
extern u8 g_rip_142912C40;
u64 F_1404FEE30_sub_1421914E8(u64, u64, u64, u64);
u64 F_1404FFC70_sub_1421914E8(u64, u64, u64, u64);
u64 F_142191453_sub_1421914E8(u64, u64, u64, u64);
u64 F_1421915D6_sub_1421914E8(u64, u64, u64, u64);
u64 F_1403DF430_sub_142191C50(u64, u64, u64, u64);
extern u8 g_rip_142912FF1;
u64 F_1403DDBD0_sub_142193110(u64, u64, u64, u64);
u64 F_1403DF430_sub_142193110(u64, u64, u64, u64);
u64 F_1403DF700_sub_142193110(u64, u64, u64, u64);
u64 F_1421931B2_sub_142193110(u64, u64, u64, u64);
u64 F_1421CEFF0_sub_142193110(u64, u64, u64, u64);
extern u8 g_rip_1429130B0;
u64 F_1403DDAB0_sub_142195CB2(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142195CB2(u64, u64, u64, u64);
u64 F_1403DF430_sub_142195CB2(u64, u64, u64, u64);
u64 F_1403DF700_sub_142195CB2(u64, u64, u64, u64);
u64 F_142195BD0_sub_142195CB2(u64, u64, u64, u64);
u64 F_142195EE9_sub_142195CB2(u64, u64, u64, u64);
extern u8 g_rip_1429138B0;
extern u8 g_rip_1429138E0;
extern u8 g_rip_142913944;
u64 F_1403DDAB0_sub_142197DA0(u64, u64, u64, u64);
u64 F_1403DDBD0_sub_142197DA0(u64, u64, u64, u64);
u64 F_1403DF430_sub_142197DA0(u64, u64, u64, u64);
u64 F_1403DF700_sub_142197DA0(u64, u64, u64, u64);
u64 F_1421941F0_sub_142197DA0(u64, u64, u64, u64);
u64 F_142198294_sub_142197DA0(u64, u64, u64, u64);
u64 F_1421A7900_sub_142198110(u64, u64, u64, u64);
u64 F_14020AD90_sub_1421981A0(u64, u64, u64, u64);
extern u8 g_rip_1432B0578;
u64 F_140209CE0_sub_1421985D5(u64, u64, u64, u64);
extern u8 g_rip_1432B0580;
u64 F_1404E0940_sub_1421986D0(u64, u64, u64, u64);
u64 F_1421CD440_sub_1421986D0(u64, u64, u64, u64);
u64 F_1421CDC00_sub_1421986D0(u64, u64, u64, u64);
extern u8 g_rip_1432AC630;
u64 F_140209E60_sub_142198C50(u64, u64, u64, u64);
u64 F_1404E0910_sub_142198C50(u64, u64, u64, u64);
u64 F_1404E0940_sub_142198C50(u64, u64, u64, u64);
extern u8 g_rip_1432B0590;
extern u8 g_rip_1432B0818;
u64 F_14020A000_sub_142199BC8(u64, u64, u64, u64);
u64 F_14020A000_sub_142199EFE(u64, u64, u64, u64);
extern u8 g_rip_18A916285;
u64 F_14020A000_sub_142199F80(u64, u64, u64, u64);
u64 F_1421CEAF0_sub_142199F80(u64, u64, u64, u64);
extern u8 g_rip_142913BD0;
u64 F_140209CE0_sub_14219A9B0(u64, u64, u64, u64);
extern u8 g_rip_142913BD1;
extern u8 g_rip_1432D0840;
u64 F_1404E0940_sub_14219A9F0(u64, u64, u64, u64);
u64 F_142588150_sub_14219A9F0(u64, u64, u64, u64);
extern u8 g_rip_1403D3010;
u64 F_14219C65D_sub_14219C622(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14219CC70(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14219E9A0(u64, u64, u64, u64);
u64 F_1404FF610_sub_14219E9A0(u64, u64, u64, u64);
u64 F_14219CCC0_sub_14219E9A0(u64, u64, u64, u64);
u64 F_1404FF610_sub_14219EF90(u64, u64, u64, u64);
u64 F_1404FF610_sub_14219F010(u64, u64, u64, u64);
u64 F_14051D378_sub_14219F010(u64, u64, u64, u64);
u64 F_1421A0986_sub_1421A0970(u64, u64, u64, u64);
u64 F_1415771E0_sub_1421A2162(u64, u64, u64, u64);
u64 F_1404E0920_sub_1421A24B0(u64, u64, u64, u64);
u64 F_14218F6B0_sub_1421A26A0(u64, u64, u64, u64);
extern u8 g_rip_1432F0850;
u64 F_1421A280B_sub_1421A27F4(u64, u64, u64, u64);
u64 F_142191310_sub_1421A4C00(u64, u64, u64, u64);
u64 F_1421A3F70_sub_1421A4C00(u64, u64, u64, u64);
u64 F_1421A5070_sub_1421A5370(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421A58F0(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421A6A10(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421A6C60(u64, u64, u64, u64);
extern u8 g_rip_1432F3300;
u64 F_1404E0910_sub_1421A8420(u64, u64, u64, u64);
u64 F_1421B4400_sub_1421A8500(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1421A9420(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421A9420(u64, u64, u64, u64);
u64 F_1421B2A40_sub_1421A9420(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421AA206(u64, u64, u64, u64);
u64 F_1421AA3D8_sub_1421AA270(u64, u64, u64, u64);
u64 F_1421AE290_sub_1421AEFB0(u64, u64, u64, u64);
u64 F_1421AF04F_sub_1421AEFB0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421AF2F0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1421B2250(u64, u64, u64, u64);
u64 F_1403DD9A0_sub_1421B2E10(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421B2E10(u64, u64, u64, u64);
u64 F_1421CC860_sub_1421B2E10(u64, u64, u64, u64);
extern u8 g_rip_142917DC0;
u64 F_1403DDBD0_sub_1421B4460(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421B4460(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421B4460(u64, u64, u64, u64);
u64 F_1421B4060_sub_1421B4460(u64, u64, u64, u64);
u64 F_1421B45A3_sub_1421B4460(u64, u64, u64, u64);
u64 F_142190410_sub_1421B49F0(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421B5310(u64, u64, u64, u64);
u64 F_140209CE0_sub_1421B5321(u64, u64, u64, u64);
u64 F_1404E0940_sub_1421B5321(u64, u64, u64, u64);
u64 F_1421CCC30_sub_1421B71CF(u64, u64, u64, u64);
u64 F_14212C540_sub_1421B7200(u64, u64, u64, u64);
u64 F_140371570_sub_1421B7F6F(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421B7F6F(u64, u64, u64, u64);
u64 F_1421B83B5_sub_1421B8390(u64, u64, u64, u64);
u64 F_1401FE120_sub_1421B8740(u64, u64, u64, u64);
u64 F_14020A000_sub_1421B8740(u64, u64, u64, u64);
u64 F_1404F1360_sub_1421B8740(u64, u64, u64, u64);
u64 F_1421B82C0_sub_1421B8740(u64, u64, u64, u64);
extern u8 g_rip_142918A40;
u64 F_1403DDBD0_sub_1421B89C0(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421B89C0(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421B89C0(u64, u64, u64, u64);
extern u8 g_rip_142918920;
u64 F_1403DDBD0_sub_1421BA178(u64, u64, u64, u64);
u64 F_1403DF430_sub_1421BA178(u64, u64, u64, u64);
u64 F_1403DF700_sub_1421BA178(u64, u64, u64, u64);
u64 F_1421876A0_sub_1421BA178(u64, u64, u64, u64);
u64 F_1421CCE20_sub_1421BA178(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421BB19D(u64, u64, u64, u64);
u64 F_1404E0910_sub_1421BB300(u64, u64, u64, u64);
u64 F_1421670C0_sub_1421BB300(u64, u64, u64, u64);
u64 F_142167CF0_sub_1421BB3C0(u64, u64, u64, u64);
u64 F_1421B9040_sub_1421BB3C0(u64, u64, u64, u64);
u64 F_14020A000_sub_1421BBB10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_1421BBE33(u64, u64, u64, u64);
u64 F_1421BBE4D_sub_1421BBE33(u64, u64, u64, u64);
extern u8 g_rip_142918C21;
extern u8 g_rip_142918C20;
extern u8 g_rip_142918C98;
extern u8 g_rip_142918F40;

u64 sub_142180223(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbp + 0x118));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180234;
    rax = F_14020A000_sub_142180223(rcx, rdx, r8, r9);
    L_142180234:;
    rcx = (u64)(*(u16*)(rbp + 0xd0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180245;
    rax = F_14020A000_sub_142180223(rcx, rdx, r8, r9);
    L_142180245:;
    rcx = (u64)(*(u16*)(rbp + 0x98));
    return rax;
}

u64 sub_1421804B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142180780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(1ULL);
    rax = F_1421CDBB0_sub_142180780(rcx, rdx, r8, r9);
    rdx = (u64)(rbp + 0x70);
    rcx = (u64)(rbp + 0xf0);
    rax = F_1421CE120_sub_142180780(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0xd8));
    r14 = (u64)(u32)((u8)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421807B2;
    rax = F_14020A000_sub_142180780(rcx, rdx, r8, r9);
    L_1421807B2:;
    rcx = (u64)(*(u16*)(rbp + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421807C3;
    rax = F_14020A000_sub_142180780(rcx, rdx, r8, r9);
    L_1421807C3:;
    { u8 _r = (u8)((u8)(r14)) & (u8)((u8)(r14)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r14 = (u64)(*(u16*)(rsp + 0x4b8));
    if (zf) goto L_1421807DC;
    rcx = (u64)(rbp + 0xf0);
    rax = F_1421CFB40_sub_142180780(rcx, rdx, r8, r9);
    L_1421807DC:;
    rcx = (u64)(u32)(0x20ULL);
    rax = F_142198B20_sub_142180780(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180841;
    rdx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rcx)))); rcx = (u64)(u32)(_xt); }
    rcx = (u64)(rbp + 0xf0);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    r9 = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    r8 = (u64)(r15);
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rax);
    rax = F_142198570_sub_142180780(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    r13 = (u64)(u32)(1ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180844;
    rcx = (u64)(u32)((u32)(r13));
    { u64 _xt = (u64)(*(u16*)(rax + 8)); *(u16*)(rax + 8) = (u16)((_xt + ((u32)(rcx)))); rcx = (u64)(u32)(_xt); }
    goto L_142180844;
    L_142180841:;
    rsi = (u64)(rdi);
    L_142180844:;
    rdx = (u64)(*(u16*)(r12));
    rbx = (u64)(u32)(0xffffffffULL);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180879;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rbx));
    { u64 _xt = (u64)(*(u16*)(rdx)); *(u16*)(rdx) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142180879;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdx - 8);
    if (zf) { rcx = (u64)(rdi); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142180879;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(rbx + 2);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142180879:;
    *(u16*)(r12) = (u16)(rsi);
    { u8 _r = (u8)((u8)(r13)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421808B1;
    rax = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421808B1;
    rcx = (u64)(rax + 8);
    { u64 _xt = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)((_xt + ((u32)(rbx)))); rbx = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rbx - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421808B1;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421808B1;
    rcx = (u64)(((rcx) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_1421808B1;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421808B1:;
    rcx = (u64)(*(u16*)(rbp + 0x158));
    r15 = (u64)(*(u16*)(rsp + 0x4b0));
    r13 = (u64)(*(u16*)(rsp + 0x4c0));
    r12 = (u64)(*(u16*)(rsp + 0x4f8));
    rsi = (u64)(*(u16*)(rsp + 0x4f0));
    return rax;
}

u64 sub_1421808E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421808EA;
    rax = F_14020A000_sub_1421808E0(rcx, rdx, r8, r9);
    L_1421808EA:;
    rcx = (u64)(*(u16*)(rbp + 0x110));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_142180EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x80);
    rsp = (u64)(((rsp) - (0x180ULL)));
    zf = ((u64)(rsp) == (u64)(0x180ULL)); cf = ((u64)(rsp) < (u64)(0x180ULL)); sf = ((u64)(((rsp) - (0x180ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x140));
    r13 = (u64)(rcx);
    return rax;
}

u64 sub_14218124B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(r15);
    *(u16*)(rsp + 0x35) = (u16)((u32)(rcx));
    r9 = (u64)(rbp + 0x60);
    *(u16*)(rsp + 0x39) = (u16)((u16)(rcx));
    return rax;
}

u64 sub_1421812A4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x34) = (u16)(xmm[2]);
    return rax;
}

u64 sub_1421826A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x250) = (u16)(0ULL);
    r8 = (u64)(u32)(0x24eULL);
    *(u16*)(rbp + 0x260) = (u16)(rax);
    *(u16*)(rbp + 0x258) = (u16)(4ULL);
    return rax;
}

u64 sub_142182A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rcx = (u64)(*(u16*)(rcx + 0x1b8));
    rcx = (u64)(((rcx) + (*(u16*)(rdx))));
    zf = ((u64)(((rcx) + (*(u16*)(rdx)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_142182A2C_sub_142182A10(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx + 0x1b0));
    return rax;
}

u64 sub_142182E90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429119E0));
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x58) = (u16)(4ULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rcx = (u64)(rbp - 0x80);
    rax = (u64)((u64)(&g_rip_142911A50));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x85ULL);
    return rax;
}

u64 sub_142182EBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0x48ULL);
    *(u16*)(rbp - 0x80) = (u16)((u32)(rsi));
    *(u16*)(rbp - 0x60) = (u16)(rsi);
    rax = F_1403DF430_sub_142182EBC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DF700_sub_142182EBC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DDBD0_sub_142182EBC(rcx, rdx, r8, r9);
    *(u16*)(r14) = (u16)(2ULL);
    *(u16*)(r14 + 8) = (u16)(rsi);
    *(u16*)(r14 + 0x10) = (u16)(rsi);
    *(u16*)(r14 + 0x18) = (u16)((u32)(rsi));
    *(u8*)(r14 + 0x1c) = (u8)((u8)(rsi));
    return F_14218343F_sub_142182EBC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142182EF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x8d480000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x8d480000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x8d480000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x78ec55ULL)));
    zf = ((u32)((((u32)(rax)) + (0x78ec55ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x78ec55ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x528) = (u16)(rbx);
    return rax;
}

u64 sub_142183140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x73)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0x78ea48ULL)));
    zf = ((u32)((((u32)(rax)) + (0x78ea48ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x78ea48ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = (u64)(rbp - 0x48);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142911A50));
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u16*)(rbp - 0x58) = (u16)(4ULL);
    rax = F_1403DF430_sub_142183140(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r15 + 0x30));
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DDAB0_sub_142183140(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(rax);
    rax = F_14053AB10_sub_142183140(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_142183140(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142183140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DF700_sub_142183140(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    return rax;
}

u64 sub_142183EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142911A50));
    *(u16*)(rsp + 0x70) = (u16)(r14);
    r8 = (u64)(u32)(0x15aULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    rax = F_1403DF430_sub_142183EC0(rcx, rdx, r8, r9);
    rdx = (u64)(r12);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DD9A0_sub_142183EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142183EC0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    return rax;
}

u64 sub_142184140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x170);
    rsp = (u64)(((rsp) - (0x270ULL)));
    zf = ((u64)(rsp) == (u64)(0x270ULL)); cf = ((u64)(rsp) < (u64)(0x270ULL)); sf = ((u64)(((rsp) - (0x270ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142184540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_142184749;
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1421846CD;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1421846CD;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x8001ULL);
    rcx = (u64)(r15);
    rax = F_1403DCBB0_sub_142184540(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14218464B;
    rax = F_140536754_sub_142184540(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    r8 = (u64)(u32)(0x1d7ULL);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rdx = (u64)((u64)(&g_rip_1429119E0));
    *(u16*)(rsp + 0x70) = (u16)(r14);
    rdi = (u64)(u32)(*(u16*)(rax));
    rcx = (u64)(rsp + 0x50);
    rax = (u64)((u64)(&g_rip_142911E30));
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142911A50));
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = F_1403DF430_sub_142184540(rcx, rdx, r8, r9);
    rdx = (u64)(r15);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DD9A0_sub_142184540(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(rax);
    rax = F_14053AB10_sub_142184540(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_142184540(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rax);
    rax = F_1403DD7C0_sub_142184540(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142184540(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_142184540(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(r14);
    rax = (u64)(rsi);
    *(u16*)(rsi + 0x10) = (u16)(r14);
    *(u16*)(rsi + 0x18) = (u16)((u32)(r14));
    *(u8*)(rsi + 0x1c) = (u8)((u8)(r14));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142184638;
    *(u16*)(rsi) = (u16)(5ULL);
    goto L_14218475C;
    L_142184638:;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r14 = (r14 & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r14 = (u64)(u32)((((u32)(r14)) + (0xeULL)));
    zf = ((u32)((((u32)(r14)) + (0xeULL))) == 0); sf = ((u32)((((u32)(r14)) + (0xeULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)((u32)(r14));
    goto L_14218475C;
    L_14218464B:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(rdx + 2);
    rax = F_14053EE90_sub_142184540(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    { u64 _a = (u64)(r8), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14218467D;
    rax = F_140536754_sub_142184540(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x1ebULL);
    rdi = (u64)(u32)(*(u16*)(rax));
    rax = (u64)((u64)(&g_rip_142911C60));
    return F_142184464_sub_142184540(rcx, rdx, r8, r9);
    L_14218467D:;
    xmm[0] = (u64)(*(u16*)(rbx));
    r9 = (u64)(*(u16*)(r14 + 0x38));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_142184140_sub_142184540(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rcx = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    *(u16*)(rsp + 0x38) = (u16)((u32)(r14));
    *(u8*)(rsp + 0x3c) = (u8)((u8)(r14));
    rax = F_140547C60_sub_142184540(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    goto L_142184759;
    L_1421846CD:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x68) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142911E20));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429119E0));
    rax = (u64)(rbp - 0x78);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rcx = (u64)(rsp + 0x50);
    rax = (u64)((u64)(&g_rip_142911A50));
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    r8 = (u64)(u32)(0x1ccULL);
    *(u16*)(rbp - 0x80) = (u16)(rax);
    rax = F_1403DF430_sub_142184540(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rdx = (u64)(rbx);
    rax = F_1421876A0_sub_142184540(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_142184540(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_142184540(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(2ULL);
    L_142184749:;
    *(u8*)(rsi + 0x1c) = (u8)((u8)(r14));
    *(u16*)(rsi + 0x18) = (u16)((u32)(r14));
    *(u16*)(rsi + 0x10) = (u16)(r14);
    *(u16*)(rsi + 8) = (u16)(r14);
    L_142184759:;
    rax = (u64)(rsi);
    L_14218475C:;
    r11 = (u64)(rsp + 0x290);
    return rax;
}

u64 sub_142184BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)((((u8)(*(u8*)(rax - 0x7b)) >> ((0xdbULL) & 7)) | ((u8)(*(u8*)(rax - 0x7b)) << ((8 - ((0xdbULL) & 7)) & 7))));
    if (zf) goto L_142184BDE;
    rcx = (u64)(rbx);
    rax = F_14020A000_sub_142184BD0(rcx, rdx, r8, r9);
    L_142184BDE:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    return F_142184CED_sub_142184BD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(r14)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x220) = (u16)(r12);
    r12 = (u64)(*(u16*)(rbp + 0x50));
    *(u16*)(rsp + 0x40) = (u16)(r12);
    if (!zf) goto L_142184C21;
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rsi) = (u16)(xmm[0]);
    *(u16*)(rsi + 0x10) = (u16)(xmm[1]);
    return F_142184CE5_sub_142184BD0(rcx, rdx, r8, r9);
    L_142184C21:;
    rcx = (u64)(r14 + 0x20);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x50);
    rax = F_142187720_sub_142184BD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x48));
    return rax;
}

u64 sub_1421854C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(r8);
    *(u16*)(r8) = (u16)(rax);
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)((u64)(&g_rip_1432A3B10));
    return rax;
}

u64 sub_1421855C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_142185730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_142185914(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r9 + 8) = (u16)(rcx);
    *(u16*)(r14) = (u16)(r12);
    rcx = (u64)(*(u16*)(r15));
    *(u16*)(r9 + 0x10) = (u16)(rcx);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(r9 + 0x18) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142185934;
    { u64 _xt = (u64)(*(u16*)(rax + 0xc)); *(u16*)(rax + 0xc) = (u16)((_xt + ((u32)(rdi)))); rdi = (u64)(u32)(_xt); }
    L_142185934:;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rax = (u64)(r9);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_142185AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x93) = (u16)(((*(u16*)(rax - 0x93)) + ((u32)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rax - 0x83) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_142185F1E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u64*)rsp); rsp += 8;
    rdx = (u64)(rdi + 0x58);
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(rbp + 0x37)); *(u16*)(rbp + 0x37) = (u16)(_xt); }
    rax = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(u32)(*(u16*)(rbx - 4));
    *(u16*)(rdi - 8) = (u16)((u32)(rax));
    *(u16*)(rdi - 4) = (u16)((u32)(rcx));
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(rdi) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rdi + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x20));
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rdi + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rbx + 0x40));
    *(u16*)(rdi + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rdi + 0x50) = (u16)(xmm[1]);
    rax = (u64)(*(u16*)(rdi + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142185F76;
    rax = (u64)(*(u16*)(rax));
    { u64 _xt = (u64)(rax); rax = (u64)(*(u16*)(rdx)); *(u16*)(rdx) = (u16)(_xt); }
    *(u16*)(rdi + 0x40) = (u16)(rdx);
    L_142185F76:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    return rax;
}

u64 sub_14218603E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28) = (u16)(rdx);
    *(u16*)(rcx + 0x30) = (u16)(rdx);
    *(u16*)(rcx + 0x38) = (u16)(rdx);
    *(u16*)(rcx + 0x40) = (u16)(rdx);
    return rax;
}

u64 sub_142186099(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_142185950_sub_142186099(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rdi + 0x10) = (u16)(rcx);
    *(u16*)(rdi + 0x18) = (u16)(rdx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421860F2;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421860F2;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421860F2;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421860F2:;
    rbx = (u64)(*(u16*)(rsp + 0x28));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142186126;
    rax = (u64)(u32)((u32)(rsi));
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142186126;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rbx + 0xc)); *(u16*)(rbx + 0xc) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142186126;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_142186126:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x83ULL)));
    zf = ((u8)((((u8)(rax)) | (0x83ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x83ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) ^ (*(u16*)(rdx + rsi*8))));
    zf = ((u32)((((u32)(rsp)) ^ (*(u16*)(rdx + rsi*8)))) == 0); sf = ((u32)((((u32)(rsp)) ^ (*(u16*)(rdx + rsi*8)))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_142186260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(*(u8*)(rsp + 0x30));
    rax = (u64)((u64)(&g_rip_142912050));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x48));
    rdx = (u64)(*(u16*)(rbx + 0x50));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421856A0_sub_142186260(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14218640B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_14218662E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142186644;
    rdx = (u64)(u32)(0xa0ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14218662E(rcx, rdx, r8, r9);
    L_142186644:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_142186710(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x4c8d4808ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142911FB8));
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rdx = (u64)(r13);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rsp + 0x70) = (u16)(r15);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    *(u16*)(rbx + 0x18) = (u16)(rbp);
    rax = F_142185950_sub_142186710(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(rbp - 1);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)(*(u16*)(rax + 8));
    *(u16*)(rax) = (u16)(rbp);
    *(u16*)(rax + 8) = (u16)(rbp);
    rdi = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx + 0x10) = (u16)(rcx);
    *(u16*)(rbx + 0x18) = (u16)(rdx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218678A;
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14218678A;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14218678A;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_14218678A:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421867C1;
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421867C1;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u64 _xt = (u64)(*(u16*)(rdi + 0xc)); *(u16*)(rdi + 0xc) = (u16)((_xt + ((u32)(r15)))); r15 = (u64)(u32)(_xt); }
    rax = (u64)(u32)(r15 - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421867C1;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    L_1421867C1:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x68));
    goto L_1421867D9;
    rbx = (u64)(rbp);
    L_1421867D9:;
    rcx = (u64)(*(u16*)(r13 + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218680D;
    rdx = (u64)(rbx);
    rax = F_142167C90_sub_142186710(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218680D;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421867FA;
    *(u16*)(r14) = (u16)(2ULL);
    L_1421867FA:;
    *(u16*)(rsi) = (u16)(rbp);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142186810;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    goto L_142186810;
    L_14218680D:;
    *(u16*)(rsi) = (u16)(rbx);
    L_142186810:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1421868F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)(rax);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_1421868F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x46881846) = (u8)(((*(u8*)(rcx + 0x46881846)) + ((u8)(r9)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xe9ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)(rcx);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x28));
    rdx = (u64)(rsp + 0x20);
    r8 = (u64)(r14);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_142186EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x70);
    return rax;
}

u64 sub_142186EC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rbx));
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x57ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x57ULL) & 7)) & 7))));
    *(u8*)(rcx + 0x66652444) = (u8)((((u8)(*(u8*)(rcx + 0x66652444)) >> ((0x89ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x66652444)) << ((8 - ((0x89ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x69ULL)));
    zf = ((u8)((((u8)(rax)) & (0x69ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x69ULL))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(rcx);
    *(u8*)(rsp + 0x6b) = (u8)((u8)(rax));
    xmm[1] = (u64)(0);
    return rax;
}

u64 sub_142187086(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    cf = ((u32)((u32)(rax)) >> ((0xdULL) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << ((0xdULL) & 31))));
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbp - 0x68) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x80));
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x70));
    *(u16*)(rbp - 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x60));
    return rax;
}

u64 sub_14218724A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_14218724F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    rax = F_142185760_sub_14218724F(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14218771F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax - 0x75);
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x3b))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x3b)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rcx + 0x3b)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0xc) = (u8)(((*(u8*)(rsi + 0xc)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rsi + 0xc)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + 0xc)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(0ULL);
    rax = (u64)(rdx);
    return rax;
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rax = (u64)(r8); }
    *(u16*)(rdx + 8) = (u16)(rax);
    return rax;
}

u64 sub_142187771(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x87501f8) = (u8)(((*(u8*)(rbx + 0x87501f8)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x87501f8)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x87501f8)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_142187A8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x33) = (u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x33)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)((((u16)(*(u16*)(rax - 0x73)) >> ((0x49ULL) & 15)) | ((u16)(*(u16*)(rax - 0x73)) << ((16 - ((0x49ULL) & 15)) & 15))));
    *(u16*)(rcx + rbp*2 - 0x38) = (u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142187DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)((u64)(&g_rip_1429120C1));
    rax = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    L_142187DB2:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142187DB2;
    r8 = (u64)((u64)(&g_rip_1429120C0));
    *(u16*)(rsp + 0x20) = (u16)(0x69ULL);
    return rax;
}

u64 sub_142187FC6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + rbp*2 - 0x38) = (u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142188041(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x4640);
    rax = (u64)(u32)(0x4740ULL);
    rax = F_1404FD1B0_sub_142188041(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    *(u16*)(rsp + 0x4730) = (u16)(xmm[6]);
    r13 = (u64)(r9);
    *(u16*)(rsp + 0x28) = (u16)(0xcULL);
    rsi = (u64)(rdx);
    *(u16*)(rsp + 0x4720) = (u16)(xmm[7]);
    r12 = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(0x20ULL);
    return rax;
}

u64 sub_142188160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 0x48000001)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(rbp + 0x198);
    rax = (u64)((u64)(&g_rip_14290D768));
    *(u16*)(rbp + 0x1b8) = (u16)(r14);
    r8 = (u64)(u32)(0x150ULL);
    *(u16*)(rbp + 0x1c8) = (u16)(rax);
    *(u16*)(rbp + 0x1c0) = (u16)(4ULL);
    rax = F_1403DF430_sub_142188160(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1421CC860_sub_142188160(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421885F6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x3f0));
    r11 = (u64)(r12);
    *(u16*)(rbp + 0x188) = (u16)(rax);
    r11 = (u64)(u32)((((u32)(r11)) & (0x1ffULL)));
    zf = ((u32)((((u32)(r11)) & (0x1ffULL))) == 0); sf = ((u32)((((u32)(r11)) & (0x1ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x200ULL);
    r10 = (u64)(r12);
    rax = (u64)(((rax) - (r11)));
    zf = ((u64)(rax) == (u64)(r11)); cf = ((u64)(rax) < (u64)(r11)); sf = ((u64)(((rax) - (r11))) >> (63)) & 1; of = 0;
    r10 = (u64)(((r10) >> (9ULL)));
    zf = ((u64)(((r10) >> (9ULL))) == 0); sf = ((u64)(((r10) >> (9ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_142189A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + 0x18));
    r8 = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x50) = (u16)(rax);
    *(u16*)(rsp + 0x25) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rbx = (u64)(rdx);
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 0x20));
    *(u16*)(rsp + 0x68) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx + 0x28));
    rcx = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x24) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(&g_rip_142BDD8C0));
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142189F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << (4ULL)));
    zf = ((u32)((((u32)(rdx)) << (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) + (*(u16*)(rbx + 0x10))));
    zf = ((u64)(((r10) + (*(u16*)(rbx + 0x10)))) == 0); sf = ((u64)(((r10) + (*(u16*)(rbx + 0x10)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x30);
    *(u16*)(rbx + 0x28) = (u16)(rdx);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    rbp = (u64)(u32)(*(u16*)(r10 + 8));
    rdi = (u64)(*(u16*)(r10));
    *(u16*)(r10) = (u16)(0ULL);
    rax = F_1404E0940_sub_142189F20(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142189F74;
    r8 = (u64)(rbx);
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_142187BE0_sub_142189F20(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142189F74;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142189F74:;
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx + 0x30);
    return rax;
}

u64 sub_14218A0E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x16) = (u8)(((*(u8*)(rbx + rcx*4 - 0x16)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x16)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x16)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rcx + 0x18));
    rsi = (u64)(rcx);
    rbp = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(r12), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14218A170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (cf) { rax = (u64)(u32)((u32)(rcx)); }
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14218A4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x43) = (u8)(((*(u8*)(rbp + 0x43)) << (0x48ULL)));
    zf = ((u8)(((*(u8*)(rbp + 0x43)) << (0x48ULL))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x43)) << (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rbp));
    rdi = (u64)(u32)((((u32)(rdi)) & (0xfULL)));
    zf = ((u32)((((u32)(rdi)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rdi)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x601ULL)));
    zf = ((u64)(((rdi) + (0x601ULL))) == 0); sf = ((u64)(((rdi) + (0x601ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) << (4ULL)));
    zf = ((u64)(((rdi) << (4ULL))) == 0); sf = ((u64)(((rdi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (r15)));
    zf = ((u64)(((rdi) + (r15))) == 0); sf = ((u64)(((rdi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 8);
    rax = F_1404E0910_sub_14218A4D0(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbp);
    { u8 _r = (u8)(*(u8*)(rbx + r15 + 0x18)) & (u8)(6ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14218A676(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x25ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x25ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x25ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403DF700_sub_14218A676(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218A740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u8)(rdx));
    rsi = (u64)(rdx);
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rcx)));
    zf = ((u64)(((rdi) + (rcx))) == 0); sf = ((u64)(((rdi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218A960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    return rax;
}

u64 sub_14218AB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdi));
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbx = (u64)(((rbx) + (0x601ULL)));
    zf = ((u64)(((rbx) + (0x601ULL))) == 0); sf = ((u64)(((rbx) + (0x601ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbx + 8);
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_14218ACF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u8)(rdx));
    return rax;
}

u64 sub_14218AD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(((rsi) << (5ULL)));
    zf = ((u64)(((rsi) << (5ULL))) == 0); sf = ((u64)(((rsi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14218AD1A;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14218AD1A:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(rdi);
    rbx = (u64)(u32)((((u32)(rbx)) & (0xfULL)));
    zf = ((u32)((((u32)(rbx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbx = (u64)(((rbx) + (0x601ULL)));
    zf = ((u64)(((rbx) + (0x601ULL))) == 0); sf = ((u64)(((rbx) + (0x601ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) << (4ULL)));
    zf = ((u64)(((rbx) << (4ULL))) == 0); sf = ((u64)(((rbx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbx + 8);
    rcx = (u64)(rbp);
    rax = F_1404E0910_sub_14218AD00(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14218AD51;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14218AD5A_sub_14218AD00(rcx, rdx, r8, r9);
    L_14218AD51:;
    rbx = (u64)(u32)(*(u16*)(rsi + 0x18));
    rbx = (u64)(u32)((((u32)(rbx)) >> (3ULL)));
    zf = ((u32)((((u32)(rbx)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) & (1ULL)));
    zf = ((u8)((((u8)(rbx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rbx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218B0DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(((rdi) + (0x201ULL)));
    zf = ((u64)(((rdi) + (0x201ULL))) == 0); sf = ((u64)(((rdi) + (0x201ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218B555(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) << (4ULL)));
    zf = ((u64)(((rsi) << (4ULL))) == 0); sf = ((u64)(((rsi) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rsi + 8);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14218B905(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x90) = (u16)(rax);
    *(u16*)(rcx + 0x98) = (u16)(rax);
    *(u16*)(rcx + 0xa0) = (u16)(rax);
    *(u16*)(rcx + 0xa8) = (u16)(rax);
    return rax;
}

u64 sub_14218B91C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x48000000) = (u16)(((*(u16*)(rax + 0x48000000)) - (0xb08189ULL)));
    zf = ((u16)(*(u16*)(rax + 0x48000000)) == (u16)(0xb08189ULL)); cf = ((u16)(*(u16*)(rax + 0x48000000)) < (u16)(0xb08189ULL)); sf = ((u16)(((*(u16*)(rax + 0x48000000)) - (0xb08189ULL))) >> (15)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218BAA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x128);
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(rcx + 0x130);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14218BAC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x4c0) = (u16)(rdx);
    *(u16*)(rbx + 0x4c8) = (u16)((u32)(rdx));
    goto L_14218BAD2;
    rbx = (u64)(rdx);
    L_14218BAD2:;
    rax = (u64)(*(u16*)(&g_rip_1432AA148));
    *(u16*)(rbx + 0x4c0) = (u16)(rax);
    rax = (u64)(rbx + 0x130);
    *(u16*)(&g_rip_1432AA148) = (u16)(rbx);
    rcx = (u64)(rax + 0x130);
    *(u16*)(rax - 0x130) = (u16)(rax);
    *(u16*)(rax - 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x128) = (u16)(rbx);
    rax = (u64)(((rax) + (0x260ULL)));
    zf = ((u64)(((rax) + (0x260ULL))) == 0); sf = ((u64)(((rax) + (0x260ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x128) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432A9C80));
    return rax;
}

u64 sub_14218BC15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    return F_14218BC2E_sub_14218BC15(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1432A9C80) = (u16)(rax);
    return rax;
}

u64 sub_14218BC93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdx);
    rax = F_14218B980_sub_14218BC93(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x90));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218BCAE;
    rax = F_14020A000_sub_14218BC93(rcx, rdx, r8, r9);
    L_14218BCAE:;
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_14218BE11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_142168460_sub_14218BE11(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218C1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { i32 _d = (i32)(*(u8*)(rsi + 7)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14218C1CA;
    r13 = (u64)(((r13) + (rdx)));
    zf = ((u64)(((r13) + (rdx))) == 0); sf = ((u64)(((r13) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    L_14218C1CA:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    r12 = (u64)(((r12) + (0x18ULL)));
    zf = ((u64)(((r12) + (0x18ULL))) == 0); sf = ((u64)(((r12) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rbp + 0x220));
    return rax;
}

u64 sub_14218C1D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    return rax;
}

u64 sub_14218D16B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rax);
    rax = F_1404FEE30_sub_14218D16B(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)(rbp);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218D18D;
    rax = F_14020A000_sub_14218D16B(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 8));
    L_14218D18D:;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    r8 = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_14218D2FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    *(u16*)(rsp + 0xc8) = (u16)(rdi);
    return rax;
}

u64 sub_14218D6D0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rbx = (u64)(r9);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)(rbx);
    rdi = (u64)(u32)((u32)(r8));
    *(u16*)(rcx + 0x10018) = (u16)(rbp);
    rsi = (u64)(rdx);
    *(u16*)(rcx + 0x20138) = (u16)(rbp);
    r14 = (u64)(rcx);
    rax = F_14219F000_sub_14218D6D0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    *(u16*)(r14 + 0x20140) = (u16)(rax);
    rcx = (u64)(rax);
    rax = F_14219F150_sub_14218D6D0(rcx, rdx, r8, r9);
    rax = (u64)(rsi);
    *(u8*)(r14 + 0x10020) = (u8)(1ULL);
    rax = (u64)(((rax) >> (0x38ULL)));
    zf = ((u64)(((rax) >> (0x38ULL))) == 0); sf = ((u64)(((rax) >> (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x10021) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x30ULL)));
    zf = ((u64)(((rax) >> (0x30ULL))) == 0); sf = ((u64)(((rax) >> (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x10022) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x28ULL)));
    zf = ((u64)(((rax) >> (0x28ULL))) == 0); sf = ((u64)(((rax) >> (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x10023) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x20ULL)));
    zf = ((u64)(((rax) >> (0x20ULL))) == 0); sf = ((u64)(((rax) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x10024) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x18ULL)));
    zf = ((u64)(((rax) >> (0x18ULL))) == 0); sf = ((u64)(((rax) >> (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x10025) = (u8)((u8)(rax));
    rax = (u64)(rsi);
    rax = (u64)(((rax) >> (0x10ULL)));
    zf = ((u64)(((rax) >> (0x10ULL))) == 0); sf = ((u64)(((rax) >> (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(r14 + 0x10026) = (u8)((u8)(rax));
    return rax;
}

u64 sub_14218D980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14218D9B7;
    { u16 _a = (u16)(*(u16*)(rbp + 0x1d0)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_14218D9B7;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218D9E7;
    rax = (u64)(*(u16*)(r12));
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + (rax)));
    zf = ((u16)(((*(u16*)(rbx + 8)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14218D99C:;
    rdi = (u64)(*(u16*)(rsp + 0x278));
    rsp = (u64)(((rsp) + (0x280ULL)));
    zf = ((u64)(((rsp) + (0x280ULL))) == 0); sf = ((u64)(((rsp) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14218D9B7:;
    r9 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(rbx + 0x10020);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rbx + 0x18);
    rax = F_14219ED60_sub_14218D980(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_14218DA06;
    *(u16*)(rbx + 0x20138) = (u16)(rdi);
    rcx = (u64)(rsi);
    *(u16*)(rbx + 0x10018) = (u16)(rsi);
    L_14218D9E7:;
    r8 = (u64)(*(u16*)(rbp + 0x1e0));
    r9 = (u64)(*(u16*)(rsp + 0x28));
    r10 = (u64)(*(u16*)(rbp + 0x1c8));
    r11 = (u64)(*(u16*)(rbp + 0x1d8));
    return F_14218D8A2_sub_14218D980(rcx, rdx, r8, r9);
    L_14218DA06:;
    rax = (u64)((u64)(&g_rip_1429129C8));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142912960));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_14290F480));
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    r8 = (u64)(u32)(0x78ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    rax = F_1403DF430_sub_14218D980(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DD7C0_sub_14218D980(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_14218D980(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_14218D980(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_14218D99C;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142912938));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142912960));
    rax = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    r8 = (u64)(u32)(rsi + 0x3e);
    rax = (u64)((u64)(&g_rip_14290F480));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14218DBF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x220) = (u16)(rdx);
    *(u16*)(rbx + 0x228) = (u16)((u32)(rdx));
    goto L_14218DC02;
    rbx = (u64)(rdx);
    L_14218DC02:;
    rax = (u64)(*(u16*)(&g_rip_1432AA388));
    *(u16*)(rbx + 0x220) = (u16)(rax);
    rax = (u64)(rbx + 0x88);
    *(u16*)(&g_rip_1432AA388) = (u16)(rbx);
    rcx = (u64)(rax + 0x88);
    *(u16*)(rax - 0x88) = (u16)(rax);
    *(u16*)(rax - 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x80) = (u16)(rbx);
    rax = (u64)(((rax) + (0x110ULL)));
    zf = ((u64)(((rax) + (0x110ULL))) == 0); sf = ((u64)(((rax) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x80) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432AA160));
    *(u16*)(rbx + 0x198) = (u16)(rax);
    *(u16*)(rbx + 0x218) = (u16)(rbx);
    *(u16*)(&g_rip_1432AA160) = (u16)(rbx);
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_1432AA160) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218DC82;
    *(u16*)(rax + 0x228) = (u16)((*(u16*)(rax + 0x228)) + 1); zf = ((u16)(*(u16*)(rax + 0x228)) == 0);
    L_14218DC82:;
    rcx = (u64)((u64)(&g_rip_1432AA390));
    rax = F_1404E0940_sub_14218DBF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14218DDA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (0xccccccfeULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xccccccfeULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xccccccfeULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14218DDB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x78)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14218E210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x78)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14218E240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1432AA430));
    rax = F_1404E0910_sub_14218E240(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_1432AA3A0));
    return rax;
}

u64 sub_14218F4B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14218F4B0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0x108)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14218F4DB;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218F4CC;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218F4DE;
    L_14218F4CC:;
    *(u16*)(&g_rip_1432AB070) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_14218F4DE;
    L_14218F4DB:;
    rdx = (u64)(rcx);
    L_14218F4DE:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14218F4B0;
    rdx = (u64)(u32)(0x1110ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_14218F4B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432AC180));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_14218F4B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1432AB070));
    rcx = (u64)((u64)(&g_rip_1432AC180));
    return rax;
}

u64 sub_14218FBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(((i32)(*(u16*)(rax)) * (i32)(0x48ULL)));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14218FBEC;
    rax = F_14020A000_sub_14218FBE0(rcx, rdx, r8, r9);
    L_14218FBEC:;
    rdi = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rbx + 0x30) = (u16)(rbp);
    *(u16*)(rbx + 0x38) = (u16)(rbp);
    return rax;
}

u64 sub_14218FD82(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_18B1688D4_sub_14218FD82(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14218FD96;
    rdi = (u64)(u32)(0x20000ULL);
    L_14218FD96:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)((u64)(&g_rip_142912B61));
    rcx = (u64)(u32)(0x44ULL);
    return rax;
}

u64 sub_14219039D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x894854ddULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdi = (u64)(r8);
    return rax;
}

u64 sub_14219054C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x39) = (u8)((((u8)(*(u8*)(rax - 0x39)) >> ((0x44ULL) & 7)) | ((u8)(*(u8*)(rax - 0x39)) << ((8 - ((0x44ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142912CD0));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    return rax;
}

u64 sub_142190563(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(rcx));
    rdx = (u64)((u64)(&g_rip_142912B60));
    return rax;
}

u64 sub_142190760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x244c8948ULL);
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_142912BC8));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x335ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_142190760(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_142190760(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421914E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    r8 = (u64)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 0x68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142191510;
    rcx = (u64)(r15 + 1);
    rax = F_1404FFC70_sub_1421914E8(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142191510;
    { u16 _a = (u16)(*(u16*)(rbx + 0x70)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142191510;
    { u16 _a = (u16)(*(u16*)(rbx + 0x78)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_142191527;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142191527;
    L_142191510:;
    rcx = (u64)((u64)(&g_rip_142912C40));
    r8 = (u64)(u32)(0xd3ULL);
    return F_142191453_sub_1421914E8(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142191546;
    L_142191527:;
    r8 = (u64)(rdi);
    rdx = (u64)(r15 + 1);
    rcx = (u64)(rbx + 0x51);
    rax = F_1404FEE30_sub_1421914E8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r15));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    *(u8*)(rbx + 0x80) = (u8)(1ULL);
    L_142191546:;
    *(u16*)(rbx + 0x70) = (u16)(r14);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x78) = (u16)(rsi);
    *(u8*)(rbx + 0x81) = (u8)(1ULL);
    return F_1421915D6_sub_1421914E8(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(0x200ULL);
    rcx = (u64)((u64)(&g_rip_142912BF0));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rdx = (u64)((u64)(&g_rip_142912B60));
    rcx = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rax = (u64)((u64)(&g_rip_142912BC8));
    rcx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1421916C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x77) = (u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x77)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 - 0x78) = (u8)(((*(u8*)(r9 - 0x78)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1421916CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x78) = (u8)(((*(u8*)(rcx - 0x78)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rbp + rcx*4 + 0x4c) = (u16)(((*(u16*)(rbp + rcx*4 + 0x4c)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + rcx*4 + 0x4c)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx*4 + 0x4c)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    return rax;
}

u64 sub_142191C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) + (2ULL)));
    zf = ((u8)(((*(u8*)(r8)) + (2ULL))) == 0); sf = ((u8)(((*(u8*)(r8)) + (2ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rax);
    rcx = (u64)(rsp + 0x68);
    rax = (u64)((u64)(&g_rip_142912BC8));
    *(u16*)(rbp - 0x78) = (u16)(r13);
    r8 = (u64)(u32)(0x550ULL);
    *(u16*)(rbp - 0x68) = (u16)(rax);
    *(u16*)(rbp - 0x70) = (u16)(3ULL);
    rax = F_1403DF430_sub_142191C50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_142192810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x1a0);
    rsp = (u64)(((rsp) - (0x2a0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2a0ULL)); cf = ((u64)(rsp) < (u64)(0x2a0ULL)); sf = ((u64)(((rsp) - (0x2a0ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x86)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(rcx);
    if (!zf) goto L_142192844;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x2c0));
    rsp = (u64)(((rsp) + (0x2a0ULL)));
    zf = ((u64)(((rsp) + (0x2a0ULL))) == 0); sf = ((u64)(((rsp) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142192844:;
    { u8 _a = (u8)(*(u8*)(rcx + 0x82)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rcx + 0x86) = (u8)(0ULL);
    if (zf) goto L_142192867;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x2c0));
    rsp = (u64)(((rsp) + (0x2a0ULL)));
    zf = ((u64)(((rsp) + (0x2a0ULL))) == 0); sf = ((u64)(((rsp) + (0x2a0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_142192867:;
    *(u16*)(rsp + 0x2b0) = (u16)(rsi);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(((rcx) + (0x88ULL)));
    zf = ((u64)(((rcx) + (0x88ULL))) == 0); sf = ((u64)(((rcx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x2b8) = (u16)(rdi);
    return rax;
}

u64 sub_142192FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142192FE0;
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    L_142192FE0:;
    rdi = (u64)(*(u16*)(rsp + 0xa8));
    { u8 _r = (u8)((u8)(rbp)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193016;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193016;
    rcx = (u64)(rbx + 8);
    { u64 _xt = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    rax = (u64)(u32)(rsi - 1);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142193016;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142193016;
    rax = (u64)(*(u16*)(rcx - 8));
    rcx = (u64)(((rcx) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142193016:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0x70);
    return rax;
}

u64 sub_142193110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x50) = (u16)(rax);
    *(u16*)(rbp - 0x58) = (u16)(4ULL);
    rax = F_1403DF430_sub_142193110(rcx, rdx, r8, r9);
    rdx = (u64)(r14);
    rcx = (u64)(rbp - 0x80);
    rax = F_1421CEFF0_sub_142193110(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DF700_sub_142193110(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_1403DDBD0_sub_142193110(rcx, rdx, r8, r9);
    rax = (u64)(u32)(3ULL);
    return F_1421931B2_sub_142193110(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)((u64)(&g_rip_142912FF1));
    *(u16*)(rsi) = (u16)(rcx);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    return rax;
}

u64 sub_1421931D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x160);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_142193BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(r9);
    *(u16*)(rax + 0x18) = (u16)(r8);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rbp = (u64)(rax - 0x2c8);
    rsp = (u64)(((rsp) - (0x3b8ULL)));
    zf = ((u64)(rsp) == (u64)(0x3b8ULL)); cf = ((u64)(rsp) < (u64)(0x3b8ULL)); sf = ((u64)(((rsp) - (0x3b8ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx + 0x14));
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax - 0x18) = (u16)(rdi);
    rdi = (u64)(rdx);
    *(u16*)(rax - 0x20) = (u16)(r12);
    *(u16*)(rax - 0x28) = (u16)(r13);
    *(u16*)(rax - 0x30) = (u16)(r14);
    return rax;
}

u64 sub_142194910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x180);
    rsp = (u64)(((rsp) - (0x280ULL)));
    zf = ((u64)(rsp) == (u64)(0x280ULL)); cf = ((u64)(rsp) < (u64)(0x280ULL)); sf = ((u64)(((rsp) - (0x280ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(*(u16*)(rcx));
    rax = (u64)(rsp + 0x38);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r14 = (u64)(r8);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    r8 = (u64)(*(u16*)(rcx + 0x60));
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x68));
    rsi = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_142195CB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_142195CBD;
    *(u8*)(rbp + 0x1b0) = (u8)(1ULL);
    goto L_142195CD2;
    L_142195CBD:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142195CFC;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142195CD2;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142195CD2;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    L_142195CD2:;
    *(u16*)(rdi) = (u16)((*(u16*)(rdi)) + 1); zf = ((u16)(*(u16*)(rdi)) == 0);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(r13) = (u16)(r14);
    rbx = (u64)(((rbx) + (r15)));
    zf = ((u64)(((rbx) + (r15))) == 0); sf = ((u64)(((rbx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi));
    r15 = (u64)(rbx);
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_142195EC4;
    r10 = (u64)(*(u16*)(rsp + 0x30));
    return F_142195BD0_sub_142195CB2(rcx, rdx, r8, r9);
    L_142195CFC:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1429130B0));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    r8 = (u64)(u32)(0x486ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = F_1403DF430_sub_142195CB2(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) + (r15)));
    zf = ((u64)(((rdx) + (r15))) == 0); sf = ((u64)(((rdx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_142195EA2;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1429130B0));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    r8 = (u64)(u32)(0x475ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = F_1403DF430_sub_142195CB2(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12));
    rdx = (u64)(((rdx) + (r15)));
    zf = ((u64)(((rdx) + (r15))) == 0); sf = ((u64)(((rdx) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_142195EA2;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_1429130B0));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    r8 = (u64)(u32)(0x44cULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = F_1403DF430_sub_142195CB2(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12));
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DDAB0_sub_142195CB2(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DF700_sub_142195CB2(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DDBD0_sub_142195CB2(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142195EE9_sub_142195CB2(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142913720));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429130E0));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)((u64)(&g_rip_142913150));
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    r8 = (u64)(u32)(0x442ULL);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = F_1403DF430_sub_142195CB2(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(r12));
    L_142195EA2:;
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DDAB0_sub_142195CB2(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DF700_sub_142195CB2(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    rax = F_1403DDBD0_sub_142195CB2(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_142195EE9_sub_142195CB2(rcx, rdx, r8, r9);
    L_142195EC4:;
    r14 = (u64)(u32)(*(u8*)(rbp + 0x1b0));
    return rax;
}

u64 sub_142196D64(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    xmm[1] = (u64)(0);
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(r14);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[0]);
    return rax;
}

u64 sub_142197DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x4d0);
    rsp = (u64)(((rsp) - (0x5d0ULL)));
    zf = ((u64)(rsp) == (u64)(0x5d0ULL)); cf = ((u64)(rsp) < (u64)(0x5d0ULL)); sf = ((u64)(((rsp) - (0x5d0ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 0x160));
    rdx = (u64)(rbp - 0x20);
    r8 = (u64)(*(u16*)(rcx + 0x28));
    rsi = (u64)(rcx);
    rcx = (u64)(r14);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1421941F0_sub_142197DA0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rbp - 0x20)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_142197E55;
    rax = (u64)((u64)(&g_rip_1429138B0));
    *(u16*)(rbp + 0x58) = (u16)(rdi);
    *(u16*)(rbp + 0x60) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_1429138E0));
    rax = (u64)(rbp + 0x90);
    *(u16*)(rbp + 0x70) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x68) = (u16)(rax);
    rcx = (u64)(rbp + 0x58);
    rax = (u64)((u64)(&g_rip_142913944));
    *(u16*)(rbp + 0x78) = (u16)(rdi);
    r8 = (u64)(u32)(0x107ULL);
    *(u16*)(rbp + 0x88) = (u16)(rax);
    *(u16*)(rbp + 0x80) = (u16)(4ULL);
    rax = F_1403DF430_sub_142197DA0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsi + 0x28));
    rcx = (u64)(rbp + 0x58);
    rax = F_1403DDAB0_sub_142197DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x58);
    rax = F_1403DF700_sub_142197DA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x58);
    rax = F_1403DDBD0_sub_142197DA0(rcx, rdx, r8, r9);
    return F_142198294_sub_142197DA0(rcx, rdx, r8, r9);
    L_142197E55:;
    rcx = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rbp - 0x10));
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x5f0) = (u16)(rbx);
    *(u8*)(rsp + 0x48) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rbp - 8));
    *(u16*)(rsp + 0x5f8) = (u16)(r12);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x600) = (u16)(r15);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    *(u16*)(rsp + 0x21) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    return rax;
}

u64 sub_142198110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14219812A;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14219812A;
    rcx = (u64)(((rcx) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14219812A;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_14219812A:;
    *(u16*)(rbp - 0x30) = (u16)(rbx);
    rax = (u64)(u32)(1ULL);
    { u64 _xt = (u64)(*(u16*)(rbx + 8)); *(u16*)(rbx + 8) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    rax = (u64)(*(u16*)(rsi + 0x158));
    rcx = (u64)(u32)(0x248ULL);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    rax = F_1421A7900_sub_142198110(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421981A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1421981AD;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421981AD:;
    *(u16*)(rsi + 0x168) = (u16)(r14);
    rdx = (u64)(rsi + 0x170);
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp - 0x30));
    r12 = (u64)(*(u16*)(rsp + 0x5f8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421981FF;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rdx)); *(u16*)(rdx) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421981FF;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdx - 8);
    if (zf) { rcx = (u64)(rdi); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421981FF;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421981FF:;
    rdx = (u64)(*(u16*)(rbp - 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198232;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r15));
    { u64 _xt = (u64)(*(u16*)(rdx)); *(u16*)(rdx) = (u16)((_xt + ((u32)(rax)))); rax = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_142198232;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdx - 8);
    if (zf) { rcx = (u64)(rdi); }
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198232;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_142198232:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x60)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14219824F;
    rcx = (u64)(*(u16*)(rbp - 0x70));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1421981A0(rcx, rdx, r8, r9);
    L_14219824F:;
    rcx = (u64)(rbx + 8);
    { u64 _xt = (u64)(*(u16*)(rcx)); *(u16*)(rcx) = (u16)((_xt + ((u32)(r15)))); r15 = (u64)(u32)(_xt); }
    rbx = (u64)(*(u16*)(rsp + 0x5f0));
    rax = (u64)(u32)(r15 - 1);
    return rax;
}

u64 sub_1421985D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) goto L_142198647;
    if ((!cf && !zf)) goto L_1421985D9;
    L_1421985D9:;
    rax = (u64)(u32)(0x44ULL);
    L_1421985E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421985E0;
    r8 = (u64)((u64)(&g_rip_14290F650));
    *(u16*)(rsp + 0x20) = (u16)(0x89ULL);
    rdx = (u64)(u32)(rax + 9);
    rcx = (u64)(u32)(0x3f50ULL);
    rax = F_140209CE0_sub_1421985D5(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14219864F;
    rax = (u64)(u32)(4ULL);
    rcx = (u64)(rbx + 0xfc8);
    L_142198630:;
    *(u16*)(rcx) = (u16)(rbp);
    rcx = (u64)(rcx + 0xfd0);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_142198630;
    *(u16*)(rbx + 0x3f40) = (u16)(rbp);
    L_142198647:;
    *(u16*)(rbx + 0x3f48) = (u16)((u32)(rbp));
    goto L_142198652;
    L_14219864F:;
    rbx = (u64)(rbp);
    L_142198652:;
    rax = (u64)(*(u16*)(&g_rip_1432B0578));
    *(u16*)(rbx + 0x3f40) = (u16)(rax);
    rax = (u64)(rbx + 0xfd0);
    *(u16*)(&g_rip_1432B0578) = (u16)(rbx);
    rcx = (u64)(rax + 0xfd0);
    return rax;
}

u64 sub_1421986D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1432B0580));
    rax = F_1404E0940_sub_1421986D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    *(u16*)(rbx) = (u16)(r12);
    rdx = (u64)(rdi);
    rax = F_1421CD440_sub_1421986D0(rcx, rdx, r8, r9);
    r15 = (u64)(rbx + 0x80);
    rcx = (u64)(r15);
    rax = F_1421CDC00_sub_1421986D0(rcx, rdx, r8, r9);
    rcx = (u64)(r15 + 0x98);
    return rax;
}

u64 sub_142198C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_1432B0580));
    rax = F_1404E0910_sub_142198C50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0xfc8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198D34;
    *(u16*)(rax + 0x3f48) = (u16)(((*(u16*)(rax + 0x3f48)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0x3f48)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3f48)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_142198D34;
    r8 = (u64)(*(u16*)(rbx + 0xfc8));
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1432B0578));
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(u32)((u32)(r10));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_142198CAF;
    L_142198CA0:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x3f40));
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_142198CA0;
    L_142198CAF:;
    r9 = (u64)(*(u16*)(rax + 0x3f40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198CC4;
    *(u16*)(rcx + 0x3f40) = (u16)(r9);
    goto L_142198CCB;
    L_142198CC4:;
    *(u16*)(&g_rip_1432B0578) = (u16)(r9);
    L_142198CCB:;
    *(u16*)(rax + 0x3f40) = (u16)(r10);
    rcx = (u64)(*(u16*)(&g_rip_1432AC630));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198D16;
    L_142198CE0:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rcx + 0xfc8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_142198D0B;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142198CFC;
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142198D0E;
    L_142198CFC:;
    *(u16*)(&g_rip_1432AC630) = (u16)(rax);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx) = (u16)(r10);
    goto L_142198D0E;
    L_142198D0B:;
    rdx = (u64)(rcx);
    L_142198D0E:;
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_142198CE0;
    L_142198D16:;
    rdx = (u64)(u32)(0x3f50ULL);
    rcx = (u64)(r8);
    rax = F_140209E60_sub_142198C50(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432B0580));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1404E0940_sub_142198C50(rcx, rdx, r8, r9);
    L_142198D34:;
    rax = (u64)(*(u16*)(&g_rip_1432AC630));
    rcx = (u64)((u64)(&g_rip_1432B0580));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(&g_rip_1432AC630) = (u16)(rbx);
    return rax;
}

u64 sub_142199260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    return rax;
}

u64 sub_142199890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = (u64)(*(u16*)(&g_rip_1432B0818));
    *(u16*)(rbx + 0x280) = (u16)(rax);
    rax = (u64)(rbx + 0xa0);
    *(u16*)(&g_rip_1432B0818) = (u16)(rbx);
    rcx = (u64)(rax + 0xa0);
    *(u16*)(rax - 0xa0) = (u16)(rax);
    *(u16*)(rax - 8) = (u16)(rbx);
    *(u16*)(rax) = (u16)(rcx);
    *(u16*)(rax + 0x98) = (u16)(rbx);
    rax = (u64)(((rax) + (0x140ULL)));
    zf = ((u64)(((rax) + (0x140ULL))) == 0); sf = ((u64)(((rax) + (0x140ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 0x98) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432B0590));
    *(u16*)(rbx + 0x1e0) = (u16)(rax);
    *(u16*)(rbx + 0x278) = (u16)(rbx);
    *(u16*)(&g_rip_1432B0590) = (u16)(rbx);
    rdx = (u64)(*(u16*)(rbx));
    return rax;
}

u64 sub_142199A41(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsp));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x90)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u32)(r8));
    return rax;
}

u64 sub_142199BC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020A000_sub_142199BC8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_142199E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)(rdx);
    return rax;
}

u64 sub_142199E57(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_142199EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x18ULL)));
    zf = ((u64)(((rcx) + (0x18ULL))) == 0); sf = ((u64)(((rcx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) & ((u32)(r9))));
    zf = ((u32)((((u32)(rbx)) & ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rbx)) & ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi));
    rdi = (u64)(*(u16*)(rax + 0xa8));
    return rax;
}

u64 sub_142199EFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x35) = (u8)(((*(u8*)(rbx + rcx*4 - 0x35)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x35)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x35)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rax);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rbx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142199F21;
    rax = F_14020A000_sub_142199EFE(rcx, rdx, r8, r9);
    L_142199F21:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142199F30;
    rax = F_14020A000_sub_142199EFE(rcx, rdx, r8, r9);
    L_142199F30:;
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_142199F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi));
    rdi = (u64)(*(u16*)(rax + 0xa0));
    rax = F_1421CEAF0_sub_142199F80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbx));
    r8 = (u64)(rax);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rdi))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rbx = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142199FB1;
    rax = F_14020A000_sub_142199F80(rcx, rdx, r8, r9);
    L_142199FB1:;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_142199FC0;
    rax = F_14020A000_sub_142199F80(rcx, rdx, r8, r9);
    L_142199FC0:;
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(&g_rip_18A916285));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14219A7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x120) = (u16)((u32)(rax));
    *(u16*)(r10) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rdx = (u64)(*(u16*)(rcx + 0x120));
    rax = (u64)(rsp + 0x10);
    rdx = (u64)(((rdx) + (*(u16*)(r10))));
    zf = ((u64)(((rdx) + (*(u16*)(r10)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(r10)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x118));
    return rax;
}

u64 sub_14219A7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rcx = (u64)(rsp + 8);
    return rax;
}

u64 sub_14219A9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14219A9B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14219A9B0;
    r8 = (u64)((u64)(&g_rip_142913BD0));
    *(u16*)(rsp + 0x20) = (u16)(0x4aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0x10000ULL);
    rax = F_140209CE0_sub_14219A9B0(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_1432B0830));
    return rax;
}

u64 sub_14219A9F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    return rax;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)((u64)(&g_rip_1432F0841));
    rdx = (u64)(rbx);
    rax = F_142588150_sub_14219A9F0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1432D0840));
    rbx = (u64)(((rbx) << (0x10ULL)));
    zf = ((u64)(((rbx) << (0x10ULL))) == 0); sf = ((u64)(((rbx) << (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1432B0830));
    rax = F_1404E0940_sub_14219A9F0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rdx = (u64)((u64)(&g_rip_142913BD1));
    rax = (u64)(u32)(0x44ULL);
    L_14219AA41:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14219AA41;
    rcx = (u64)(u32)((u32)(r10));
    r8 = (u64)((u64)(&g_rip_142913BD0));
    rdx = (u64)(u32)(rax + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0x4fULL);
    return rax;
}

u64 sub_14219C622(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rcx - 2);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rcx + 0x20) = (u16)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14219C659;
    rax = (u64)((u64)(&g_rip_1403D3010));
    *(u16*)(rcx + 0x40) = (u16)(rbp);
    *(u16*)(rcx + 0x30) = (u16)(rax);
    rcx = (u64)(u32)((u32)(rbp));
    return F_14219C65D_sub_14219C622(rcx, rdx, r8, r9);
    L_14219C659:;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    return rax;
}

u64 sub_14219CC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rbx + rcx*4 - 0x3b)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(((rsi) - (r8)));
    zf = ((u64)(rsi) == (u64)(r8)); cf = ((u64)(rsi) < (u64)(r8)); sf = ((u64)(((rsi) - (r8))) >> (63)) & 1; of = 0;
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_14219CC70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x2c));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rbp));
    goto L_14219CCA1;
    *(u16*)(rbx + 0x34) = (u16)(((*(u16*)(rbx + 0x34)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 0x34)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x34)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x34));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(r14)); }
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x2c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14219CCA4;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    L_14219CCA1:;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rax));
    L_14219CCA4:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0xd8ULL)));
    zf = ((u64)(rsp) == (u64)(0xd8ULL)); cf = ((u64)(rsp) < (u64)(0xd8ULL)); sf = ((u64)(((rsp) - (0xd8ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(short)(*(u16*)(rsp + 0x140)));
    r14 = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)((long long)(i32)((u32)(r9)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    r12 = (u64)(r8);
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x68) = (u16)(rcx);
    return rax;
}

u64 sub_14219CF1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r11 - 1);
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14219CF35;
    rax = (u64)(u32)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14219CF35;
    rcx = (u64)(((rcx) + (2ULL)));
    zf = ((u64)(((rcx) + (2ULL))) == 0); sf = ((u64)(((rcx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (2ULL)));
    zf = ((u64)(((rdx) + (2ULL))) == 0); sf = ((u64)(((rdx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14219CF35:;
    { u64 _a = (u64)(rcx), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14219E9A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rax = (u64)(u32)(0x40070ULL);
    rax = F_1404FD1B0_sub_14219E9A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r8));
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x20000ULL);
    rcx = (u64)(rsp + 0x40);
    rbx = (u64)(u32)((u32)(r9));
    rax = F_1404FF610_sub_14219E9A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xffULL);
    rcx = (u64)(rsp + 0x20040);
    r8 = (u64)(u32)(0x20000ULL);
    rax = F_1404FF610_sub_14219E9A0(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 0x10000);
    *(u16*)(rsp + 0x40068) = (u16)(0x10000ULL);
    *(u16*)(rsp + 0x40048) = (u16)(rax);
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40050) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40058) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    r8 = (u64)(rsi);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rdx = (u64)(rbp);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x40040) = (u16)(rbp);
    *(u16*)(rsp + 0x40060) = (u16)(0x10000ULL);
    *(u16*)(rsp + 0x40064) = (u16)(0x10000ULL);
    rax = F_14219CCC0_sub_14219E9A0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x40070);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    return rax;
}

u64 sub_14219EE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14219EF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x20000);
    rdx = (u64)(u32)(0xffULL);
    r8 = (u64)(u32)(0x20000ULL);
    rax = F_1404FF610_sub_14219EF90(rcx, rdx, r8, r9);
    rcx = (u64)(rdi - 0x10000);
    *(u16*)(rbx + 0x40028) = (u16)(0x10000ULL);
    return rax;
}

u64 sub_14219F010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14051D378_sub_14219F010(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)((long long)(i32)((u32)(r8)));
    rbx = (u64)(u32)(0x10000ULL);
    rbp = (u64)(rdx);
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14219F058;
    rbp = (u64)(((rbp) + ((u64)(long long)(-0x10000LL))));
    zf = ((u64)(((rbp) + ((u64)(long long)(-0x10000LL)))) == 0); sf = ((u64)(((rbp) + ((u64)(long long)(-0x10000LL)))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rsi)));
    zf = ((u64)(((rbp) + (rsi))) == 0); sf = ((u64)(((rbp) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rbx));
    L_14219F058:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x20000ULL);
    rax = F_1404FF610_sub_14219F010(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xffULL);
    rcx = (u64)(rdi + 0x20000);
    r8 = (u64)(u32)(0x20000ULL);
    rax = F_1404FF610_sub_14219F010(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x40028) = (u16)((u32)(rbx));
    rcx = (u64)(rbp - 0x10000);
    *(u16*)(rdi + 0x40008) = (u16)(rcx);
    return rax;
}

u64 sub_14219F150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x40008) = (u16)(0ULL);
    return rax;
}

u64 sub_14219F180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(7ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14219F195;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14219F195:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1421A0970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1421A0986_sub_1421A0970(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0xb0)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_1421A0984;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_1421A0984;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1421A0986_sub_1421A0970(rcx, rdx, r8, r9);
    L_1421A0984:;
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    return rax;
}

u64 sub_1421A16E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x28) = (u16)(rax);
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rax + 0x48) = (u16)((u32)(rsi));
    r9 = (u64)(u32)((u32)(r15));
    rsi = (u64)(u32)(*(u16*)(rsp + 0x70));
    r8 = (u64)(u32)(2ULL);
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 0x2c) = (u16)((u32)(r12));
    *(u16*)(rax + 0x30) = (u16)(rdi);
    rcx = (u64)(u32)(rsi + 7);
    *(u16*)(rax + 0x44) = (u16)((u32)(r9));
    rax = (u64)(u32)(r9 - 1);
    *(u16*)(r14 + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r15));
    return rax;
}

u64 sub_1421A1D31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x17ULL)));
    zf = ((u8)((((u8)(rax)) | (0x17ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x17ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x70) = (u16)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbx + 0xa4) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0xa0) = (u16)(2ULL);
    return rax;
}

u64 sub_1421A1FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x170c) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0xa0) = (u16)(2ULL);
    *(u16*)(rbx + 0x88) = (u16)(2ULL);
    return rax;
}

u64 sub_1421A2162(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r9);
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(r8);
    rbp = (u64)(rdx);
    rax = F_1415771E0_sub_1421A2162(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A2230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rax - 1) = (u8)(((*(u8*)(rbx + rax - 1)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rax - 1)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rax - 1)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(rdi + rsi);
    rbx = (u64)(((rbx) - (rdi)));
    zf = ((u64)(rbx) == (u64)(rdi)); cf = ((u64)(rbx) < (u64)(rdi)); sf = ((u64)(((rbx) - (rdi))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbp);
    return rax;
}

u64 sub_1421A24B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1421A24C0:;
    *(u16*)(rax) = (u16)(rsi);
    rax = (u64)(rax + 0x68);
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421A24C0;
    *(u16*)(rcx + 0xd08) = (u16)(rsi);
    rcx = (u64)(((rcx) + (0xd10ULL)));
    zf = ((u64)(((rcx) + (0xd10ULL))) == 0); sf = ((u64)(((rcx) + (0xd10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0920_sub_1421A24B0(rcx, rdx, r8, r9);
    rax = (u64)(rbx + 0x70);
    *(u16*)(rbx + 8) = (u16)(rax);
    rcx = (u64)(rbx + 0xd8);
    *(u16*)(rax) = (u16)(rcx);
    return rax;
}

u64 sub_1421A2550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 5) = (u16)(((*(u16*)(rax + 5)) + (0ULL) + (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)(*(u16*)(rax + 0x48000005));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(rbx + 0x620);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rbx + 0x688);
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(rbx + 0x6f0);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rbx + 0x758);
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(rbx + 0x7c0);
    return rax;
}

u64 sub_1421A26A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rdi - 0x20));
    rdi = (u64)(((rdi) - (0x20ULL)));
    zf = ((u64)(rdi) == (u64)(0x20ULL)); cf = ((u64)(rdi) < (u64)(0x20ULL)); sf = ((u64)(((rdi) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((rbx) - 1); zf = ((u64)(rbx) == 0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A26B8;
    rcx = (u64)(rdi);
    rax = F_14218F6B0_sub_1421A26A0(rcx, rdx, r8, r9);
    L_1421A26B8:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_1421A2770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0xd08) = (u16)(((*(u16*)(rax + 0xd08)) + ((u64)(long long)(-1LL))));
    zf = ((u16)(((*(u16*)(rax + 0xd08)) + ((u64)(long long)(-1LL)))) == 0); sf = ((u16)(((*(u16*)(rax + 0xd08)) + ((u64)(long long)(-1LL)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421A27F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)(r10);
    return F_1421A280B_sub_1421A27F4(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1432F0850) = (u16)(rax);
    return rax;
}

u64 sub_1421A287F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((u32)(rax));
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421A2A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x198) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x1a0) = (u16)(rax);
    return rax;
}

u64 sub_1421A2AF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 0x470) = (u16)(r8);
    *(u16*)(r8 + 0x478) = (u16)(rax);
    rax = (u64)(rdx + 0x4e0);
    *(u16*)(r8 + 0x4d8) = (u16)(r8);
    *(u16*)(r8 + 0x4e0) = (u16)(rax);
    rax = (u64)(rdx + 0x548);
    *(u16*)(r8 + 0x540) = (u16)(r8);
    *(u16*)(r8 + 0x548) = (u16)(rax);
    rax = (u64)(rdx + 0x5b0);
    *(u16*)(r8 + 0x5a8) = (u16)(r8);
    *(u16*)(r8 + 0x5b0) = (u16)(rax);
    rax = (u64)(rdx + 0x618);
    *(u16*)(r8 + 0x610) = (u16)(r8);
    *(u16*)(r8 + 0x618) = (u16)(rax);
    return rax;
}

u64 sub_1421A2B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx + 0x680);
    *(u16*)(r8 + 0x678) = (u16)(r8);
    *(u16*)(r8 + 0x680) = (u16)(rax);
    rax = (u64)(rdx + 0x6e8);
    *(u16*)(r8 + 0x6e0) = (u16)(r8);
    *(u16*)(r8 + 0x6e8) = (u16)(rax);
    rax = (u64)(rdx + 0x750);
    *(u16*)(r8 + 0x748) = (u16)(r8);
    *(u16*)(r8 + 0x750) = (u16)(rax);
    rax = (u64)(rdx + 0x7b8);
    *(u16*)(r8 + 0x7b0) = (u16)(r8);
    *(u16*)(r8 + 0x7b8) = (u16)(rax);
    rax = (u64)(rdx + 0x820);
    *(u16*)(r8 + 0x818) = (u16)(r8);
    *(u16*)(r8 + 0x820) = (u16)(rax);
    rax = (u64)(rdx + 0x888);
    *(u16*)(r8 + 0x880) = (u16)(r8);
    *(u16*)(r8 + 0x888) = (u16)(rax);
    rax = (u64)(rdx + 0x8f0);
    *(u16*)(r8 + 0x8e8) = (u16)(r8);
    *(u16*)(r8 + 0x8f0) = (u16)(rax);
    rax = (u64)(rdx + 0x958);
    *(u16*)(r8 + 0x950) = (u16)(r8);
    *(u16*)(r8 + 0x958) = (u16)(rax);
    rax = (u64)(rdx + 0x9c0);
    *(u16*)(r8 + 0x9b8) = (u16)(r8);
    *(u16*)(r8 + 0x9c0) = (u16)(rax);
    rax = (u64)(rdx + 0xa28);
    *(u16*)(r8 + 0xa20) = (u16)(r8);
    *(u16*)(r8 + 0xa28) = (u16)(rax);
    *(u16*)(r8 + 0xa88) = (u16)(r8);
    rax = (u64)(rdx + 0xa90);
    *(u16*)(r8 + 0xa90) = (u16)(rax);
    rax = (u64)(rdx + 0xaf8);
    *(u16*)(r8 + 0xaf0) = (u16)(r8);
    *(u16*)(r8 + 0xaf8) = (u16)(rax);
    rax = (u64)(rdx + 0xb60);
    return rax;
}

u64 sub_1421A365E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14) = (u16)(r10);
    rax = (u64)(*(u16*)(rsp + 0x2b8));
    *(u16*)(rax) = (u16)(r10);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x2a8));
    return rax;
}

u64 sub_1421A39A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_1421A4C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1421A3F70_sub_1421A4C00(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rdi + 4));
    rdx = (u64)(rsp + 0x30);
    r8 = (u64)(u32)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = F_142191310_sub_1421A4C00(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    return rax;
}

u64 sub_1421A5366(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 8) = (u16)(((*(u16*)(rbx + 8)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rbx + 8)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rbx + 8)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421A5370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_1421A5070_sub_1421A5370(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(0x200ULL);
    rax = (u64)((u64)(&g_rip_142912938));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914810));
    rax = (u64)(rsp + 0x70);
    *(u16*)(rsp + 0x58) = (u16)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x38);
    rax = (u64)((u64)(&g_rip_142914874));
    *(u16*)(rsp + 0x60) = (u16)(4ULL);
    r8 = (u64)(u32)(0x90ULL);
    return rax;
}

u64 sub_1421A58F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rdx = (u64)((u64)(&g_rip_14290F651));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(0x44ULL);
    L_1421A5910:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421A5910;
    r8 = (u64)((u64)(&g_rip_14290F650));
    *(u16*)(rsp + 0x20) = (u16)(0x89ULL);
    rdx = (u64)(u32)(rax + 9);
    rcx = (u64)(u32)(0xf10ULL);
    rax = F_140209CE0_sub_1421A58F0(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A597D;
    rdx = (u64)(rax + 0x70);
    rcx = (u64)(u32)(0x20ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1421A5960:;
    *(u16*)(rdx) = (u16)(rax);
    rdx = (u64)(rdx + 0x78);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421A5960;
    *(u16*)(r8 + 0xf00) = (u16)(rax);
    *(u16*)(r8 + 0xf08) = (u16)((u32)(rax));
    goto L_1421A5980;
    L_1421A597D:;
    r8 = (u64)(rax);
    L_1421A5980:;
    rax = (u64)(*(u16*)(rbx + 0xf08));
    rdx = (u64)(r8 + 0x78);
    *(u16*)(r8 + 0xf00) = (u16)(rax);
    rcx = (u64)(rdx + 0x78);
    *(u16*)(rbx + 0xf08) = (u16)(r8);
    rax = (u64)(rdx + 0xf0);
    *(u16*)(rdx - 0x78) = (u16)(rdx);
    *(u16*)(rdx - 8) = (u16)(r8);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 0x70) = (u16)(r8);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x168);
    *(u16*)(rcx + 0x70) = (u16)(r8);
    *(u16*)(r8 + 0x168) = (u16)(rax);
    return rax;
}

u64 sub_1421A59D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x1d8) = (u16)((u32)(rax));
    *(u16*)(r8 + 0x1e0) = (u16)(rax);
    rax = (u64)(rdx + 0x258);
    *(u16*)(r8 + 0x250) = (u16)(r8);
    *(u16*)(r8 + 0x258) = (u16)(rax);
    rax = (u64)(rdx + 0x2d0);
    *(u16*)(r8 + 0x2c8) = (u16)(r8);
    *(u16*)(r8 + 0x2d0) = (u16)(rax);
    rax = (u64)(rdx + 0x348);
    *(u16*)(r8 + 0x340) = (u16)(r8);
    *(u16*)(r8 + 0x348) = (u16)(rax);
    rax = (u64)(rdx + 0x3c0);
    *(u16*)(r8 + 0x3b8) = (u16)(r8);
    *(u16*)(r8 + 0x3c0) = (u16)(rax);
    rax = (u64)(rdx + 0x438);
    *(u16*)(r8 + 0x430) = (u16)(r8);
    *(u16*)(r8 + 0x438) = (u16)(rax);
    rax = (u64)(rdx + 0x4b0);
    *(u16*)(r8 + 0x4a8) = (u16)(r8);
    *(u16*)(r8 + 0x4b0) = (u16)(rax);
    rax = (u64)(rdx + 0x528);
    *(u16*)(r8 + 0x520) = (u16)(r8);
    *(u16*)(r8 + 0x528) = (u16)(rax);
    rax = (u64)(rdx + 0x5a0);
    *(u16*)(r8 + 0x598) = (u16)(r8);
    *(u16*)(r8 + 0x5a0) = (u16)(rax);
    rax = (u64)(rdx + 0x618);
    *(u16*)(r8 + 0x610) = (u16)(r8);
    *(u16*)(r8 + 0x618) = (u16)(rax);
    rax = (u64)(rdx + 0x690);
    *(u16*)(r8 + 0x688) = (u16)(r8);
    *(u16*)(r8 + 0x690) = (u16)(rax);
    rax = (u64)(rdx + 0x708);
    *(u16*)(r8 + 0x700) = (u16)(r8);
    *(u16*)(r8 + 0x708) = (u16)(rax);
    rax = (u64)(rdx + 0x780);
    *(u16*)(r8 + 0x778) = (u16)(r8);
    *(u16*)(r8 + 0x780) = (u16)(rax);
    rax = (u64)(rdx + 0x7f8);
    *(u16*)(r8 + 0x7f0) = (u16)(r8);
    *(u16*)(r8 + 0x7f8) = (u16)(rax);
    rax = (u64)(rdx + 0x870);
    *(u16*)(r8 + 0x868) = (u16)(r8);
    *(u16*)(r8 + 0x870) = (u16)(rax);
    rax = (u64)(rdx + 0x8e8);
    *(u16*)(r8 + 0x8e0) = (u16)(r8);
    *(u16*)(r8 + 0x8e8) = (u16)(rax);
    rax = (u64)(rdx + 0x960);
    *(u16*)(r8 + 0x958) = (u16)(r8);
    *(u16*)(r8 + 0x960) = (u16)(rax);
    rax = (u64)(rdx + 0x9d8);
    *(u16*)(r8 + 0x9d0) = (u16)(r8);
    *(u16*)(r8 + 0x9d8) = (u16)(rax);
    rax = (u64)(rdx + 0xa50);
    *(u16*)(r8 + 0xa48) = (u16)(r8);
    *(u16*)(r8 + 0xa50) = (u16)(rax);
    rax = (u64)(rdx + 0xac8);
    *(u16*)(r8 + 0xac0) = (u16)(r8);
    *(u16*)(r8 + 0xac8) = (u16)(rax);
    rax = (u64)(rdx + 0xb40);
    *(u16*)(r8 + 0xb38) = (u16)(r8);
    return rax;
}

u64 sub_1421A6020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((r8) - (rdx)));
    zf = ((u64)(r8) == (u64)(rdx)); cf = ((u64)(r8) < (u64)(rdx)); sf = ((u64)(((r8) - (rdx))) >> (63)) & 1; of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x30) = (u16)(r8);
    rcx = (u64)(r13);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421A6A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x73000000) = (u8)(((*(u8*)(rcx - 0x73000000)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x73000000)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x73000000)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rcx + 0xbd0) = (u16)(((*(u16*)(rcx + 0xbd0)) | ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rcx + 0xbd0)) | ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0xbd0)) | ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140209CE0_sub_1421A6A10(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A6A5F;
    rax = (u64)(u32)(8ULL);
    rcx = (u64)(rbx + 0x170);
    L_1421A6A40:;
    *(u16*)(rcx) = (u16)(rdi);
    rcx = (u64)(rcx + 0x178);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421A6A40;
    *(u16*)(rbx + 0xbc0) = (u16)(rdi);
    *(u16*)(rbx + 0xbc8) = (u16)((u32)(rdi));
    goto L_1421A6A62;
    L_1421A6A5F:;
    rbx = (u64)(rdi);
    L_1421A6A62:;
    rax = (u64)(*(u16*)(&g_rip_1432F3058));
    rdx = (u64)(rbx + 0x178);
    *(u16*)(rbx + 0xbc0) = (u16)(rax);
    rcx = (u64)(rdx + 0x178);
    *(u16*)(&g_rip_1432F3058) = (u16)(rbx);
    rax = (u64)(rdx + 0x2f0);
    *(u16*)(rdx - 0x178) = (u16)(rdx);
    *(u16*)(rdx - 8) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 0x170) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x468);
    *(u16*)(rcx + 0x170) = (u16)(rbx);
    *(u16*)(rbx + 0x468) = (u16)(rax);
    rax = (u64)(rdx + 0x5e0);
    *(u16*)(rbx + 0x5d8) = (u16)(rbx);
    *(u16*)(rbx + 0x5e0) = (u16)(rax);
    rax = (u64)(rdx + 0x758);
    *(u16*)(rbx + 0x750) = (u16)(rbx);
    *(u16*)(rbx + 0x758) = (u16)(rax);
    rax = (u64)(rdx + 0x8d0);
    *(u16*)(rbx + 0x8c8) = (u16)(rbx);
    *(u16*)(rbx + 0x8d0) = (u16)(rax);
    *(u16*)(rbx + 0xa40) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432F2490));
    *(u16*)(rbx + 0xa48) = (u16)(rax);
    *(u16*)(rbx + 0xbb8) = (u16)(rbx);
    *(u16*)(&g_rip_1432F2490) = (u16)(rbx);
    return rax;
}

u64 sub_1421A6C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1432F2490) = (u16)((u32)(rsi));
    rcx = (u64)((u64)(&g_rip_1432F3060));
    rax = F_1404E0940_sub_1421A6C60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    r8 = (u64)(r13);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xa0));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x38) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(r14));
    rax = (u64)(*(u16*)(rsp + 0xa8));
    rax = (u64)(*(u16*)(rax));
    *(u16*)(rcx + 0x158) = (u16)(rax);
    return rax;
}

u64 sub_1421A7575(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A7582;
    *(u16*)(rax + 0x288) = (u16)((*(u16*)(rax + 0x288)) + 1); zf = ((u16)(*(u16*)(rax + 0x288)) == 0);
    L_1421A7582:;
    rcx = (u64)((u64)(&g_rip_1432F3300));
    return rax;
}

u64 sub_1421A7730(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    return rax;
}

u64 sub_1421A77E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_1421A77EA;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421A77EA:;
    *(u16*)(rbx + 0xa8) = (u16)(rdi);
    rax = (u64)(rbx);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A7803;
    { u64 _xt = (u64)(*(u16*)(rdi + 8)); *(u16*)(rdi + 8) = (u16)((_xt + ((u32)(rsi)))); rsi = (u64)(u32)(_xt); }
    goto L_1421A7803;
    rax = (u64)(rbx);
    L_1421A7803:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1421A7830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x200));
    return rax;
}

u64 sub_1421A8420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx + 0x238);
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rax = F_1404E0910_sub_1421A8420(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421A8500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x288ULL)));
    zf = ((u64)(rsp) == (u64)(0x288ULL)); cf = ((u64)(rsp) < (u64)(0x288ULL)); sf = ((u64)(((rsp) - (0x288ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421B4400_sub_1421A8500(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421A852C;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x288ULL)));
    zf = ((u64)(((rsp) + (0x288ULL))) == 0); sf = ((u64)(((rsp) + (0x288ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421A852C:;
    *(u16*)(rsp + 0x2a0) = (u16)(rbp);
    return rax;
}

u64 sub_1421A88F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1421A9420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((cf || zf)) goto L_1421A9422;
    L_1421A9422:;
    *(u16*)(rbp - 0x80) = (u16)(r12);
    r8 = (u64)(u32)(0xeaULL);
    *(u16*)(rbp - 0x70) = (u16)(rax);
    *(u16*)(rbp - 0x78) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421A9420(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1421B2A40_sub_1421A9420(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x60);
    rax = F_1403DD9A0_sub_1421A9420(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_1421A95FA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142914B50));
    return rax;
}

u64 sub_1421A9AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8 + 0xc80) = (u16)(rax);
    *(u16*)(r8 + 0xc88) = (u16)((u32)(rax));
    goto L_1421A9AB3;
    r8 = (u64)(rax);
    L_1421A9AB3:;
    rax = (u64)(*(u16*)(rbx + 0xc88));
    rdx = (u64)(r8 + 0xc8);
    *(u16*)(r8 + 0xc80) = (u16)(rax);
    rcx = (u64)(rdx + 0xc8);
    *(u16*)(rbx + 0xc88) = (u16)(r8);
    rax = (u64)(rdx + 0x190);
    *(u16*)(rdx - 0xc8) = (u16)(rdx);
    *(u16*)(rdx - 8) = (u16)(r8);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 0xc0) = (u16)(r8);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x258);
    *(u16*)(rcx + 0xc0) = (u16)(r8);
    *(u16*)(r8 + 0x258) = (u16)(rax);
    rax = (u64)(rdx + 0x320);
    *(u16*)(r8 + 0x318) = (u16)(r8);
    *(u16*)(r8 + 0x320) = (u16)(rax);
    rax = (u64)(rdx + 0x3e8);
    *(u16*)(r8 + 0x3e0) = (u16)(r8);
    *(u16*)(r8 + 0x3e8) = (u16)(rax);
    rax = (u64)(rdx + 0x4b0);
    *(u16*)(r8 + 0x4a8) = (u16)(r8);
    *(u16*)(r8 + 0x4b0) = (u16)(rax);
    rax = (u64)(rdx + 0x578);
    *(u16*)(r8 + 0x570) = (u16)(r8);
    *(u16*)(r8 + 0x578) = (u16)(rax);
    rax = (u64)(rdx + 0x640);
    *(u16*)(r8 + 0x638) = (u16)(r8);
    *(u16*)(r8 + 0x640) = (u16)(rax);
    rax = (u64)(rdx + 0x708);
    *(u16*)(r8 + 0x700) = (u16)(r8);
    return rax;
}

u64 sub_1421AA110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x1f0);
    rsp = (u64)(((rsp) - (0x2f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2f0ULL)); cf = ((u64)(rsp) < (u64)(0x2f0ULL)); sf = ((u64)(((rsp) - (0x2f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    xmm[0] = (u64)(0);
    xmm[1] = (u64)(*(u16*)(rcx + 0x20));
    return rax;
}

u64 sub_1421AA206(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbp - 0x50);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x30) = (u16)(rdi);
    *(u16*)(rbp - 0x28) = (u16)(4ULL);
    rax = F_1403DF430_sub_1421AA206(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421AA270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x1e0);
    rsp = (u64)(((rsp) - (0x2e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2e0ULL)); cf = ((u64)(rsp) < (u64)(0x2e0ULL)); sf = ((u64)(((rsp) - (0x2e0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x25) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x35) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x39) = (u16)((u16)(rax));
    *(u8*)(rsp + 0x3b) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    { u8 _a = (u8)(*(u8*)(rcx + 0xbd)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1421AA2BD;
    rax = (u64)(u32)(r14 + 3);
    return F_1421AA3D8_sub_1421AA270(rcx, rdx, r8, r9);
    L_1421AA2BD:;
    xmm[0] = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(rcx + 0x88);
    return rax;
}

u64 sub_1421AA3F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x1e0);
    rsp = (u64)(((rsp) - (0x2e0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2e0ULL)); cf = ((u64)(rsp) < (u64)(0x2e0ULL)); sf = ((u64)(((rsp) - (0x2e0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x25) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x35) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x39) = (u16)((u16)(rax));
    return rax;
}

u64 sub_1421AC240(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(*(u16*)(rcx + 0x28));
    r14 = (u64)(u32)(1ULL);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    r9 = (u64)(u32)((u32)(r14));
    rsi = (u64)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) - (5ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(5ULL)); cf = ((u32)((u32)(rax)) < (u32)(5ULL)); sf = ((u32)((((u32)(rax)) - (5ULL))) >> (31)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x10));
    rsi = (u64)((rsi) - 1); zf = ((u64)(rsi) == 0);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x18));
    rax = (u64)(((rax) + (rsi)));
    zf = ((u64)(((rax) + (rsi))) == 0); sf = ((u64)(((rax) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(r12 + 0x60));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rdx)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r15 = (u64)(u32)(*(u16*)(r12 + 0x34));
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    rbx = (u64)(u32)(*(u16*)(r12 + 0x40));
    return rax;
}

u64 sub_1421ACEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x1710) = (u16)((u32)(r9));
    return rax;
}

u64 sub_1421ACEE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x78) = (u8)(((*(u8*)(rbp - 0x78)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x78)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x78)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x10ULL)));
    zf = ((u8)((((u8)(rax)) | (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x28) = (u16)((*(u16*)(rax + 0x28)) + 1); zf = ((u16)(*(u16*)(rax + 0x28)) == 0);
    r9 = (u64)(u32)(*(u16*)(rax + 0x28));
    rdx = (u64)(u32)(*(u8*)(rax + 0x1711));
    r8 = (u64)(*(u16*)(rax + 0x10));
    *(u8*)(r9 + r8) = (u8)((u8)(rdx));
    r11 = (r11 & ~0xFFULL) | (u8)((((u8)(r11)) - (*(u8*)(rax + 0x1714))));
    zf = ((u8)((u8)(r11)) == (u8)(*(u8*)(rax + 0x1714))); cf = ((u8)((u8)(r11)) < (u8)(*(u8*)(rax + 0x1714))); sf = ((u8)((((u8)(r11)) - (*(u8*)(rax + 0x1714)))) >> (7)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + 0x1714));
    rcx = (u64)(u32)((u8)(r11));
    return rax;
}

u64 sub_1421AE380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = (u64)(u32)((((u32)(rax)) | (0x7398c0fULL)));
    zf = ((u32)((((u32)(rax)) | (0x7398c0fULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x7398c0fULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)(*(u16*)(r15)) * (i32)(0x9e3779b1ULL)));
    rcx = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0x13ULL)));
    zf = ((u32)((((u32)(rdx)) >> (0x13ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0x13ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x14ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x14ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x14ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r14)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) { rdx = (u64)(u32)((u32)(rax)); }
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421AE3C7;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1421AE3BD;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421AE3CB;
    rcx = (u64)(u32)((u16)(r15));
    rcx = (rcx & ~0xFFFFULL) | (u16)((((u16)(rcx)) - ((u16)(rbp))));
    zf = ((u16)((u16)(rcx)) == (u16)((u16)(rbp))); cf = ((u16)((u16)(rcx)) < (u16)((u16)(rbp))); sf = ((u16)((((u16)(rcx)) - ((u16)(rbp)))) >> (15)) & 1; of = 0;
    *(u16*)(rbx + rdx*2) = (u16)((u16)(rcx));
    goto L_1421AE3CB;
    L_1421AE3BD:;
    rcx = (u64)(u32)((u32)(r15));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rcx)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx + rdx*4) = (u16)((u32)(rcx));
    goto L_1421AE3CB;
    L_1421AE3C7:;
    *(u16*)(rbx + rdx*8) = (u16)(r15);
    L_1421AE3CB:;
    r15 = (u64)((r15) + 1); zf = ((u64)(r15) == 0);
    r8 = (u64)(u32)(((i32)(*(u16*)(r15)) * (i32)(0x9e3779b1ULL)));
    r9 = (u64)(r15);
    r10 = (u64)(u32)(1ULL);
    r11 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_1421AEEF0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return rax;
}

u64 sub_1421AEF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(r8);
    rdi = (u64)(u32)((u32)(rax));
    rbp = (u64)((long long)(i32)((u32)(r9)));
    rdi = (u64)(((rdi) + (*(u16*)(rcx + 0x4008))));
    zf = ((u64)(((rdi) + (*(u16*)(rcx + 0x4008)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(rcx + 0x4008)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x4004)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1421AEFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1baULL)));
    zf = ((u32)((((u32)(rax)) + (0x1baULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1baULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x802484) = (u8)(((*(u8*)(rbx + 0x802484)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x802484)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x802484)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = F_1421AE290_sub_1421AEFB0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x4018) = (u16)(((*(u16*)(rbx + 0x4018)) + ((u32)(rbp))));
    zf = ((u16)(((*(u16*)(rbx + 0x4018)) + ((u32)(rbp)))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x4018)) + ((u32)(rbp)))) >> (15)) & 1; cf = 0; of = 0;
    return F_1421AF04F_sub_1421AEFB0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10000ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1421AF00A;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x4000)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1421AF00A;
    rdx = (u64)(u32)(1ULL);
    L_1421AF00A:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x80));
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdx));
    r8 = (u64)(r14);
    *(u16*)(rsp + 0x38) = (u16)(2ULL);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    return rax;
}

u64 sub_1421AF240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 0x10) = (u16)(rbx);
    *(u16*)(r11 + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(4ULL);
    rbp = (u64)(rcx);
    rsi = (u64)((long long)(i32)((u32)(r8)));
    return rax;
}

u64 sub_1421AF2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421AF2F0:;
    r8 = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdi = (u64)(u32)((u32)(r8));
    rdi = (u64)(((rdi) >> (4ULL)));
    zf = ((u64)(((rdi) >> (4ULL))) == 0); sf = ((u64)(((rdi) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421AF31D;
    L_1421AF310:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdi = (u64)(((rdi) + (rax)));
    zf = ((u64)(((rdi) + (rax))) == 0); sf = ((u64)(((rdi) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421AF310;
    L_1421AF31D:;
    rcx = (u64)(rdi + r9);
    { u64 _a = (u64)(rcx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1421AF445;
    rdx = (u64)(rbx);
    rdx = (u64)(((rdx) - (r9)));
    zf = ((u64)(rdx) == (u64)(r9)); cf = ((u64)(rdx) < (u64)(r9)); sf = ((u64)(((rdx) - (r9))) >> (63)) & 1; of = 0;
    L_1421AF330:;
    rax = (u64)(*(u16*)(rdx + r9));
    *(u16*)(r9) = (u16)(rax);
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421AF330;
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rcx);
    r8 = (u64)(u32)((((u32)(r8)) & (0xfULL)));
    zf = ((u32)((((u32)(r8)) & (0xfULL))) == 0); sf = ((u32)((((u32)(r8)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (2ULL)));
    zf = ((u64)(((rbx) + (2ULL))) == 0); sf = ((u64)(((rbx) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) - (r11)));
    zf = ((u64)(rdx) == (u64)(r11)); cf = ((u64)(rdx) < (u64)(r11)); sf = ((u64)(((rdx) - (r11))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(0xfULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421AF36D;
    L_1421AF360:;
    rax = (u64)(u32)(*(u8*)(rbx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1421AF360;
    L_1421AF36D:;
    r9 = (u64)(r8 + 4);
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r11), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421AF3A5;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    *(u8*)(rcx + 1) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    *(u8*)(rcx + 2) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 3));
    rdx = (u64)(((rdx) + (*(u16*)(rsp + r11*8 + 0x20))));
    zf = ((u64)(((rdx) + (*(u16*)(rsp + r11*8 + 0x20)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rsp + r11*8 + 0x20)))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 3) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx));
    rdx = (u64)(((rdx) - (*(u16*)(rsp + r11*8 + 0x60))));
    zf = ((u64)(rdx) == (u64)(*(u16*)(rsp + r11*8 + 0x60))); cf = ((u64)(rdx) < (u64)(*(u16*)(rsp + r11*8 + 0x60))); sf = ((u64)(((rdx) - (*(u16*)(rsp + r11*8 + 0x60)))) >> (63)) & 1; of = 0;
    *(u16*)(rcx + 4) = (u16)((u32)(rax));
    goto L_1421AF3AF;
    L_1421AF3A5:;
    rax = (u64)(*(u16*)(rdx));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    L_1421AF3AF:;
    rax = (u64)(rcx + 8);
    rcx = (u64)(rsi - 0xc);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_1421AF423;
    rcx = (u64)(rsi - 5);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_1421AF45F;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421AF3FA;
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    L_1421AF3E0:;
    rcx = (u64)(*(u16*)(rdx + rax));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421AF3E0;
    rdx = (u64)(((rdx) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rdx) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rdx) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r10);
    rdx = (u64)(((rdx) + (rsi)));
    zf = ((u64)(((rdx) + (rsi))) == 0); sf = ((u64)(((rdx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    L_1421AF3FA:;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421AF2F0;
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    L_1421AF410:;
    rcx = (u64)(u32)(*(u8*)(rdx + rax));
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421AF410;
    goto L_1421AF2F0;
    L_1421AF423:;
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    L_1421AF430:;
    rcx = (u64)(*(u16*)(rdx + rax));
    *(u16*)(rax) = (u16)(rcx);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_1421AF430;
    goto L_1421AF2F0;
    L_1421AF445:;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421AF45F;
    r8 = (u64)(rdi);
    rdx = (u64)(rbx);
    rcx = (u64)(r9);
    rax = F_1404FEE30_sub_1421AF2F0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rbp))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rbp))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rbp))); sf = ((u32)((((u32)(rdi)) - ((u32)(rbp)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(rbx + rdi);
    goto L_1421AF464;
    L_1421AF45F:;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rbx))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rbx))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rbx))); sf = ((u32)((((u32)(rbp)) - ((u32)(rbx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(rbp - 1);
    L_1421AF464:;
    rdi = (u64)(*(u16*)(rsp + 0xb0));
    r11 = (u64)(rsp + 0xa0);
    return rax;
}

u64 sub_1421B1574(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r15 - 0xf);
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    return rax;
}

u64 sub_1421B2250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rcx)) & (u8)(3ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B2275;
    rax = (u64)(u32)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421B2275:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0x4020ULL);
    rax = F_1404FF610_sub_1421B2250(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x4010) = (u16)(rdi);
    return rax;
}

u64 sub_1421B2A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x98));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x40)))(rcx, rdx, r8, r9);
    rax = (u64)(((rax) | (*(u16*)(rbx + 0x28))));
    zf = ((u64)(((rax) | (*(u16*)(rbx + 0x28)))) == 0); sf = ((u64)(((rax) | (*(u16*)(rbx + 0x28)))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    return rax;
}

u64 sub_1421B2A90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x1d0);
    rsp = (u64)(((rsp) - (0x2d0ULL)));
    zf = ((u64)(rsp) == (u64)(0x2d0ULL)); cf = ((u64)(rsp) < (u64)(0x2d0ULL)); sf = ((u64)(((rsp) - (0x2d0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x98));
    r8 = (u64)(rbp + 0x200);
    rax = (u64)(*(u16*)(&g_rip_142912F38));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rdi));
    r13 = (u64)(rcx);
    *(u8*)(rsp + 0x44) = (u8)((u8)(rdi));
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    *(u16*)(rsp + 0x70) = (u16)(rax);
    *(u16*)(rsp + 0x78) = (u16)(rdi);
    *(u16*)(rbp - 0x80) = (u16)(rdi);
    return rax;
}

u64 sub_1421B2D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(r8);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x320);
    rsp = (u64)(((rsp) - (0x420ULL)));
    zf = ((u64)(rsp) == (u64)(0x420ULL)); cf = ((u64)(rsp) < (u64)(0x420ULL)); sf = ((u64)(((rsp) - (0x420ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(*(u16*)(rcx + 0x98));
    return rax;
}

u64 sub_1421B2E10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DD9A0_sub_1421B2E10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(rax);
    rax = F_1421CC860_sub_1421B2E10(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_1403DD9A0_sub_1421B2E10(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_1403DF700_sub_1421B2E10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421B4460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x50) = (u16)(rcx);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142917DC0));
    rax = (u64)(rsp + 0x88);
    *(u16*)(rsp + 0x70) = (u16)(rcx);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    r8 = (u64)(u32)(rcx + 0x23);
    rax = (u64)((u64)(&g_rip_142917E30));
    *(u16*)(rsp + 0x78) = (u16)(4ULL);
    rcx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rax = F_1403DF430_sub_1421B4460(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DF700_sub_1421B4460(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_1403DDBD0_sub_1421B4460(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x2b0));
    rsp = (u64)(((rsp) + (0x290ULL)));
    zf = ((u64)(((rsp) + (0x290ULL))) == 0); sf = ((u64)(((rsp) + (0x290ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _a = (u16)(*(u16*)(rcx + 0xf8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x2a8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rcx + 0x98));
    if (!zf) goto L_1421B44FD;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1421B4060_sub_1421B4460(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B44FD;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1421B45A3_sub_1421B4460(rcx, rdx, r8, r9);
    L_1421B44FD:;
    r9 = (u64)(*(u16*)(rbx + 0x48));
    xmm[0] = (u64)(*(u16*)(rsi));
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsp + 0x2a0) = (u16)(rbp);
    rdx = (u64)(xmm[0]);
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rbp = (u64)(*(u16*)(rax + 0x20));
    if ((!cf && !zf)) { rdx = (u64)(r9); }
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rdx + r8);
    return rax;
}

u64 sub_1421B49C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx + 0x1c0));
    rax = (u64)(rbp - 0x19);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r9 = (u64)(rbp - 0x31);
    rax = (u64)(rbp - 9);
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)(rcx);
    r8 = (u64)(rbp - 0x11);
    *(u16*)(rbp - 9) = (u16)(rcx);
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    return rax;
}

u64 sub_1421B49F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0xb0);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_142190410_sub_1421B49F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x19))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x19)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x19)))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 7)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1421B4A30;
    r8 = (u64)(*(u16*)(rbp + 0x67));
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(*(u16*)(rbp - 9));
    r8 = (u64)(((r8) + (*(u16*)(rbx + 0x1d8))));
    zf = ((u64)(((r8) + (*(u16*)(rbx + 0x1d8)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rbx + 0x1d8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (*(u16*)(rbp - 0x11))));
    zf = ((u64)(((rdx) + (*(u16*)(rbp - 0x11)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbp - 0x11)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdi = (u64)(u32)((u8)(rdi));
    if (!cf) { rdi = (u64)(u32)((u32)(rax)); }
    L_1421B4A30:;
    rax = (u64)(*(u16*)(rbx + 0x1d8));
    return rax;
}

u64 sub_1421B4D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421B5310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1432F63E0));
    rax = F_1404E0910_sub_1421B5310(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421B5321(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rax = (u64)(u32)((((u32)(rax)) - (0x113ff27ULL) - (cf ? 1 : 0)));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B547B;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_14290F651));
    rax = (u64)(u32)(0x44ULL);
    L_1421B5350:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B5350;
    r8 = (u64)((u64)(&g_rip_14290F650));
    *(u16*)(rsp + 0x20) = (u16)(0x89ULL);
    rdx = (u64)(u32)(rax + 9);
    rcx = (u64)(u32)(0x1190ULL);
    rax = F_140209CE0_sub_1421B5321(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B53BF;
    rax = (u64)(u32)(8ULL);
    rcx = (u64)(rbx + 0x228);
    L_1421B53A0:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(rcx + 0x230);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421B53A0;
    *(u16*)(rbx + 0x1180) = (u16)(rdx);
    *(u16*)(rbx + 0x1188) = (u16)((u32)(rdx));
    goto L_1421B53C2;
    L_1421B53BF:;
    rbx = (u64)(rdx);
    L_1421B53C2:;
    rax = (u64)(*(u16*)(&g_rip_1432F63D8));
    rdx = (u64)(rbx + 0x230);
    *(u16*)(rbx + 0x1180) = (u16)(rax);
    rcx = (u64)(rdx + 0x230);
    *(u16*)(&g_rip_1432F63D8) = (u16)(rbx);
    rax = (u64)(rdx + 0x460);
    *(u16*)(rdx - 0x230) = (u16)(rdx);
    *(u16*)(rdx - 8) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rcx);
    *(u16*)(rdx + 0x228) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)(rdx + 0x690);
    *(u16*)(rcx + 0x228) = (u16)(rbx);
    *(u16*)(rbx + 0x690) = (u16)(rax);
    rax = (u64)(rdx + 0x8c0);
    *(u16*)(rbx + 0x8b8) = (u16)(rbx);
    *(u16*)(rbx + 0x8c0) = (u16)(rax);
    rax = (u64)(rdx + 0xaf0);
    *(u16*)(rbx + 0xae8) = (u16)(rbx);
    *(u16*)(rbx + 0xaf0) = (u16)(rax);
    rax = (u64)(rdx + 0xd20);
    *(u16*)(rbx + 0xd18) = (u16)(rbx);
    *(u16*)(rbx + 0xd20) = (u16)(rax);
    *(u16*)(rbx + 0xf48) = (u16)(rbx);
    rax = (u64)(*(u16*)(&g_rip_1432F5250));
    *(u16*)(rbx + 0xf50) = (u16)(rax);
    *(u16*)(rbx + 0x1178) = (u16)(rbx);
    *(u16*)(&g_rip_1432F5250) = (u16)(rbx);
    L_1421B547B:;
    rdx = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_1432F5250) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx + 0x228));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B5497;
    *(u16*)(rax + 0x1188) = (u16)((*(u16*)(rax + 0x1188)) + 1); zf = ((u16)(*(u16*)(rax + 0x1188)) == 0);
    L_1421B5497:;
    rcx = (u64)((u64)(&g_rip_1432F63E0));
    rax = F_1404E0940_sub_1421B5321(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421B54B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_1421B5DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdx + 0x640);
    *(u16*)(r8 + 0x638) = (u16)(r8);
    *(u16*)(r8 + 0x640) = (u16)(rax);
    rax = (u64)(rdx + 0x780);
    *(u16*)(r8 + 0x778) = (u16)(r8);
    *(u16*)(r8 + 0x780) = (u16)(rax);
    rax = (u64)(rdx + 0x8c0);
    *(u16*)(r8 + 0x8b8) = (u16)(r8);
    *(u16*)(r8 + 0x8c0) = (u16)(rax);
    rax = (u64)(rdx + 0xa00);
    *(u16*)(r8 + 0x9f8) = (u16)(r8);
    return rax;
}

u64 sub_1421B7100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r10 = (u64)(r9);
    r13 = (u64)(rdx);
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B7131;
    rax = (u64)(*(u16*)(r12));
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(*(u16*)(rbp + 0x8c0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rcx = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbp + 0x8b8));
    L_1421B7131:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x40) = (u16)(1ULL);
    xmm[0] = (u64)(0);
    *(u16*)(rbp - 0x38) = (u16)(rsi);
    return rax;
}

u64 sub_1421B71CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)((*(u8*)(rax - 0x75)) - 1); zf = ((u8)(*(u8*)(rax - 0x75)) == 0);
    rsi = (u64)(u32)(rax + 0x48000008);
    rdx = (u64)(u32)(rbp + 0x2a0);
    r8 = (u64)(u32)(0x80ULL);
    rbx = (u64)(rax);
    rax = F_1421CCC30_sub_1421B71CF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421B7200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbp + 0x8b8));
    *(u16*)(rbp + 0xb0) = (u16)(rax);
    rax = F_14212C540_sub_1421B7200(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    *(u16*)(rbp + 0x190) = (u16)(rsi);
    rdx = (u64)(rbp + 0x790);
    *(u16*)(rbp + 0x218) = (u16)(rsi);
    rcx = (u64)(rbp + 0x190);
    *(u16*)(rbp + 0x220) = (u16)(rsi);
    *(u16*)(rbp + 0x228) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x238) = (u16)(rsi);
    *(u16*)(rbp + 0x248) = (u16)(xmm[0]);
    *(u16*)(rbp + 0x240) = (u16)((u32)(rsi));
    *(u16*)(rbp + 0x258) = (u16)(rsi);
    return rax;
}

u64 sub_1421B748E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x170) = (u16)(rsi);
    rax = (u64)(u32)(*(u16*)(rbp + 0x8c0));
    rcx = (u64)(rdi + 0x190);
    *(u16*)(rdi + 0x180) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x188) = (u16)(r12);
    return rax;
}

u64 sub_1421B7EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421B7EE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B7EE0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r8));
    rcx = (u64)(rdx + 1);
    return rax;
}

u64 sub_1421B7F6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsi);
    rax = F_1404FEE30_sub_1421B7F6F(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 0x60));
    *(u8*)(rsi + rbp) = (u8)(0ULL);
    rdx = (u64)(rdi + 0x88);
    rcx = (u64)(rbx + 0x88);
    *(u16*)(rbx + 0x68) = (u16)(rbp);
    rax = F_140371570_sub_1421B7F6F(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1421B7FA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)(((i32)(*(u16*)(rdx + 0x67e2c9e4)) * (i32)(0x20ULL)));
    *(u8*)(rax + 0x481b789e) = (u8)(((*(u8*)(rax + 0x481b789e)) - ((u8)(rdx)) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1421B80BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rbp = (u64)(*(u16*)(rsp + 0x98));
    *(u16*)(rcx + 0x158) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x160) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x170) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x168) = (u16)(r14);
    *(u16*)(rcx + 0x170) = (u16)(r14);
    return rax;
}

u64 sub_1421B80E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x178) = (u16)((u32)(r14));
    *(u8*)(rcx + 0x17c) = (u8)((u8)(r14));
    *(u16*)(rcx + 0x188) = (u16)(rax);
    return rax;
}

u64 sub_1421B80FE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rcx + 0x190) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rcx + 0x180) = (u16)(r9);
    return rax;
}

u64 sub_1421B8120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) | (0x110f0010ULL)));
    zf = ((u16)(((*(u16*)(rdi)) | (0x110f0010ULL))) == 0); sf = ((u16)(((*(u16*)(rdi)) | (0x110f0010ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0xdffffff) = (u16)(((*(u16*)(rax - 0xdffffff)) - (0x1048100fULL) - (cf ? 1 : 0)));
    rax = (u64)(*(u16*)(rsp + 0x88));
    *(u16*)(rcx + 0x1a8) = (u16)(xmm[1]);
    return rax;
}

u64 sub_1421B8390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx + 0x88);
    rdi = (u64)(rcx);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B83B2;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1421B83B5_sub_1421B8390(rcx, rdx, r8, r9);
    L_1421B83B2:;
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_1421B8740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rdi + 0x100);
    rax = F_1401FE120_sub_1421B8740(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xe8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421B8761;
    rax = F_14020A000_sub_1421B8740(rcx, rdx, r8, r9);
    L_1421B8761:;
    rcx = (u64)(rdi + 0xe0);
    rax = F_1404F1360_sub_1421B8740(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xd8);
    rax = F_1401FE120_sub_1421B8740(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xc0);
    rax = F_1421B82C0_sub_1421B8740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421B89C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rcx = (u64)(rsp + 0x30);
    rax = (u64)((u64)(&g_rip_142918A40));
    *(u16*)(rsp + 0x58) = (u16)(4ULL);
    r8 = (u64)(u32)(0x268ULL);
    *(u16*)(rsp + 0x60) = (u16)(rax);
    rax = F_1403DF430_sub_1421B89C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DF700_sub_1421B89C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_1403DDBD0_sub_1421B89C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421B904D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0x811c9dc5ULL);
    rbp = (u64)((u64)(&g_rip_142918921));
    rsi = (u64)(u32)(0x44ULL);
    r9 = (u64)(u32)((u32)(r14));
    r8 = (u64)(rbp);
    rax = (u64)(u32)((u32)(rsi));
    r13 = (u64)(rdx);
    r15 = (u64)(rcx);
    L_1421B9080:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421B9080;
    r8 = (u64)((u64)(&g_rip_142918920));
    *(u16*)(rsp + 0x20) = (u16)(0x356ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(0x180ULL);
    return rax;
}

u64 sub_1421B92A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x10) = (u16)(rdx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)((u64)(&g_rip_142918921));
    r12 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x30) = (u16)((u32)(r15));
    rsi = (u64)(u32)(0x44ULL);
    rbx = (u64)(rcx);
    r9 = (u64)(u32)((u32)(r12));
    rcx = (u64)(rbp);
    return rax;
}

u64 sub_1421BA178(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp + 0x448);
    *(u16*)(rbp + 0x410) = (u16)(rbx);
    r8 = (u64)(u32)(0x3ecULL);
    *(u16*)(rbp + 0x420) = (u16)(rax);
    rcx = (u64)(rbp + 0x410);
    *(u16*)(rbp + 0x428) = (u16)(0x200ULL);
    *(u16*)(rbp + 0x430) = (u16)(rbx);
    *(u16*)(rbp + 0x440) = (u16)(r15);
    rax = F_1403DF430_sub_1421BA178(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x48);
    rcx = (u64)(rbp + 0x410);
    rax = F_1421CCE20_sub_1421BA178(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(r12 + 0x20);
    rax = F_1421876A0_sub_1421BA178(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x410);
    rax = F_1403DF700_sub_1421BA178(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x410);
    rax = F_1403DDBD0_sub_1421BA178(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(r12 + 0x48));
    rcx = (u64)(*(u16*)(r12 + 0x40));
    rbx = (u64)(u32)((u32)(r14));
    rbx = (u64)(u32)((((u32)(rbx)) >> (5ULL)));
    zf = ((u32)((((u32)(rbx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rbx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421BB0BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0xd8ULL)));
    zf = ((u64)(((rsp) + (0xd8ULL))) == 0); sf = ((u64)(((rsp) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1421BB0D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rbp);
    *(u16*)(r11 + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421BB110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 - 0x77) = (u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(r8 - 0x77)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(r8 - 0x77)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(r8 - 0x77)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x30));
    *(u16*)(rsp + 0x24) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rsp + 0x34) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rax + 0x20018));
    rax = (u64)(xmm[0]);
    return rax;
}

u64 sub_1421BB19D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0xc0);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x18)))(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(*(u16*)(rax));
    rbx = (u64)(*(u16*)(rbp + 0x30));
    rcx = (u64)(rbx + 0x20028);
    rax = F_1404E0910_sub_1421BB19D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421BB300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(r8);
    rax = F_1421670C0_sub_1421BB300(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x100);
    rbx = (u64)(rax);
    rax = F_1404E0910_sub_1421BB300(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsi + 0xf8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1421BB3C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    rcx = (u64)(rsp + 0x40);
    rsi = (u64)(rdx);
    rax = F_1421B9040_sub_1421BB3C0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1421BB431;
    rcx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BB40B;
    rdx = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rcx + 8)); *(u16*)(rcx + 8) = (u16)((_xt + ((u32)(rdx)))); rdx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421BB40B;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421BB40B:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rdi);
    *(u16*)(rdi + 0x18) = (u16)(rax);
    rcx = (u64)(*(u16*)(rsi));
    rax = F_142167CF0_sub_1421BB3C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1421BB431:;
    rax = (u64)(*(u16*)(rsp + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BB454;
    rdx = (u64)(u32)(0xffffffffULL);
    { u64 _xt = (u64)(*(u16*)(rax + 8)); *(u16*)(rax + 8) = (u16)((_xt + ((u32)(rdx)))); rdx = (u64)(u32)(_xt); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1421BB454;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_1421BB454:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(0x1b280c25ULL);
    rax = (u64)(u32)((((u32)(rax)) - (0x5648919aULL) - (cf ? 1 : 0)));
    return rax;
}

u64 sub_1421BB7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1421BB910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rax = (u64)(*(u16*)(rcx));
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421BBB10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1421BBB10:;
    *(u16*)(rcx - 0x10) = (u16)(rbp);
    *(u16*)(rcx - 8) = (u16)(rbp);
    *(u16*)(rcx) = (u16)(rbp);
    rcx = (u64)(rcx + 0x18);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1421BBB10;
    goto L_1421BBB2A;
    r8 = (u64)(rbp);
    L_1421BBB2A:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(r8);
    r9 = (u64)(r8 + rcx*8);
    { u64 _a = (u64)(r8), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1421BBB81;
    L_1421BBB50:;
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(rdx + 0x18);
    xmm[3] = (u64)(*(u16*)(rax));
    xmm[2] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx - 8));
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) + (0x18ULL)));
    zf = ((u64)(((rax) + (0x18ULL))) == 0); sf = ((u64)(((rax) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x18) = (u16)(xmm[3]);
    *(u16*)(rdx - 8) = (u16)(xmm[2]);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1421BBB50;
    rdx = (u64)(*(u16*)(rdi));
    L_1421BBB81:;
    *(u16*)(rdi) = (u16)(r8);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1421BBB91;
    rcx = (u64)(rdx);
    rax = F_14020A000_sub_1421BBB10(rcx, rdx, r8, r9);
    L_1421BBB91:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    xmm[0] = (u64)(0);
    rax = (u64)(rcx + 1);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rcx = (u64)(rcx + rcx*2);
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rax + rcx*8) = (u16)(rsi);
    *(u16*)(rax + rcx*8 + 8) = (u16)(xmm[0]);
    return rax;
}

u64 sub_1421BBE33(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsp + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1421BBE45;
    rdx = (u64)(rdi + rcx);
    rax = F_1404FEE30_sub_1421BBE33(rcx, rdx, r8, r9);
    return F_1421BBE4D_sub_1421BBE33(rcx, rdx, r8, r9);
    L_1421BBE45:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_1421BBE33(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1421BC060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142918C21));
    return rax;
}

u64 sub_1421BC0C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_142918C98));
    *(u16*)(rbp + 0xba0) = (u16)(r8);
    *(u16*)(rbp + 0xba8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142918C20));
    rax = (u64)(rbp + 0xbd8);
    *(u16*)(rbp + 0xbc0) = (u16)(r8);
    return rax;
}

u64 sub_1421BC0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 0x4800000b)) & (u16)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(rbp + 0xba0);
    return rax;
}

u64 sub_1421BD8A5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x1c8) = (u16)(rax);
    rdx = (u64)((u64)(&g_rip_142918F40));
    return rax;
}

u64 sub_1421BFBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x260ULL)));
    zf = ((u64)(rsp) == (u64)(0x260ULL)); cf = ((u64)(rsp) < (u64)(0x260ULL)); sf = ((u64)(((rsp) - (0x260ULL))) >> (63)) & 1; of = 0;
    return rax;
}

} // namespace wow
