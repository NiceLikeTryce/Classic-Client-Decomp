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

} // namespace wow
