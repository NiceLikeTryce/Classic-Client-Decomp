#include "wow/types.h"

namespace wow {

extern void T_sub_1418667A0();
void sub_1418667A0() { T_sub_1418667A0(); }

extern void T_sub_141873920();
void sub_141873920() { T_sub_141873920(); }

extern u64 g_sub_141846110; extern void T_sub_141846110(u64);
void sub_141846110(u8* p) { u64 v = **reinterpret_cast<u64**>(p + 0x20); g_sub_141846110 = v; T_sub_141846110(v); }

extern u8 g1_sub_14186CF00, g2_sub_14186CF00, g3_sub_14186CF00; extern void A_sub_14186CF00(u8, u8, void*); extern void B_sub_14186CF00();
void sub_14186CF00(u8 c, void* d) { A_sub_14186CF00(g1_sub_14186CF00, c, d); g2_sub_14186CF00 = c; if (c && g3_sub_14186CF00) B_sub_14186CF00(); }

extern u64 g1_sub_141848C40, g2_sub_141848C40; extern void T_sub_141848C40(u64*, u32); void sub_141848C40(u64, u64* p, u64, u32 f) { if (!f && p[0] == g1_sub_141848C40 && p[1] == g2_sub_141848C40) T_sub_141848C40(p, 1); }


extern void A_sub_141854140(void*); extern u8 g_sub_141854140; extern void T_sub_141854140(void*, void*, u32); void sub_141854140(void* p) { A_sub_141854140(p); T_sub_141854140(p, &g_sub_141854140, 0xd); }

extern u64 g1_sub_141860540, g2_sub_141860540, g3_sub_141860540, g4_sub_141860540; extern void A_sub_141860540(); void sub_141860540() { A_sub_141860540(); g1_sub_141860540 = 0; g2_sub_141860540 = 0; g3_sub_141860540 = 0; g4_sub_141860540 = 0; }



extern void* A_sub_14187C990(); extern void B_sub_14187C990(void*, u32, u8); extern u32 g1_sub_14187C990, g2_sub_14187C990, g3_sub_14187C990, g4_sub_14187C990, g5_sub_14187C990, g6_sub_14187C990; u32 sub_14187C990() { void* p = A_sub_14187C990(); g1_sub_14187C990 = 0; g2_sub_14187C990 = -1; g3_sub_14187C990 = -1; g4_sub_14187C990 = -1; g5_sub_14187C990 = -1; g6_sub_14187C990 = -1; if (p) B_sub_14187C990(p, 0, 1); return 0; }

extern void* A_sub_14184FCE0(); extern u32 g_sub_14184FCE0; extern void B_sub_14184FCE0(void*, i32, u32); void sub_14184FCE0() { B_sub_14184FCE0(A_sub_14184FCE0(), -10000, g_sub_14184FCE0); g_sub_14184FCE0 = 0xfffffffe; }


extern u32 g_sub_141879A80; extern u32 h_sub_141879A80; u8 sub_141879A80() { return g_sub_141879A80 || h_sub_141879A80; }


extern u8* A_sub_1418504E0(); extern u8 g_sub_1418504E0[]; u32 sub_1418504E0() { u8* p = A_sub_1418504E0(); u32 mask = p ? (1u << (*reinterpret_cast<u8**>(p + 0x188))[0xb5]) : 0; u32 i = 0; u8* q = g_sub_1418504E0; for (u32 n = 0xd; n; --n, q += 0x30) { if (*reinterpret_cast<u32*>(q + 4) == 3) break; u32 v = *reinterpret_cast<u32*>(q); if (v && !(mask & v)) break; ++i; } return i; }

u8 sub_1418715B0(u8* p, u8* q) { if (*reinterpret_cast<u32*>(q + 4)) return 0; u64 n = *reinterpret_cast<u64*>(p + 0x20); if (*reinterpret_cast<u64*>(q + 0x10) != n) return 0; u32* a = *reinterpret_cast<u32**>(p + 0x18); u32* b = *reinterpret_cast<u32**>(q + 8); for (u32 i = 0; i < n; ++i) if (a[i] != b[i]) return 0; return 1; }

extern void A_sub_141870960(u8*, u8*, u8*); void sub_141870960(u32* p, u8* q) { struct { u32 a; u8 b; } s = { p[0xa], 1 }; u32 d = 0; A_sub_141870960(q, reinterpret_cast<u8*>(&s), reinterpret_cast<u8*>(&d)); }

u32 sub_1418501C0(u8* c) {
    u64 d = *(u64*)(c + 8);
    return ((u8)(d >> 0x3a) == 0xb) ? ((u32)(d >> 6) & 0x7fffff) : 0;
}

u64 F_1411CDFC0_sub_141845340(u64, u64, u64, u64);
u64 F_1402BC910_sub_141846AA0(u64, u64, u64, u64);
u64 F_1402BC910_sub_141847320(u64, u64, u64, u64);
u64 F_140884B80_sub_141847AEE(u64, u64, u64, u64);
u64 F_141848365_sub_141848370(u64, u64, u64, u64);
extern u8 g_rip_1431D15F0;
extern u8 g_rip_1431D15F8;
u64 F_1407E4860_sub_1418483D0(u64, u64, u64, u64);
u64 F_1407E4A60_sub_1418483D0(u64, u64, u64, u64);
u64 F_141848E50_sub_1418483D0(u64, u64, u64, u64);
extern u8 g_rip_142B8DC68;
extern u8 g_rip_142B8DC88;
extern u8 g_rip_1431D1604;
extern u8 g_rip_1431D1610;
extern u8 g_rip_1431D1618;
u64 F_1406DB110_sub_141848B70(u64, u64, u64, u64);
u64 F_1406F0C70_sub_141848B70(u64, u64, u64, u64);
extern u8 g_rip_1431D1630;
extern u8 g_rip_1431D1A48;
u64 F_140591120_sub_14184C5C0(u64, u64, u64, u64);
u64 F_140963320_sub_14184C5C0(u64, u64, u64, u64);
u64 F_141850540_sub_14184C5C0(u64, u64, u64, u64);
extern u8 g_rip_1427C85A0;
u64 F_14058F540_sub_14184C9C0(u64, u64, u64, u64);
u64 F_14058F700_sub_14184C9C0(u64, u64, u64, u64);
u64 F_14058F810_sub_14184C9C0(u64, u64, u64, u64);
u64 F_140965660_sub_14184C9C0(u64, u64, u64, u64);
u64 F_1410BF0B0_sub_14184C9C0(u64, u64, u64, u64);
u64 F_1416512B0_sub_14184C9C0(u64, u64, u64, u64);
extern u8 g_rip_142CB20C0;
extern u8 g_rip_1431DD650;
u64 F_1404FDBDC_sub_141851280(u64, u64, u64, u64);
u64 F_1418511B2_sub_141851280(u64, u64, u64, u64);
extern u8 g_rip_142BBC7B0;
extern u8 g_rip_142BE6368;
extern u8 g_rip_1431D1B90;
extern u8 g_rip_1431D1B98;
u64 F_14020AD90_sub_141852150(u64, u64, u64, u64);
u64 F_1406CDC10_sub_141852150(u64, u64, u64, u64);
u64 F_1406E4BC0_sub_141852150(u64, u64, u64, u64);
u64 F_1408ED390_sub_141852150(u64, u64, u64, u64);
u64 F_1409AE040_sub_141852150(u64, u64, u64, u64);
u64 F_141850E80_sub_141852150(u64, u64, u64, u64);
u64 F_141851990_sub_141852150(u64, u64, u64, u64);
u64 F_1403E5CA0_sub_14185A375(u64, u64, u64, u64);
u64 F_14020AD90_sub_14185BBC0(u64, u64, u64, u64);
u64 F_1406CDC10_sub_14185BBC0(u64, u64, u64, u64);
u64 F_1414C1AA0_sub_14185BCB9(u64, u64, u64, u64);
u64 F_14185F003_sub_14185EFEC(u64, u64, u64, u64);
extern u8 g_rip_142B8DCB8;
extern u8 g_rip_142B8DCD8;
extern u8 g_rip_1431DE750;
extern u8 g_rip_1431DE758;
u64 F_1406DB310_sub_141860E30(u64, u64, u64, u64);
u64 F_141099980_sub_141860E30(u64, u64, u64, u64);
extern u8 g_rip_1418603F0;
extern u8 g_rip_142B8DA90;
extern u8 g_rip_1431DE780;
extern u8 g_rip_1431DE788;
u64 F_1409BC090_sub_141860ED0(u64, u64, u64, u64);
u64 F_141099980_sub_141860ED0(u64, u64, u64, u64);
extern u8 g_rip_142C360F0;
u64 F_14020AD90_sub_141861790(u64, u64, u64, u64);
u64 F_1412A2450_sub_1418631F4(u64, u64, u64, u64);
u64 F_1412A2620_sub_1418631F4(u64, u64, u64, u64);
u64 F_14174D640_sub_1418631F4(u64, u64, u64, u64);
u64 F_14058F540_sub_141864D8C(u64, u64, u64, u64);
u64 F_14058F7F0_sub_141865690(u64, u64, u64, u64);
u64 F_14058F540_sub_1418659B0(u64, u64, u64, u64);
u64 F_14058F700_sub_1418659B0(u64, u64, u64, u64);
u64 F_14058F7D0_sub_1418659B0(u64, u64, u64, u64);
u64 F_1402BC910_sub_1418661A0(u64, u64, u64, u64);
extern u8 g_rip_1431E9B40;
u64 F_14058F810_sub_141866560(u64, u64, u64, u64);
extern u8 g_rip_142B8DC10;
extern u8 g_rip_142B8DC38;
extern u8 g_rip_1431DE7F4;
extern u8 g_rip_1431DE800;
extern u8 g_rip_1431DE814;
extern u8 g_rip_1431E9138;
extern u8 g_rip_1431ED448;
u64 F_1406DBAF0_sub_141867130(u64, u64, u64, u64);
u64 F_1406F3E30_sub_141867130(u64, u64, u64, u64);
u64 F_141263D80_sub_141867130(u64, u64, u64, u64);
u64 F_141679BA0_sub_141867130(u64, u64, u64, u64);
u64 F_141869CA0_sub_141867130(u64, u64, u64, u64);
extern u8 g_rip_1431DE7F8;
extern u8 g_rip_1431DE7FC;
extern u8 g_rip_1431DE818;
extern u8 g_rip_1431E913C;
extern u8 g_rip_1431EA6F8;
extern u8 g_rip_1431EA6FC;
u64 F_14109B230_sub_141867305(u64, u64, u64, u64);
extern u8 g_rip_142BBCAC8;
u64 F_1408A69B0_sub_14186A440(u64, u64, u64, u64);
u64 F_14186A43C_sub_14186A440(u64, u64, u64, u64);
u64 F_14186B660_sub_14186A440(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_14186BE00(u64, u64, u64, u64);
u64 F_14186BC18_sub_14186BE00(u64, u64, u64, u64);
extern u8 g_rip_14280F5C0;
extern u8 g_rip_142BE45A0;
u64 F_14020AD90_sub_14186C0CA(u64, u64, u64, u64);
u64 F_140591120_sub_14186C0CA(u64, u64, u64, u64);
u64 F_14109B380_sub_14186C0CA(u64, u64, u64, u64);
u64 F_141516E20_sub_14186C0CA(u64, u64, u64, u64);
extern u8 g_rip_1425E4320;
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142D204E0;
extern u8 g_rip_142D204E4;
extern u8 g_rip_142D20970;
u64 F_1404FDBDC_sub_14186C656(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14186C656(u64, u64, u64, u64);
u64 F_140591120_sub_14186C656(u64, u64, u64, u64);
u64 F_140963320_sub_14186C656(u64, u64, u64, u64);
u64 F_14027CD60_sub_14186C760(u64, u64, u64, u64);
u64 F_140209E60_sub_14186CBC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14186CBC0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14186D28D(u64, u64, u64, u64);
u64 F_14027CD60_sub_14186E472(u64, u64, u64, u64);
u64 F_14036E320_sub_14186F508(u64, u64, u64, u64);
u64 F_14186F3F5_sub_14186F508(u64, u64, u64, u64);
u64 F_1417EA1B0_sub_14186FE11(u64, u64, u64, u64);
u64 F_14186FF27_sub_14186FE11(u64, u64, u64, u64);
extern u8 g_rip_142BBD000;
u64 F_1416D9510_sub_1418715A0(u64, u64, u64, u64);
extern u8 g_rip_142BBD028;
extern u8 g_rip_142BBD048;
u64 F_141872C60_sub_141872C30(u64, u64, u64, u64);
extern u8 g_rip_142C363E0;
u64 F_14020AD90_sub_141872C60(u64, u64, u64, u64);
u64 F_14036E040_sub_141872C60(u64, u64, u64, u64);
extern u8 g_rip_142C36430;
u64 F_14020AD90_sub_141872EB0(u64, u64, u64, u64);
u64 F_141872A50_sub_141872EB0(u64, u64, u64, u64);
extern u8 g_rip_14280FA28;
u64 F_140591120_sub_1418748E4(u64, u64, u64, u64);
extern u8 g_rip_142CDA660;
u64 F_1408634B0_sub_141874CC8(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141875FA0(u64, u64, u64, u64);
u64 F_140755FB0_sub_141875FA0(u64, u64, u64, u64);
u64 F_1416DEAB0_sub_14187669B(u64, u64, u64, u64);
u64 F_1416DEC90_sub_14187669B(u64, u64, u64, u64);
u64 F_1407595E0_sub_1418776A7(u64, u64, u64, u64);
u64 F_141877711_sub_1418776A7(u64, u64, u64, u64);
u64 F_14070CA10_sub_14187874A(u64, u64, u64, u64);
extern u8 g_rip_142BBD130;
extern u8 g_rip_1431EDF38;
extern u8 g_rip_142BBD128;
u64 F_14081D2C0_sub_14187AE89(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14187B2D7(u64, u64, u64, u64);
u64 F_14081D2C0_sub_14187B2D7(u64, u64, u64, u64);
u64 F_140863340_sub_14187B2D7(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14187B4E7(u64, u64, u64, u64);
u64 F_14081D2C0_sub_14187B4E7(u64, u64, u64, u64);
u64 F_140863340_sub_14187B4E7(u64, u64, u64, u64);
extern u8 g_rip_142D09960;
u64 F_1408634B0_sub_14187BE40(u64, u64, u64, u64);
extern u8 g_rip_14280FDC8;
u64 F_140591120_sub_14187C961(u64, u64, u64, u64);
extern u8 g_rip_1431EE018;
extern u8 g_rip_14280FF08;
u64 F_14058F100_sub_14187D494(u64, u64, u64, u64);
u64 F_1405905C0_sub_14187D494(u64, u64, u64, u64);
u64 F_140591120_sub_14187D494(u64, u64, u64, u64);
u64 F_1412686F0_sub_14187D494(u64, u64, u64, u64);
extern u8 g_rip_142BBD2B8;
u64 F_141880F60_sub_14187F692(u64, u64, u64, u64);
extern u8 g_rip_142BBD298;
u64 F_1406EE440_sub_14187FAE5(u64, u64, u64, u64);

u64 sub_141845340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0xc8ULL)));
    zf = ((u64)(((rsp) + (0xc8ULL))) == 0); sf = ((u64)(((rsp) + (0xc8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax - 0x10) = (u16)(rbx);
    *(u16*)(rax - 0x18) = (u16)(rsi);
    *(u16*)(rax - 0x20) = (u16)(rdi);
    *(u16*)(rax - 0x28) = (u16)(r12);
    *(u16*)(rax - 0x30) = (u16)(r13);
    r13 = (u64)(rcx);
    rax = F_1411CDFC0_sub_141845340(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141846AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x20);
    rax = F_1402BC910_sub_141846AA0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141847320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x80);
    rax = F_1402BC910_sub_141847320(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x210));
    rsp = (u64)(((rsp) + (0x200ULL)));
    zf = ((u64)(((rsp) + (0x200ULL))) == 0); sf = ((u64)(((rsp) + (0x200ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141847AEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x14b45bdULL)));
    zf = ((u32)((((u32)(rax)) | (0x14b45bdULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x14b45bdULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx + 0x10));
    rax = F_140884B80_sub_141847AEE(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return rax;
}

u64 sub_141848370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u8*)(rbx + 0xfad));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (1ULL)));
    zf = ((u8)((((u8)(rax)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    return F_141848365_sub_141848370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418483D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(r8));
    rdi = (u64)(rcx + 8);
    rsi = (u64)(u32)(*(u16*)(r9));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418483F6;
    rcx = (u64)(rbx);
    rax = F_1407E4860_sub_1418483D0(rcx, rdx, r8, r9);
    L_1418483F6:;
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14184841F;
    rax = (u64)(*(u16*)(&g_rip_1431D15F0));
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14184841F;
    rax = (u64)(*(u16*)(&g_rip_1431D15F8));
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14184841F;
    rdx = (u64)(u32)(rsi - 1);
    rcx = (u64)(rdi);
    rax = F_141848E50_sub_1418483D0(rcx, rdx, r8, r9);
    L_14184841F:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14184842C;
    rcx = (u64)(rbx);
    rax = F_1407E4A60_sub_1418483D0(rcx, rdx, r8, r9);
    L_14184842C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141848B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431D1604));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_1431D1610)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141848C1B;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(&g_rip_1431D1618));
    { u16 _a = (u16)(*(u16*)(rax + rcx*4)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rax + rcx*4);
    if ((sf != of)) goto L_141848C1B;
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)((u64)(&g_rip_142B8DC68));
    rax = F_1406F0C70_sub_141848B70(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141848BD2;
    { u8 _r = (u8)(*(u8*)(rbx + 0xff8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141848BD2;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141848BF6;
    L_141848BD2:;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141848BDC;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141848BF6;
    L_141848BDC:;
    rdx = (u64)(rdi);
    rcx = (u64)((u64)(&g_rip_142B8DC68));
    rax = F_1406DB110_sub_141848B70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi));
    rbx = (u64)(rax);
    *(u16*)(rax + 0xfb0) = (u16)((u32)(rcx));
    L_141848BF6:;
    rax = (u64)(u32)(*(u16*)(rbx + 0xfe8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141848C28;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141848C1B;
    rdx = (u64)((u64)(&g_rip_1431D15F0));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B8DC88)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xfe8) = (u16)(((*(u16*)(rbx + 0xfe8)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0xfe8)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0xfe8)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141848C1B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141848C28:;
    rax = (u64)(u32)(*(u8*)(rbx + 0xfad));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) >> (1ULL)));
    zf = ((u8)((((u8)(rax)) >> (1ULL))) == 0); sf = ((u8)((((u8)(rax)) >> (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418499F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(r9));
    *(u8*)(&g_rip_1431D1A48) = (u8)((u8)(rax));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431D1630));
    return rax;
}

u64 sub_14184C5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    rax = F_141850540_sub_14184C5C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    r9 = (u64)(u32)(rdi + 1);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rdx = (u64)(rbx);
    rcx = (u64)(rsp + 0x48);
    rax = F_140963320_sub_14184C5C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14184C61C;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14184C5C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x318) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14184C61C:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 0x318) = (u16)((u32)(rdi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14184C9C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r15*4));
    rax = F_1416512B0_sub_14184C9C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_140965660_sub_14184C9C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r12));
    rcx = (u64)(rdi);
    rax = F_14058F540_sub_14184C9C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1427C85A0));
    rcx = (u64)(rdi);
    rax = F_14058F810_sub_14184C9C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(u32)(*(u16*)(rax + r15*4));
    rax = F_1410BF0B0_sub_14184C9C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rdi);
    rax = F_14058F700_sub_14184C9C0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rax + r15*4));
    rax = F_14058F700_sub_14184C9C0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(6ULL);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r15 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14184D2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x458) = (u16)(rdi);
    *(u8*)(rbx + 0x460) = (u8)((u8)(rcx));
    *(u8*)(rbx + 0x461) = (u8)((u8)(rcx));
    *(u8*)(rbx + 0x462) = (u8)((u8)(rcx));
    *(u16*)(rbx + 0x464) = (u16)(0x44160000ULL);
    *(u16*)(rbx + 0x470) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x478) = (u16)(rdi);
    *(u16*)(rbx + 0x480) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x488) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x490) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x498) = (u16)(rdi);
    *(u16*)(rbx + 0x4a0) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x4a8) = (u16)((u32)(rdi));
    *(u16*)(rbx + 0x4b8) = (u16)(rdi);
    return rax;
}

u64 sub_141850110(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431DD650));
    *(u8*)(rsp + 0x30) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)(r9 + 1);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x140)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0xb8));
    r13 = (u64)(*(u16*)(rsp + 0xc0));
    r12 = (u64)(*(u16*)(rsp + 0xc8));
    rdi = (u64)(*(u16*)(rsp + 0xd0));
    rsi = (u64)(*(u16*)(rsp + 0xd8));
    rbp = (u64)(*(u16*)(rsp + 0xe0));
    rbx = (u64)(*(u16*)(rsp + 0xe8));
    rax = (u64)(*(u16*)(r15));
    rcx = (u64)(r15);
    rsp = (u64)(((rsp) + (0xf0ULL)));
    zf = ((u64)(((rsp) + (0xf0ULL))) == 0); sf = ((u64)(((rsp) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x218)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141851280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FDBDC_sub_141851280(rcx, rdx, r8, r9);
    return F_1418511B2_sub_141851280(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141852150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0x4c000000ULL);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431D1B98));
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431D1B90));
    *(u16*)(rsp + 0x68) = (u16)(rbx);
    L_141852170:;
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)((u32)(rdx));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14185218D;
    L_141852180:;
    { u16 _a = (u16)(*(u16*)(r9 + rax*4)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1418521FC;
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141852180;
    L_14185218D:;
    r8 = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)((u64)(&g_rip_1431D1B90));
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rsp + 0x60);
    rax = F_1406E4BC0_sub_141852150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431D1B90));
    r9 = (u64)(*(u16*)(&g_rip_1431D1B98));
    rdx = (u64)(r9 + r8*4);
    r10 = (u64)(rdx + 4);
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1418521F2;
    L_1418521D0:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(rbx + 4);
    rcx = (u64)(rdx);
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418521D0;
    r9 = (u64)(*(u16*)(&g_rip_1431D1B98));
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431D1B90));
    L_1418521F2:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    *(u16*)(&g_rip_1431D1B90) = (u16)((u32)(r8));
    L_1418521FC:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141852170;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rsp + 0x20);
    rax = F_1406CDC10_sub_141852150(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    if ((sf != of)) goto L_141852242;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141852150(rcx, rdx, r8, r9);
    L_141852242:;
    rax = F_141851990_sub_141852150(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1409AE040_sub_141852150(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(&g_rip_142BBC7B0) = (u16)(1ULL);
    rax = F_141850E80_sub_141852150(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1408ED390_sub_141852150(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418570A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 8) = (u16)((u32)(rax));
    rsi = (u64)(((rsi) + (r11)));
    zf = ((u64)(((rsi) + (r11))) == 0); sf = ((u64)(((rsi) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx + 2));
    *(u8*)(rsp + 0x148) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    *(u8*)(rsp + 0x149) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdx));
    return rax;
}

u64 sub_14185A375(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    r12 = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx + 0x170));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(0xdULL);
    rdi = (u64)(rax);
    rax = F_1403E5CA0_sub_14185A375(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)(4ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0xdULL);
    r15 = (u64)(((r15) + (rdi)));
    zf = ((u64)(((r15) + (rdi))) == 0); sf = ((u64)(((r15) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403E5CA0_sub_14185A375(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_14185BBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_1406CDC10_sub_14185BBC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14185BBEA;
    rcx = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14185BBC0(rcx, rdx, r8, r9);
    L_14185BBEA:;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14185BCB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1414C1AA0_sub_14185BCB9(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14185C2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14185EFEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_14185F003_sub_14185EFEC(rcx, rdx, r8, r9);
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14185F040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdi + 0x18);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rcx + 0x18);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141860E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) + (0x10ULL)));
    zf = ((u32)((((u32)(rbx)) + (0x10ULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_141860E53;
    rdx = (u64)(rsp + 0x40);
    rcx = (u64)((u64)(&g_rip_142B8DCB8));
    rax = F_1406DB310_sub_141860E30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbx = (u64)(rax);
    *(u16*)(rax + 0x1350) = (u16)((u32)(rcx));
    L_141860E53:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x1388));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141860E7A;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141860E78;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x40);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B8DCD8)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1388) = (u16)(((*(u16*)(rbx + 0x1388)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x1388)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1388)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141860E78:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141860E7A:;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431DE750)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(&g_rip_1431DE758) = (u16)(rbx);
    if (!zf) goto L_141860E94;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141860E94;
    rax = F_141099980_sub_141860E30(rcx, rdx, r8, r9);
    L_141860E94:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141860ED0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141860ED0:;
    rcx = (u64)(rax + rax*2);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431DE780));
    r8 = (u64)((u64)(&g_rip_1418603F0));
    rdx = (u64)(rax + rcx*8);
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    rax = F_1409BC090_sub_141860ED0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141860F00;
    *(u16*)(&g_rip_1431DE750) = (u16)((*(u16*)(&g_rip_1431DE750)) + 1); zf = ((u16)(*(u16*)(&g_rip_1431DE750)) == 0);
    L_141860F00:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(&g_rip_1431DE788)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141860ED0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431DE750)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141860F2A;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431DE758)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141860F2A;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141099980_sub_141860ED0(rcx, rdx, r8, r9);
    L_141860F2A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141861060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141861299(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141861517(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rax + rbp*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141861790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(u32)(*(u16*)(rsp + 0x38));
    r12 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C360F0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141861790(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(r14 + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r14) = (u16)(rsi);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141861D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_1418620E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi - 0x14));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi - 0x10));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi - 8));
    *(u16*)(rbx + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi - 4));
    *(u16*)(rbx + 0x44) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rbx + 0x48) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 4));
    *(u16*)(rbx + 0x4c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0xc));
    *(u16*)(rbx + 0x54) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x18));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141862EAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x637401e9) = (u8)(((*(u8*)(rbx + 0x637401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x637401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x637401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1418631F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbp - 0x2d) = (u16)((u32)(rax));
    rax = F_1412A2450_sub_1418631F4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbx);
    *(u16*)(rbp - 0x29) = (u16)((u32)(rax));
    rax = F_1412A2620_sub_1418631F4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rcx = (u64)(r15);
    *(u16*)(rbp - 0x25) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x7f));
    *(u16*)(rbp - 0x3d) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x21) = (u16)((u32)(r12));
    *(u16*)(rbp - 0x1d) = (u16)((u32)(r13));
    rax = F_14174D640_sub_1418631F4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141864D8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14058F540_sub_141864D8C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141865690(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058F7F0_sub_141865690(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141865892(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_1418659B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058F7D0_sub_1418659B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r14);
    rax = F_14058F540_sub_1418659B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_14058F700_sub_1418659B0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x28));
    rax = (u64)(u32)(9ULL);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418661A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1402BC910_sub_1418661A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141866560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_1431E9B40));
    rax = F_14058F810_sub_141866560(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141867130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1406DBAF0_sub_141867130(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431DE7F4));
    rbx = (u64)(rax);
    *(u16*)(rax + 0x2f58) = (u16)((u32)(rcx));
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431DE7F4));
    rax = (u64)(u32)(*(u16*)(rbx + 0x2f90));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141867176;
    { u16 _r = (u16)(*(u16*)(rbx + 0x64)) & (u16)(0x400ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186719A;
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(r8));
    rcx = (u64)((u64)(&g_rip_142B8DC10));
    rax = F_1406F3E30_sub_141867130(rcx, rdx, r8, r9);
    goto L_141867193;
    L_141867176:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14186719A;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)((u64)(&g_rip_1431DE7F4));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142B8DC38)))(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2f90) = (u16)(((*(u16*)(rbx + 0x2f90)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x2f90)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x2f90)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141867193:;
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431DE7F4));
    L_14186719A:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    r9 = (u64)(u32)(*(u16*)(&g_rip_1431DE800));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rdi);
    rax = F_141263D80_sub_141867130(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1431ED448));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431DE800) = (u16)(0ULL);
    *(u16*)(&g_rip_1431E9138) = (u16)(1ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418671E9;
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431DE7F4));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141869CA0_sub_141867130(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431DE814) = (u16)((*(u16*)(&g_rip_1431DE814)) + 1); zf = ((u16)(*(u16*)(&g_rip_1431DE814)) == 0);
    L_1418671E9:;
    rcx = (u64)(u32)(0x14ULL);
    rax = F_141679BA0_sub_141867130(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141867305(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x18) = (u16)(((*(u16*)(rbp - 0x18)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp - 0x18)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x18)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x50));
    *(u16*)(&g_rip_1431DE7FC) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(&g_rip_1431E913C) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x60));
    *(u16*)(&g_rip_1431EA6F8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    *(u16*)(&g_rip_1431EA6FC) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431DE818) = (u16)((u32)(rbp));
    *(u16*)(&g_rip_1431DE7F8) = (u16)((u32)(rsi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14109B230_sub_141867305(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14186819A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + r8 + 0x31dfd08) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31e5170) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31dfd10) = (u16)((u32)(rdx));
    *(u8*)(rax + r8 + 0x31e5174) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_141869840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x38);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141869884(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rsp + 0x38);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x58)))(rcx, rdx, r8, r9);
    rcx = (u64)(rax + 0x28);
    return rax;
}

u64 sub_14186A37D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(r15 + 0x40));
    *(u16*)(rdi + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x48));
    *(u16*)(rdi + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x4c));
    return rax;
}

u64 sub_14186A440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rsp + 0x38);
    rcx = (u64)((u64)(&g_rip_142BBCAC8));
    rax = F_14186B660_sub_14186A440(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_1408A69B0_sub_14186A440(rcx, rdx, r8, r9);
    r9 = (u64)(rax);
    return F_14186A43C_sub_14186A440(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14186BE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1982033ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1982033ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1982033ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1404FDBDC_sub_14186BE00(rcx, rdx, r8, r9);
    return F_14186BC18_sub_14186BE00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14186C0CA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0x4cULL);
    rax = (u64)(u32)(rbp - 0x28);
    rdx = (u64)(rax);
    rax = F_141516E20_sub_14186C0CA(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186C112;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14186C0F3;
    goto L_14186C116;
    rcx = (u64)(u32)(2ULL);
    rax = F_14109B380_sub_14186C0CA(rcx, rdx, r8, r9);
    L_14186C0F3:;
    { u16 _r = (u16)(*(u16*)(rbp - 0x40)) & (u16)(r13); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14186C149;
    rcx = (u64)(*(u16*)(rbp - 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14186C0CA(rcx, rdx, r8, r9);
    goto L_14186C149;
    L_14186C112:;
    rcx = (u64)(rbp - 0x28);
    L_14186C116:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186C0F3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14186C0CA(rcx, rdx, r8, r9);
    goto L_14186C0F3;
    rdx = (u64)((u64)(&g_rip_14280F5C0));
    rcx = (u64)(r14);
    rax = F_140591120_sub_14186C0CA(rcx, rdx, r8, r9);
    L_14186C149:;
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186C520(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1425E4320));
    r14 = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx + 0x10);
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx + 8);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rsi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186C566;
    rdi = (u64)(*(u16*)(rbx));
    rdi = (u64)(((rdi) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdi) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14186C569;
    L_14186C566:;
    rdi = (u64)(rbx);
    L_14186C569:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14186C656(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(0x58));
    rbx = (u64)(rcx);
    r10 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdi = (u64)(u32)((u8)(r9));
    rcx = (u64)(u32)(0x110ULL);
    rsi = (u64)(u32)((u8)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    *(u16*)(rsp + 0x30) = (u16)(0ULL);
    r10 = (u64)(*(u16*)(rax + r10*8));
    rax = (u64)(u32)(*(u16*)(rcx + r10));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D204E4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_14186C6D9;
    L_14186C68F:;
    r8 = (u64)(u32)(*(u16*)(&g_rip_142D204E0));
    rcx = (u64)(rsp + 0x30);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    r9 = (u64)(u32)((u32)(rbp));
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rax = F_140963320_sub_14186C656(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186C6C4;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14186C656(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14186C6C4:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14186C6D9:;
    rcx = (u64)((u64)(&g_rip_142D204E4));
    rax = F_1404FDC3C_sub_14186C656(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D204E4)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14186C68F;
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D204E4));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D204E0) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14186C656(rcx, rdx, r8, r9);
    goto L_14186C68F;
    return rax;
}

u64 sub_14186C760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14186C7A9;
    L_14186C780:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186C79C;
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14027CD60_sub_14186C760(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x28));
    *(u16*)(rbx + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rdi + 0x2c));
    *(u16*)(rbx + 0x2c) = (u16)((u32)(rax));
    L_14186C79C:;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186C780;
    L_14186C7A9:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186CBC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    if (zf) goto L_14186CBE4;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14186CBE8;
    L_14186CBE4:;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14186CBE8:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186CC18;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186CC10;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14186CBC0(rcx, rdx, r8, r9);
    L_14186CC10:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_14186CC18:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186CC2B;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14186CBC0(rcx, rdx, r8, r9);
    L_14186CC2B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186D28D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14186D28D(rcx, rdx, r8, r9);
    *(u16*)(rbx) = (u16)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    r11 = (u64)(rsp + 0xb0);
    return rax;
}

u64 sub_14186D885(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0ULL)));
    zf = ((u8)((((u8)(rax)) | (0ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14186E472(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rdi + rdx + 0x48));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_14027CD60_sub_14186E472(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x2c));
    *(u16*)(rdi + 0x2c) = (u16)((u32)(rax));
    rdi = (u64)(((rdi) + (0x30ULL)));
    zf = ((u64)(((rdi) + (0x30ULL))) == 0); sf = ((u64)(((rdi) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14186E5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14186E5BD;
    L_14186E5B0:;
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186E5B0;
    L_14186E5BD:;
    return rax;
    return rax;
}

u64 sub_14186EA6F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    r14 = (u64)(rcx);
    rax = (u64)(u32)(*(u8*)(rdx + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(r15);
    return rax;
}

u64 sub_14186EDA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186F508(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14036E320_sub_14186F508(rcx, rdx, r8, r9);
    rax = (u64)(rdi + 0x30);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return F_14186F3F5_sub_14186F508(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14186FAC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x264));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x268))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x268))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x268))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x268)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14186FB04(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    return rax;
}

u64 sub_14186FCD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_14186FCE7;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FCEA;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    goto L_14186FCEF;
    L_14186FCE7:;
    r14 = (u64)(rdi);
    L_14186FCEA:;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    L_14186FCEF:;
    rbp = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(*(u8*)(rbp + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FD04;
    rbp = (u64)(*(u16*)(rbp));
    goto L_14186FD0C;
    L_14186FD04:;
    rbp = (u64)(*(u16*)(rsp + 0x250));
    L_14186FD0C:;
    rbx = (u64)(*(u16*)(r13 + 0x40));
    rcx = (u64)(*(u16*)(r13 + 0x48));
    return rax;
}

u64 sub_14186FE11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14186FF27_sub_14186FE11(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 8));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FE27;
    { u64 _a = (u64)(r14), _b = (u64)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rdi = (rdi & ~0xFFULL) | (u8)((cf ? 1 : 0));
    L_14186FE27:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FE5D;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FE51;
    rcx = (u64)(rsp + 0x40);
    *(u16*)(rbx) = (u16)(rbp);
    rax = F_1417EA1B0_sub_14186FE11(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x130);
    rax = F_1417EA1B0_sub_14186FE11(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14186FF27_sub_14186FE11(rcx, rdx, r8, r9);
    L_14186FE51:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FE59;
    *(u16*)(rbx) = (u16)(rbp);
    L_14186FE59:;
    *(u8*)(rbx + 8) = (u8)(1ULL);
    L_14186FE5D:;
    rcx = (u64)(rsp + 0x40);
    rax = F_1417EA1B0_sub_14186FE11(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14186FF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx + 0x28));
    rax = (u64)(*(u16*)(rcx + 0x30));
    rdi = (u64)(rbx + rax*4);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14186FFC9;
    rsi = (u64)((u64)(&g_rip_142BBD000));
    L_14186FF80:;
    rax = (u64)(*(u16*)(&g_rip_142BBD000));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FFC0;
    L_14186FF91:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14186FF9F;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_14186FFA3;
    L_14186FF9F:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_14186FFA3:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14186FF91;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14186FFC0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14186FFC0;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FFDB;
    L_14186FFC0:;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186FF80;
    L_14186FFC9:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14186FFDB:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186FF80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14186FF80:;
    rax = (u64)(*(u16*)(&g_rip_142BBD000));
    rcx = (u64)(rsi);
    rdx = (u64)(u32)(*(u16*)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FFC0;
    L_14186FF91:;
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_14186FF9F;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    goto L_14186FFA3;
    L_14186FF9F:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_14186FFA3:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14186FF91;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14186FFC0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(*(u16*)(rcx + 0x20)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14186FFC0;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x20)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FFDB;
    L_14186FFC0:;
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186FF80;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14186FFDB:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186FFD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418715A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rcx + 0x1c));
    return F_1416D9510_sub_1418715A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141871645(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rcx - 0x5b5060ed))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rcx - 0x5b5060ed)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rcx - 0x5b5060ed)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rcx + rcx*4 + 0x4c))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rcx + rcx*4 + 0x4c)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rcx + rcx*4 + 0x4c)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141871670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0xe0) = (u16)(rbx);
    *(u16*)(rsp + 0xb8) = (u16)(rbp);
    *(u16*)(rsp + 0xb0) = (u16)(rsi);
    *(u16*)(rsp + 0xa8) = (u16)(rdi);
    return rax;
}

u64 sub_1418724E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(&g_rip_142BBD028) = (u16)(rax);
    *(u16*)(&g_rip_142BBD048) = (u16)(rax);
    return rax;
}

u64 sub_141872BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 - 0x3d))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 - 0x3d)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rbx + rcx*4 - 0x3d)))) >> (31)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141872BCE;
    *(u16*)(rcx) = (u16)(rbx);
    goto L_141872BE1;
    L_141872BCE:;
    rax = (u64)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141872BDD;
    *(u16*)(rax + 8) = (u16)(rbx);
    goto L_141872BE1;
    L_141872BDD:;
    *(u16*)(rax + 0x10) = (u16)(rbx);
    L_141872BE1:;
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)(*(u8*)(rbx + 0x18));
    return rax;
}

u64 sub_141872C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141872C40;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rcx + 8) = (u16)(rax);
    return F_141872C60_sub_141872C30(rcx, rdx, r8, r9);
    L_141872C40:;
    rax = (u64)(*(u16*)(rdx + 8));
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_141872C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141872C92;
    { u16 _a = (u16)(*(u16*)(rdi + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141872C76;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    goto L_141872C92;
    L_141872C76:;
    rax = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(rdx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141872C8E;
    L_141872C82:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141872C82;
    L_141872C8E:;
    *(u16*)(rsi + 0x10) = (u16)(rcx);
    L_141872C92:;
    { u8 _a = (u8)(*(u8*)(rdi + 0x18)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141872CA0;
    rcx = (u64)(rsi);
    rax = F_14036E040_sub_141872C60(rcx, rdx, r8, r9);
    L_141872CA0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C363E0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141872C60(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) - 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141872EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141872EB0:;
    rdx = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(rbx);
    rax = F_141872A50_sub_141872EB0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsi + 0x10));
    rdx = (u64)((u64)(&g_rip_142C36430));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141872EB0(rcx, rdx, r8, r9);
    rsi = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141872EB0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x20) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418748E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)((u64)(&g_rip_14280FA28));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_1418748E4(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141874CC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx*4 + 0x4c) = (u8)((*(u8*)(rbp + rcx*4 + 0x4c)) - 1); zf = ((u8)(*(u8*)(rbp + rcx*4 + 0x4c)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x2aULL)));
    zf = ((u8)((((u8)(rax)) & (0x2aULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x2aULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)((u64)(&g_rip_142CDA660));
    r14 = (u64)(rax);
    rax = F_1408634B0_sub_141874CC8(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141875EB2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x7bf0fe17) = (u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141875FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + 0x50);
    rax = F_14022D4A0_sub_141875FA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141875FD1;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141875FD1:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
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
    rax = F_140755FB0_sub_141875FA0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418760BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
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
    return rax;
}

u64 sub_14187669B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1416DEAB0_sub_14187669B(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1416DEAB0_sub_14187669B(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1418766D9;
    rcx = (u64)(rdi);
    rax = F_1416DEC90_sub_14187669B(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_1416DEC90_sub_14187669B(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((cf ? 1 : 0));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1418766D9:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141876E00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbp + 8));
    *(u16*)(rbx + rcx) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    return rax;
}

u64 sub_141876F3D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    { u8 _a = (u8)(*(u8*)(rcx + 0xf)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_1418776A7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0x110)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1418776B8;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141877711_sub_1418776A7(rcx, rdx, r8, r9);
    L_1418776B8:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x114));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rcx + 0x118))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rcx + 0x118))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rcx + 0x118))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rcx + 0x118)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + r15));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407595E0_sub_1418776A7(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + rbx*8);
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14187874A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14070CA10_sub_14187874A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418797A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BBD130));
    rax = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1418797E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431EDF38));
    rdx = (u64)(rbx);
    r8 = (u64)(r9);
    r8 = (u64)(((r8) << (4ULL)));
    zf = ((u64)(((r8) << (4ULL))) == 0); sf = ((u64)(((r8) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(r8 + rbx);
    return rax;
}

u64 sub_14187A090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_142BBD130));
    rbp = (u64)((u64)(&g_rip_142BBD128));
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BBD130) = (u16)(rbp);
    return rax;
}

u64 sub_14187AC2E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x88));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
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
    return rax;
}

u64 sub_14187AE89(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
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
    rax = F_14081D2C0_sub_14187AE89(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x90));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14187AF4D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xa0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xa0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xa0)))) >> (31)) & 1; of = 0;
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

u64 sub_14187B2D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0xd8));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14081D2C0_sub_14187B2D7(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x10);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14187B2D7(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14081D2C0_sub_14187B2D7(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x168);
    rax = F_14022D4A0_sub_14187B2D7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x170));
    rcx = (u64)(*(u16*)(rdi + 0x168));
    rdx = (u64)(rax + rcx*8);
    return rax;
}

u64 sub_14187B352(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14187B392(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
}

u64 sub_14187B4E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x108));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14081D2C0_sub_14187B4E7(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x10);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14187B4E7(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14081D2C0_sub_14187B4E7(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x1b8);
    rax = F_14022D4A0_sub_14187B4E7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x1c0));
    rcx = (u64)(*(u16*)(rdi + 0x1b8));
    rdx = (u64)(rax + rcx*8);
    return rax;
}

u64 sub_14187B562(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_14187B5A2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
}

u64 sub_14187B7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14187B7E0:;
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14187B800;
    L_14187B7F3:;
    *(u8*)(rcx + 0x1c) = (u8)(((*(u8*)(rcx + 0x1c)) & (0xfeULL)));
    zf = ((u8)(((*(u8*)(rcx + 0x1c)) & (0xfeULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x1c)) & (0xfeULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14187B7F3;
    L_14187B800:;
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14187B7E0;
    rax = (u64)((long long)(signed char)((u8)(rdi)));
    rcx = (u64)(rax + rax*2);
    rbx = (u64)(rcx*8);
    rbx = (u64)(((rbx) + (rbp)));
    zf = ((u64)(((rbx) + (rbp))) == 0); sf = ((u64)(((rbx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14187B9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    r9 = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142D09960));
    return rax;
}

u64 sub_14187BE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx));
    r9 = (u64)(rsp + 0x30);
    rcx = (u64)((u64)(&g_rip_142D09960));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_14187BE40(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14187C961(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_14280FDC8));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14187C961(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14187D040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x80ULL)));
    zf = ((u8)((((u8)(rax)) | (0x80ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x80ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431EE018));
    rax = (u64)(rax + rcx*4);
    return rax;
    return rax;
}

u64 sub_14187D494(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x48ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x48ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x48ULL)); sf = ((u32)((((u32)(rsp)) - (0x48ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_14058F100_sub_14187D494(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14187D4C2;
    rdx = (u64)((u64)(&g_rip_14280FF08));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_14187D494(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14187D4C2:;
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    *(u16*)(rsp + 0x30) = (u16)(r13);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rax = F_1412686F0_sub_14187D494(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    r13 = (u64)(rax);
    rax = F_1405905C0_sub_14187D494(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14187EC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14187F030(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xb8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xb8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14187F692(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x133dc01ULL)));
    zf = ((u32)((((u32)(rax)) | (0x133dc01ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x133dc01ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141880F60_sub_14187F692(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBD2B8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141880F60_sub_14187F692(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14187FAE5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)((u64)(&g_rip_142BBD298));
    rax = F_1406EE440_sub_14187FAE5(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187FB1C;
    rcx = (u64)(*(u16*)(rax + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187FB13;
    rax = (u64)(rcx);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14187FB13:;
    rax = (u64)(*(u16*)(rax + 0x20));
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14187FB1C:;
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142BBC2F0;
extern u8 g_rip_142CFC0B0;
u64 F_1408622D0_sub_1418453C0(u64, u64, u64, u64);
extern u8 g_rip_1431C27F2;
u64 F_14099F400_sub_141846130(u64, u64, u64, u64);
u64 F_141099C30_sub_141846130(u64, u64, u64, u64);
extern u8 g_rip_1431C26B0;
u64 F_14099F400_sub_141847E80(u64, u64, u64, u64);
u64 F_141099C20_sub_141847E80(u64, u64, u64, u64);
extern u8 g_rip_142C35B70;
extern u8 g_rip_1431D1A49;
extern u8 g_rip_1431D1A4C;
extern u8 g_rip_1431D1A50;
extern u8 g_rip_1431D1A58;
extern u8 g_rip_1431D1A60;
extern u8 g_rip_1431D1A68;
extern u8 g_rip_1431D1A70;
extern u8 g_rip_1431D1A98;
extern u8 g_rip_1431D1AA0;
extern u8 g_rip_1431D1AA8;
extern u8 g_rip_1431D1AB8;
extern u8 g_rip_1431D1AC0;
extern u8 g_rip_1431D1AC8;
u64 F_14020AD90_sub_141849D70(u64, u64, u64, u64);
u64 F_140591120_sub_14184CF2B(u64, u64, u64, u64);
extern u8 g_rip_14185E990;
extern u8 g_rip_14280DE9C;
extern u8 g_rip_1431D1B1C;
u64 F_1412686F0_sub_1418519B0(u64, u64, u64, u64);
u64 F_141480450_sub_1418519B0(u64, u64, u64, u64);
extern u8 g_rip_1418603B0;
extern u8 g_rip_1418605B0;
extern u8 g_rip_1418606D0;
extern u8 g_rip_141860990;
extern u8 g_rip_142F2E660;
extern u8 g_rip_142F2EB00;
extern u8 g_rip_142F2F1B0;
extern u8 g_rip_142F2F258;
u64 F_1404FEE30_sub_1418604C5(u64, u64, u64, u64);
u64 F_14020AD90_sub_141861040(u64, u64, u64, u64);
extern u8 g_rip_142C205C8;
extern u8 g_rip_142C205C9;
extern u8 g_rip_142CF7520;
u64 F_1408634B0_sub_141863066(u64, u64, u64, u64);
extern u8 g_rip_142C362A1;
extern u8 g_rip_142C362A0;
u64 F_14020ACA0_sub_141863363(u64, u64, u64, u64);
u64 F_1412675A0_sub_141865130(u64, u64, u64, u64);
u64 F_14126F090_sub_141865130(u64, u64, u64, u64);
extern u8 g_rip_14280ED10;
extern u8 g_rip_1431E3C80;
extern u8 g_rip_1431ED440;
u64 F_140591120_sub_1418651C0(u64, u64, u64, u64);
u64 F_1412675A0_sub_1418651C0(u64, u64, u64, u64);
extern u8 g_rip_1431ED840;
extern u8 g_rip_1431ED844;
extern u8 g_rip_1431ED848;
u64 F_14058F700_sub_1418656C0(u64, u64, u64, u64);
extern u8 g_rip_142750990;
extern u8 g_rip_14275C820;
u64 F_140827B90_sub_141866C09(u64, u64, u64, u64);
u64 F_14084C0E0_sub_141866C09(u64, u64, u64, u64);
extern u8 g_rip_1431DE80C;
extern u8 g_rip_1431DE820;
extern u8 g_rip_142BE6C68;
extern u8 g_rip_142BED740;
extern u8 g_rip_142C36328;
extern u8 g_rip_1431ED91C;
u64 F_140209E60_sub_141867D50(u64, u64, u64, u64);
u64 F_14020AD90_sub_141867D50(u64, u64, u64, u64);
u64 F_1406DA640_sub_141867D50(u64, u64, u64, u64);
u64 F_140B0ED90_sub_141867D50(u64, u64, u64, u64);
u64 F_140C493E0_sub_141867D50(u64, u64, u64, u64);
u64 F_141869CA0_sub_14186A02B(u64, u64, u64, u64);
extern u8 g_rip_142C36368;
u64 F_14020AD90_sub_14186A2F0(u64, u64, u64, u64);
u64 F_1406DA640_sub_14186A2F0(u64, u64, u64, u64);
u64 F_1409BD300_sub_14186A2F0(u64, u64, u64, u64);
u64 F_1409BFFD0_sub_14186A2F0(u64, u64, u64, u64);
u64 F_1409BBEB0_sub_14186AB80(u64, u64, u64, u64);
u64 F_141548280_sub_14186AB80(u64, u64, u64, u64);
u64 F_140209E60_sub_14186CBFC(u64, u64, u64, u64);
u64 F_14020AD90_sub_14186CBFC(u64, u64, u64, u64);
extern u8 g_rip_1425E7400;
extern u8 g_rip_14280F470;
extern u8 g_rip_142BBCF00;
u64 F_14020AD90_sub_14186D480(u64, u64, u64, u64);
u64 F_140A307B0_sub_14186D480(u64, u64, u64, u64);
u64 F_140A307E0_sub_14186D480(u64, u64, u64, u64);
u64 F_140A30EA0_sub_14186D480(u64, u64, u64, u64);
u64 F_140A31000_sub_14186D480(u64, u64, u64, u64);
u64 F_1407E0970_sub_14186F920(u64, u64, u64, u64);
u64 F_E063D03A_sub_14186F920(u64, u64, u64, u64);
extern u8 g_rip_14280F7B0;
u64 F_140209E60_sub_14186FC01(u64, u64, u64, u64);
extern u8 g_rip_142738750;
extern u8 g_rip_142CFB320;
u64 F_1402BA9A0_sub_141870050(u64, u64, u64, u64);
u64 F_1407E0970_sub_141870050(u64, u64, u64, u64);
u64 F_1408634B0_sub_141870050(u64, u64, u64, u64);
u64 F_141789620_sub_141870050(u64, u64, u64, u64);
u64 F_14178E290_sub_141870050(u64, u64, u64, u64);
u64 F_14248D790_sub_141870050(u64, u64, u64, u64);
extern u8 g_rip_1431EDE50;
extern u8 g_rip_142C36490;
u64 F_14020AD90_sub_141872E62(u64, u64, u64, u64);
u64 F_1402BC910_sub_141874824(u64, u64, u64, u64);
u64 F_140A99900_sub_141874824(u64, u64, u64, u64);
u64 F_1412D6FB0_sub_141874824(u64, u64, u64, u64);
u64 F_141875AC0_sub_141874824(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141875C80(u64, u64, u64, u64);
u64 F_1407595E0_sub_141875C80(u64, u64, u64, u64);
u64 F_140863340_sub_141875C80(u64, u64, u64, u64);
u64 F_140755FB0_sub_1418761F2(u64, u64, u64, u64);
u64 F_140591120_sub_141878479(u64, u64, u64, u64);
u64 F_14022D4A0_sub_14187ABB0(u64, u64, u64, u64);
u64 F_14081D2C0_sub_14187ABB0(u64, u64, u64, u64);
u64 F_140863340_sub_14187ABB0(u64, u64, u64, u64);
extern u8 g_rip_142BECB18;
u64 F_14020ACA0_sub_14187C2E0(u64, u64, u64, u64);
extern u8 g_rip_1431EE040;
extern u8 g_rip_1431EE068;
u64 F_14187E140_sub_14187DA85(u64, u64, u64, u64);

u64 sub_1418453C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1418453C0:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(((long long)(rax) * (long long)(0x19ULL)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rcx) * (long long)(0x38ULL)));
    rdx = (u64)(u32)(*(u16*)(rax + r11 + 0x31cf278));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418453F7;
    r8 = (u64)(rsi);
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rax = F_1408622D0_sub_1418453C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BBC2F0));
    r11 = (u64)((u64)(&g_rip_13FFFFC00));
    L_1418453F7:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1418453C0;
    rsi = (u64)(u32)(*(u16*)(rbp + 0x6f));
    r9 = (u64)(*(u16*)(rbp - 0x59));
    *(u16*)(&g_rip_142BBC2F0) = (u16)((u32)(rsi));
    r12 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(*(u16*)(r13 + 0x40));
    return rax;
}

u64 sub_141846130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0x20)));
    rbx = (u64)(rcx);
    rdx = (u64)(((long long)(rax) * (long long)(0x2148ULL)));
    rax = (u64)((u64)(&g_rip_1431C27F2));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x24ULL)));
    zf = ((u64)(((rcx) + (0x24ULL))) == 0); sf = ((u64)(((rcx) + (0x24ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x2001ULL);
    r8 = (u64)(u32)(0x800ULL);
    rax = F_14099F400_sub_141846130(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141099C30_sub_141846130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141847E80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((long long)(i32)((u32)(rcx)));
    rsi = (u64)((u64)(&g_rip_1431C26B0));
    r10 = (u64)(rdx);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    rbx = (u64)(((long long)(rax) * (long long)(0x2148ULL)));
    r9 = (u64)(u32)(0x41ULL);
    rdi = (u64)(r8);
    rcx = (u64)(r10);
    rdx = (u64)(rbx + rsi);
    r8 = (u64)(u32)(r9 - 0x31);
    rax = F_14099F400_sub_141847E80(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x41);
    rdx = (u64)(u32)(0x100ULL);
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_141847ED0:;
    rcx = (u64)(u32)(*(u8*)(rdi));
    rdi = (u64)(rdi + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141847EF0;
    rdx = (u64)(((rdx) - (1ULL)));
    zf = ((u64)(rdx) == (u64)(1ULL)); cf = ((u64)(rdx) < (u64)(1ULL)); sf = ((u64)(((rdx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141847ED0;
    *(u8*)(rax) = (u8)((u8)(rdx));
    L_141847EF0:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141099C20_sub_141847E80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141849D70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0x13ebe40ULL) + (cf ? 1 : 0)));
    rax = F_14020AD90_sub_141849D70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_1431D1AC0));
    *(u16*)(&g_rip_1431D1AA8) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_1431D1A98) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_1431D1AA0) = (u16)(rbx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141849DAF;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C35B70));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141849D70(rcx, rdx, r8, r9);
    L_141849DAF:;
    *(u16*)(&g_rip_1431D1AC8) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_1431D1AB8) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_1431D1AC0) = (u16)(rbx);
    *(u16*)(&g_rip_1431D1A4C) = (u16)((u32)(rbx));
    *(u16*)(&g_rip_1431D1A50) = (u16)(rbx);
    *(u16*)(&g_rip_1431D1A58) = (u16)(rbx);
    *(u16*)(&g_rip_1431D1A60) = (u16)(rbx);
    *(u16*)(&g_rip_1431D1A68) = (u16)(rbx);
    *(u16*)(&g_rip_1431D1A70) = (u16)(rbx);
    *(u8*)(&g_rip_1431D1A49) = (u8)((u8)(rbx));
    *(u8*)(&g_rip_1431D1A48) = (u8)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14184CF2B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi)) + (cf ? 1 : 0)));
    rdx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14184CF41;
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14184CF2B(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14184CF41:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418519B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rdi = (u64)(u32)(*(u16*)(rax + 0x5c));
    rax = F_1412686F0_sub_1418519B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + 1);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418519DA;
    rax = (u64)(*(u16*)(rax + 0x188));
    r9 = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(*(u8*)(rax + 0xb5));
    r9 = (u64)(u32)((((u32)(r9)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r9)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    goto L_1418519DD;
    L_1418519DA:;
    r9 = (u64)(u32)((u32)(rbx));
    L_1418519DD:;
    *(u16*)(&g_rip_1431D1B1C) = (u16)((u32)(rbx));
    rax = (u64)((u64)(&g_rip_14280DE9C));
    r8 = (u64)(u32)((u32)(rbx));
    L_1418519F0:;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141851A0F;
    { u16 _a = (u16)(*(u16*)(rax + 4)), _b = (u16)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141851A0F;
    rcx = (u64)(u32)(*(u16*)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141851A05;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141851A0F;
    L_141851A05:;
    cf = ((u32)((u32)(rbx)) >> (((u32)(r8)) & 31)) & 1;
    rbx = (u64)(u32)((((u32)(rbx)) | (1ULL << (((u32)(r8)) & 31))));
    *(u16*)(&g_rip_1431D1B1C) = (u16)((u32)(rbx));
    L_141851A0F:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((1ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((1ULL) & 31)) & 31))));
    rax = (u64)(((rax) + (0x30ULL)));
    zf = ((u64)(((rax) + (0x30ULL))) == 0); sf = ((u64)(((rax) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1418519F0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_14185E990));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141480450_sub_1418519B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14185F810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14185F836;
    L_14185F820:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14185F820;
    L_14185F836:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rsi*8);
    return rax;
}

u64 sub_14185F98A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0x6b639a4dULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_1418604C5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FEE30_sub_1418604C5(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) - (*(u16*)(&g_rip_1431DE780))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(&g_rip_1431DE780))); cf = ((u64)(rbx) < (u64)(*(u16*)(&g_rip_1431DE780))); sf = ((u64)(((rbx) - (*(u16*)(&g_rip_1431DE780)))) >> (63)) & 1; of = 0;
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(((rbx) + (rdi)));
    zf = ((u64)(((rbx) + (rdi))) == 0); sf = ((u64)(((rbx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)rax * (long long)(rbx)); rdx = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(((long long)(rdx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_1431DE788) = (u16)(rdx);
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rax = (u64)((u64)(&g_rip_1418603B0));
    *(u16*)(&g_rip_142F2E660) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1418605B0));
    *(u16*)(&g_rip_142F2EB00) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1418606D0));
    *(u16*)(&g_rip_142F2F1B0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_141860990));
    *(u16*)(&g_rip_142F2F258) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141860865(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(*(u16*)(&g_rip_1431DE788));
    rbx = (u64)(((long long)(rbx) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(rbx) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rbx) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rcx)));
    zf = ((u64)(((rbx) + (rcx))) == 0); sf = ((u64)(((rbx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141861040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x13bd5e3ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141861040(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_1418617D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    rbx = (u64)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rdx + 0x10)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141861839;
    *(u16*)(rcx) = (u16)(rbx);
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)(((rax) & (rcx)));
    zf = ((u64)(((rax) & (rcx))) == 0); sf = ((u64)(((rax) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 0x10) = (u16)(rax);
    rax = (u64)(0x8000000000000000ULL);
    *(u16*)(rdx + 0x10) = (u16)(((*(u16*)(rdx + 0x10)) & (rax)));
    zf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) == 0); sf = ((u16)(((*(u16*)(rdx + 0x10)) & (rax))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(r14);
    *(u16*)(rdx) = (u16)(r8);
    *(u16*)(rdx + 8) = (u16)(r8);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141861839:;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C205C8));
    rcx = (u64)((u64)(&g_rip_142C205C9));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)(r15);
    r15 = (u64)(*(u16*)(rdx + 8));
    r15 = (u64)(((r15) << (7ULL)));
    zf = ((u64)(((r15) << (7ULL))) == 0); sf = ((u64)(((r15) << (7ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r15 + rbx);
    return rax;
}

u64 sub_141863066(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + rcx*4 + 0x4d) = (u16)((((u16)(*(u16*)(rbp + rcx*4 + 0x4d)) >> ((1ULL) & 15)) | ((u16)(*(u16*)(rbp + rcx*4 + 0x4d)) << ((16 - ((1ULL) & 15)) & 15))));
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x44e08b45ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_142CF7520));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_141863066(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141863315(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    { u16 _r = (u16)(*(u16*)(rcx)) & (u16)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x73) = (u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u16*)(rbp + 0x3b) = (u16)(((*(u16*)(rbp + 0x3b)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbp + 0x3b)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x3b)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((1ULL) & 7)) & 7))));
    { u64 _xt = (u64)((u8)(rbx)); rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(rcx + rax)); *(u8*)(rcx + rax) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(r9);
    rax = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rax = (u64)(r9);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)(rcx + r8);
    rax = (u64)(((rax) ^ (rdx)));
    zf = ((u64)(((rax) ^ (rdx))) == 0); sf = ((u64)(((rax) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C362A1));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r9)));
    zf = ((u64)(((rax) ^ (r9))) == 0); sf = ((u64)(((rax) ^ (r9))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141863363(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsi + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C362A0));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141863396;
    L_141863380:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141863380;
    L_141863396:;
    rcx = (u64)(((long long)(rdx) * (long long)(0x38ULL)));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C362A0));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r14 + 0xb);
    rax = F_14020ACA0_sub_141863363(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x28));
    return rax;
}

u64 sub_141865130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = F_1412675A0_sub_141865130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431E9138) = (u16)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14126F090_sub_141865130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1418651C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141865206;
    rcx = (u64)(u32)((u32)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((long long)(rcx) * (long long)(0x21cULL)));
    rcx = (u64)((u64)(&g_rip_1431E3C80));
    r8 = (u64)(u32)(*(u16*)(rdx + rcx));
    rdx = (u64)((u64)(&g_rip_1431ED440));
    rcx = (u64)(rax);
    rax = F_1412675A0_sub_1418651C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_1431E9138) = (u16)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_14280ED10));
    rax = F_140591120_sub_1418651C0(rcx, rdx, r8, r9);
    L_141865206:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418656C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431ED840)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u16 _a = (u16)(*(u16*)(&g_rip_1431ED844)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r8 = (u64)(u32)(rax + 1);
    if (zf) { r8 = (u64)(u32)((u32)(rax)); }
    { u16 _a = (u16)(*(u16*)(&g_rip_1431ED848)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(r8 + 1);
    if (zf) { rdx = (u64)(u32)((u32)(r8)); }
    rax = F_14058F700_sub_1418656C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141866C09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x7e083c2) = (u8)(((*(u8*)(rbx + 0x7e083c2)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x7e083c2)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x7e083c2)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rsi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14084C0E0_sub_141866C09(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + rbx);
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(&g_rip_14275C820));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 0x3c)));
    rcx = (u64)(((rcx) + (rbx)));
    zf = ((u64)(((rcx) + (rbx))) == 0); sf = ((u64)(((rcx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rdi));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_140827B90_sub_141866C09(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141866D10;
    r8 = (u64)(u32)(*(u16*)(r9 + 0x40));
    rax = (u64)(rbx);
    r8 = (u64)(u32)(((i32)((u32)(r8)) * (i32)(*(u16*)(r9 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r9 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r9 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r9 + 8))); sf = ((u64)(((rax) - (*(u16*)(r9 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141866D10;
    rax = F_140827B90_sub_141866C09(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141866CC2;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141866CC2:;
    rdx = (u64)(u32)(*(u16*)(rcx + 0xc));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rcx + 0x10))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rcx + 0x10))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rcx + 0x10))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rcx + 0x10)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140827B90_sub_141866C09(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rbx + rbx*4);
    rax = (u64)(*(u16*)(rax + 0x40));
    rdx = (u64)(u32)(rcx + rcx);
    rdx = (u64)(((rdx) + (rdi)));
    zf = ((u64)(((rdx) + (rdi))) == 0); sf = ((u64)(((rdx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141866D10:;
    rax = (u64)(*(u16*)(&g_rip_142750990));
    rax = (u64)((long long)(short)(*(u16*)(rax)));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + rdi*2));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141867360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rbx = (u64)((u64)(&g_rip_1431DE820));
    r11 = (u64)(u32)(*(u16*)(&g_rip_1431DE80C));
    r10 = (u64)(((long long)(r11) * (long long)(0x21cULL)));
    *(u16*)(r10 + rbx) = (u16)((u32)(rcx));
    *(u16*)(r10 + rbx + 4) = (u16)((u32)(r8));
    *(u16*)(r10 + rbx + 8) = (u16)((u32)(r9));
    *(u16*)(r10 + rbx + 0xc) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    *(u16*)(r10 + rbx + 0x10) = (u16)((u32)(rax));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418673D0;
    rax = (u64)(rbx + 0x14);
    r8 = (u64)(u32)(0x1ffULL);
    rax = (u64)(((rax) + (r10)));
    zf = ((u64)(((rax) + (r10))) == 0); sf = ((u64)(((rax) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    L_1418673B0:;
    rcx = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)(rdx + 1);
    *(u8*)(rax) = (u8)((u8)(rcx));
    rax = (u64)(rax + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418673D0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1418673B0;
    *(u8*)(rax) = (u8)((u8)(r8));
    L_1418673D0:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x38));
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    return rax;
}

u64 sub_141867D50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141867DBF;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141867D8C;
    L_141867D70:;
    rax = (u64)(u32)((u32)(rdi));
    rcx = (u64)(((long long)(rax) * (long long)(0x88ULL)));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1406DA640_sub_141867D50(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141867D70;
    L_141867D8C:;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141867DAD;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36328));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141867D50(rcx, rdx, r8, r9);
    L_141867DAD:;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141867D50(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    L_141867DBF:;
    return rax;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141867DCF;
    rdx = (u64)(u32)(0x18ULL);
    return F_140209E60_sub_141867D50(rcx, rdx, r8, r9);
    L_141867DCF:;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xa0ULL)));
    zf = ((u64)(rsp) == (u64)(0xa0ULL)); cf = ((u64)(rsp) < (u64)(0xa0ULL)); sf = ((u64)(((rsp) - (0xa0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_1431ED91C));
    rdi = (u64)(u32)(0xaULL);
    rbp = (u64)(0x8000000000000000ULL);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141867E00:;
    rcx = (u64)(rsp + 0x20);
    rax = F_140C493E0_sub_141867D50(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx - 0x7c);
    rax = F_140B0ED90_sub_141867D50(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rsp + 0x78)) & (u16)(rbp); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141867E3A;
    rcx = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)((u64)(&g_rip_142BE6368));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141867D50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    L_141867E3A:;
    { u16 _r = (u16)(*(u16*)(rsp + 0x60)) & (u16)(rbp); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141867E5E;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)((u64)(&g_rip_142BED740));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141867D50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    L_141867E5E:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x40)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141867E7D;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)((u64)(&g_rip_142BE6C68));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141867D50(rcx, rdx, r8, r9);
    L_141867E7D:;
    *(u16*)(rbx - 4) = (u16)(rsi);
    *(u16*)(rbx + 4) = (u16)(rsi);
    rbx = (u64)(((rbx) + (0x88ULL)));
    zf = ((u64)(((rbx) + (0x88ULL))) == 0); sf = ((u64)(((rbx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141867E00;
    r11 = (u64)(rsp + 0xa0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141867EB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(rdx + 4);
    *(u16*)(rax + r8 + 0x31dec20) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31dec28) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31dec30) = (u16)((u32)(rdx));
    *(u8*)(rax + r8 + 0x31dec34) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31dee34) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31dee3c) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31e4080) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31e4088) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31e4090) = (u16)((u32)(rdx));
    *(u8*)(rax + r8 + 0x31e4094) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31e4294) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31dee44) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31e429c) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31dee4c) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31e42a4) = (u16)(0xffULL);
    *(u8*)(rax + r8 + 0x31dee50) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31e42ac) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31df050) = (u16)(rdx);
    *(u8*)(rax + r8 + 0x31e42b0) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31df058) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31e44b0) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df060) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31e44b8) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df068) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31e44c0) = (u16)(0xffULL);
    *(u8*)(rax + r8 + 0x31df06c) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31e44c8) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31df26c) = (u16)(rdx);
    *(u8*)(rax + r8 + 0x31e44cc) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31df274) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31e46cc) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df27c) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31e46d4) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df284) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31e46dc) = (u16)(0xffULL);
    *(u8*)(rax + r8 + 0x31df288) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31e46e4) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31df488) = (u16)(rdx);
    *(u8*)(rax + r8 + 0x31e46e8) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31df490) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31e48e8) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df498) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31e48f0) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df4a0) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31e48f8) = (u16)(0xffULL);
    *(u8*)(rax + r8 + 0x31df4a4) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31e4900) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31df6a4) = (u16)(rdx);
    *(u8*)(rax + r8 + 0x31e4904) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31df6ac) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31e4b04) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df6b4) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31e4b0c) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df6bc) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31e4b14) = (u16)(0xffULL);
    *(u8*)(rax + r8 + 0x31df6c0) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31e4b1c) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31df8c0) = (u16)(rdx);
    *(u8*)(rax + r8 + 0x31e4b20) = (u8)((u8)(rdx));
    *(u16*)(rax + r8 + 0x31df8c8) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31e4d20) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df8d0) = (u16)(0xffULL);
    *(u16*)(rax + r8 + 0x31e4d28) = (u16)(rdx);
    *(u16*)(rax + r8 + 0x31df8d8) = (u16)((u32)(rdx));
    *(u16*)(rax + r8 + 0x31e4d30) = (u16)(0xffULL);
    *(u8*)(rax + r8 + 0x31df8dc) = (u8)((u8)(rdx));
    return rax;
}

u64 sub_14186A02B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x74a22779) = (u8)(((*(u8*)(rax - 0x74a22779)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax - 0x74a22779)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x74a22779)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rbx)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return F_141869CA0_sub_14186A02B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14186A2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)(r15);
    r12 = (u64)(((r12) - (rbp)));
    zf = ((u64)(r12) == (u64)(rbp)); cf = ((u64)(r12) < (u64)(rbp)); sf = ((u64)(((r12) - (rbp))) >> (63)) & 1; of = 0;
    r15 = (u64)(rbp + 0x30);
    L_14186A300:;
    rax = (u64)(u32)(*(u16*)(r15 - 0x30));
    rdi = (u64)(r12 + r15);
    rdi = (u64)(((rdi) + (*(u16*)(r14 + 8))));
    zf = ((u64)(((rdi) + (*(u16*)(r14 + 8)))) == 0); sf = ((u64)(((rdi) + (*(u16*)(r14 + 8)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    rcx = (u64)(rdi + 0x18);
    rax = (u64)(u32)(*(u16*)(r15 - 0x28));
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(r15 - 0x20));
    *(u8*)(rdi + 0x10) = (u8)((u8)(rax));
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rcx + 0x10) = (u16)(rdx);
    rdx = (u64)(r15 - 0x18);
    rax = F_1409BFFD0_sub_14186A2F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r15));
    rdx = (u64)(r15 + 8);
    *(u8*)(rdi + 0x30) = (u8)((u8)(rax));
    rcx = (u64)(rdi + 0x38);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x38) = (u16)(rax);
    *(u16*)(rdi + 0x40) = (u16)(rax);
    *(u16*)(rdi + 0x48) = (u16)(rax);
    *(u16*)(rdi + 0x58) = (u16)(rax);
    rax = (u64)(rdi + 0x68);
    *(u16*)(rdi + 0x50) = (u16)(rax);
    rax = (u64)(0x8000000000000002ULL);
    *(u16*)(rdi + 0x60) = (u16)(rax);
    rax = F_1409BD300_sub_14186A2F0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x58) = (u16)(0ULL);
    rcx = (u64)(rbp + 8);
    rax = (u64)(u32)(*(u16*)(r15 + 0x40));
    *(u16*)(rdi + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x48));
    *(u16*)(rdi + 0x78) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x4c));
    *(u16*)(rdi + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r15 + 0x50));
    *(u16*)(rdi + 0x80) = (u16)((u32)(rax));
    rax = (u64)(u32)((u32)(r13));
    rdx = (u64)(((long long)(rax) * (long long)(0x88ULL)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1406DA640_sub_14186A2F0(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    r15 = (u64)(r15 + 0x88);
    rdx = (u64)(u32)(0ULL);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14186A300;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    r12 = (u64)(*(u16*)(rsp + 0x70));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C36368));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14186A2F0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186AB80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) { rax = (u64)(u32)(*(u16*)(rbx - 0x168afe18)); }
    *(u8*)(rdx) = (u8)((u8)(r14));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14186ABB1;
    rax = F_1409BBEB0_sub_14186AB80(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14186ABB1;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0x36eULL);
    rax = F_141548280_sub_14186AB80(rcx, rdx, r8, r9);
    L_14186ABB1:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0xca0));
    rsp = (u64)(((rsp) + (0xc60ULL)));
    zf = ((u64)(((rsp) + (0xc60ULL))) == 0); sf = ((u64)(((rsp) + (0xc60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186CBFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r13 + 0x33) = (u8)(((*(u8*)(r13 + 0x33)) + ((u8)(r8)) + (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14186CBFC(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186CC2B;
    rdx = (u64)(u32)(0x38ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14186CBFC(rcx, rdx, r8, r9);
    L_14186CC2B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186D480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(r12)) & (u32)((u32)(r12)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186D4FA;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0xf0) = (u16)(r15);
    r15 = (u64)(u32)(r14 + r14*2);
    r14 = (u64)(u32)((u32)(r12));
    if (zf) { rsi = (u64)(u32)((u32)(rcx)); }
    L_14186D4A0:;
    r11 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186D4E9;
    L_14186D4B0:;
    r8 = (u64)(u32)(rsi + r11*2);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r11))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r11)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    rax = (u64)(u32)(r8 + 2);
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    *(u8*)(r10 + rbx) = (u8)((u8)(rax));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)(u32)(r8 + 1);
    rax = (u64)(u32)(*(u8*)(rax + rdi));
    *(u8*)(r10 + rbx) = (u8)((u8)(rax));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rax = (u64)(u32)(*(u8*)(r8 + rdi));
    *(u8*)(r10 + rbx) = (u8)((u8)(rax));
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14186D4B0;
    L_14186D4E9:;
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(r15))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(((r14) - (1ULL)));
    zf = ((u64)(r14) == (u64)(1ULL)); cf = ((u64)(r14) < (u64)(1ULL)); sf = ((u64)(((r14) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14186D4A0;
    r15 = (u64)(*(u16*)(rsp + 0xf0));
    L_14186D4FA:;
    rcx = (u64)(rsp + 0x70);
    rax = F_140A307B0_sub_14186D480(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1425E7400));
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    r9 = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsp + 0x70);
    rdx = (u64)(rbx);
    rax = F_140A30EA0_sub_14186D480(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_142BBCF00));
    rcx = (u64)(rsp + 0x70);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r8 = (u64)(u32)(r9 + 0x63);
    rax = F_140A31000_sub_14186D480(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)((u64)(&g_rip_14280F470));
    rcx = (u64)(rbx);
    rdi = (rdi & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 + 0x55);
    rax = F_14020AD90_sub_14186D480(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140A307E0_sub_14186D480(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x128));
    r12 = (u64)(*(u16*)(rsp + 0x120));
    rsi = (u64)(*(u16*)(rsp + 0x118));
    rbp = (u64)(*(u16*)(rsp + 0x110));
    goto L_14186D597;
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14186D597:;
    rcx = (u64)(rsp + 0x30);
    rax = F_140A307E0_sub_14186D480(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rdi));
    rsp = (u64)(((rsp) + (0xf8ULL)));
    zf = ((u64)(((rsp) + (0xf8ULL))) == 0); sf = ((u64)(((rsp) + (0xf8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186F920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11 - 0x49f09fb8) = (u8)(((*(u8*)(r11 - 0x49f09fb8)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r11 - 0x49f09fb8)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r11 - 0x49f09fb8)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xddULL) + (cf ? 1 : 0)));
    return F_E063D03A_sub_14186F920(rcx, rdx, r8, r9);
    *(u8*)(rax - 0x51) = (u8)((((u8)(*(u8*)(rax - 0x51)) << ((0xb5ULL) & 7)) | ((u8)(*(u8*)(rax - 0x51)) >> ((8 - ((0xb5ULL) & 7)) & 7))));
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1407E0970_sub_14186F920(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14186FC01(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14186FC01(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsi + 0x40977362) = (u16)(((*(u16*)(rsi + 0x40977362)) << (1ULL)));
    zf = ((u16)(((*(u16*)(rsi + 0x40977362)) << (1ULL))) == 0); sf = ((u16)(((*(u16*)(rsi + 0x40977362)) << (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14280F7B0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186FC42;
    rdx = (u64)(u32)(0x38ULL);
    rax = F_140209E60_sub_14186FC01(rcx, rdx, r8, r9);
    L_14186FC42:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(0x245c8948a700386b));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141870050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_141870060:;
    rsi = (u64)(u32)(*(u16*)(rdi));
    r9 = (u64)(rsp + 0x58);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)((u64)(&g_rip_142CFB320));
    rdx = (u64)(u32)((((u32)(rdx)) & (0xfffffULL)));
    zf = ((u32)((((u32)(rdx)) & (0xfffffULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0xfffffULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_141870050(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141870192;
    r15 = (u64)(rax + 8);
    rax = F_1407E0970_sub_141870050(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187010A;
    rcx = (u64)(u32)(*(u16*)(rdx + 0x40));
    rax = (u64)(r15 - 8);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(*(u16*)(rdx + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(rdx + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rdx + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(rdx + 8))); sf = ((u64)(((rax) - (*(u16*)(rdx + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14187010A;
    rax = F_1407E0970_sub_141870050(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx + 0x308)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141870124;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x30c));
    r8 = (u64)(u32)(0x40ULL);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rcx + 0x310))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rcx + 0x310))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rcx + 0x310))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rcx + 0x310)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + r15));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407E0970_sub_141870050(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rbx + rbx);
    rax = (u64)(*(u16*)(rax + 0x40));
    rcx = (u64)(*(u16*)(rax + 0x100));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    goto L_14187011D;
    L_14187010A:;
    rax = (u64)(*(u16*)(&g_rip_142738750));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 0x80)));
    rax = (u64)(u32)(*(u16*)(rcx + r15 - 8));
    L_14187011D:;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x40001400ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141870192;
    L_141870124:;
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_141789620_sub_141870050(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141870192;
    rdx = (u64)(rsp + 0x50);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    rcx = (u64)(u32)((u32)(rsi));
    rax = F_14178E290_sub_141870050(rcx, rdx, r8, r9);
    rax = F_1402BA9A0_sub_141870050(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u8)(rax));
    rax = F_14248D790_sub_141870050(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)(*(u8*)(rsp + 0x50));
    rcx = (u64)(r14);
    rax = (u64)(u32)((~((u32)(rax))));
    rbx = (u64)(u32)((((u32)(rbx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141870175;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141870197;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14187017B;
    L_141870175:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141870197;
    L_141870179:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14187017B:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141870192:;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141870179;
    L_141870197:;
    rdi = (u64)(((rdi) + (4ULL)));
    zf = ((u64)(((rdi) + (4ULL))) == 0); sf = ((u64)(((rdi) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141870060;
    rax = (u64)(u32)((u8)(rbp));
    goto L_14187017B;
    return rax;
}

u64 sub_141872910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x88ULL) + (cf ? 1 : 0)));
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141872921;
    rax = (u64)(u32)(*(u16*)(rax + rdi*4));
    *(u16*)(rdx) = (u16)((u32)(rax));
    goto L_141872923;
    L_141872921:;
    *(u16*)(rdx) = (u16)((u32)(rsi));
    L_141872923:;
    *(u16*)(&g_rip_1431EDE50) = (u16)((*(u16*)(&g_rip_1431EDE50)) + 1); zf = ((u16)(*(u16*)(&g_rip_1431EDE50)) == 0);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141872937;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141872937;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141872939;
    L_141872937:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_141872939:;
    r14 = (u64)(*(u16*)(rsp + 0x50));
    return rax;
}

u64 sub_141872E62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rdx = (u64)((u64)(&g_rip_142C36490));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141872E62(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) - 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141874824(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418748B6;
    *(u16*)(rsp + 0x58) = (u16)(r14);
    rbx = (u64)(u32)(8ULL);
    r14 = (u64)(rax + 4);
    L_141874840:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(r14);
    rdi = (u64)(u32)((u32)(rbx));
    rax = F_141875AC0_sub_141874824(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141874871;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(r14);
    if (!sf) { rax = (u64)(u32)((u32)(rsi)); }
    rsi = (u64)(u32)((u32)(rax));
    rax = F_141875AC0_sub_141874824(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(r13);
    rax = F_1412D6FB0_sub_141874824(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141874878;
    L_141874871:;
    rbx = (u64)(u32)((((u32)(rbx)) - (1ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(1ULL)); cf = ((u32)((u32)(rbx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rbx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (!sf) goto L_141874840;
    goto L_14187487B;
    L_141874878:;
    r15 = (u64)(u32)((u32)(rbx));
    L_14187487B:;
    r14 = (u64)(*(u16*)(rsp + 0x58));
    { u32 _a = (u32)((u32)(r15)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_1418748B6;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A99900_sub_141874824(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x10));
    r15 = (r15 & ~0xFFFFULL) | (u16)(((u16)(r15)) + 1); zf = ((u16)((u16)(r15)) == 0);
    rcx = (u64)(u32)(*(u16*)(rax + r12*4));
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax + 4) = (u16)((u16)(r15));
    rax = F_1402BC910_sub_141874824(rcx, rdx, r8, r9);
    L_1418748B6:;
    rsi = (u64)(*(u16*)(rsp + 0x90));
    r15 = (u64)(*(u16*)(rsp + 0x50));
    r12 = (u64)(*(u16*)(rsp + 0x68));
    r13 = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141875C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1407595E0_sub_141875C80(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141875E40;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 4);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141875E40;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_1407595E0_sub_141875C80(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141875E06;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141875D95;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141875D48;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141875CFB;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141875CFB:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x40));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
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
    rax = (u64)(*(u16*)(rax + rdi));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ ((u8)(r8))));
    zf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) == 0); sf = ((u8)((((u8)(rax)) ^ ((u8)(r8)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r8))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r8))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r8))); sf = ((u8)((((u8)(rax)) - ((u8)(r8)))) >> (7)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141875D48:;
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
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1407595E0_sub_141875C80(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u8*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141875D95:;
    rax = F_1407595E0_sub_141875C80(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141875C80(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1407595E0_sub_141875C80(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_141875C80(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141875DF2;
    rax = (u64)(u32)(*(u8*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141875DF2:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141875E06:;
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
    L_141875E40:;
    rax = F_1407595E0_sub_141875C80(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u8*)(rcx + rdi - 4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1418761F2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140755FB0_sub_1418761F2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418764BB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xe8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xe8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xe8)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_141877910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rax + 4);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rcx = (u64)(u32)((u32)(rbp));
    return rax;
}

u64 sub_141878479(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xf97862ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_141878479(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1418798E5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u16*)(rcx + rbp*2 - 0x38) = (u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + rbp*2 - 0x38)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14187ABB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_14081D2C0_sub_14187ABB0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187AD8F;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x10);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14187AD8F;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14081D2C0_sub_14187ABB0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x80));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14187AD4F;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14187ACD4;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14187AC82;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14187AC2E;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14187AC2E:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x88));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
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
    L_14187AC82:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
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
    rax = F_14081D2C0_sub_14187ABB0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14187ACD4:;
    rax = F_14081D2C0_sub_14187ABB0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x10);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14187ABB0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14081D2C0_sub_14187ABB0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xc8);
    rax = F_14022D4A0_sub_14187ABB0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    rcx = (u64)(*(u16*)(rdi + 0xc8));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14187AD3C;
    rax = (u64)(u32)(*(u16*)(rsi + 0x84));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14187AD3C:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14187AD4F:;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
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
    L_14187AD8F:;
    rax = F_14081D2C0_sub_14187ABB0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x10));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14187C1B6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x7bf00107) = (u8)(((*(u8*)(rbx - 0x7bf00107)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x7bf00107)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7bf00107)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (2ULL) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_14187C2E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14187C2E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14187C2E0;
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    r8 = (u64)((u64)(&g_rip_142BECB18));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x1d);
    rax = F_14020ACA0_sub_14187C2E0(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    return rax;
}

u64 sub_14187DA85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    *(u16*)(rax - 0x75) = (u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x75)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xc8ULL)));
    zf = ((u8)((((u8)(rax)) | (0xc8ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xc8ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rcx + 4));
    rcx = (u64)(*(u16*)(&g_rip_1431EE068));
    L_14187DA96:;
    rax = (u64)(*(u16*)(rcx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u32)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14187DAB1;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14187DA96;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14187DAB1:;
    rax = (u64)(u32)(*(u16*)(&g_rip_1431EE040));
    cf = ((u32)((u32)(rax)) >> (((u32)(rdx)) & 31)) & 1;
    rax = (u64)(u32)((((u32)(rax)) | (1ULL << (((u32)(rdx)) & 31))));
    *(u16*)(&g_rip_1431EE040) = (u16)((u32)(rax));
    rax = F_14187E140_sub_14187DA85(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_1431D1530;
extern u8 g_rip_1431D1508;
extern u8 g_rip_1431D1510;
u64 F_1402BC910_sub_141847E40(u64, u64, u64, u64);
u64 F_140A992F0_sub_141847E40(u64, u64, u64, u64);
u64 F_140790D00_sub_14184DDFC(u64, u64, u64, u64);
u64 F_140863340_sub_14184DDFC(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
extern u8 g_rip_1431DD618;
extern u8 g_rip_1431DD658;
u64 F_14185B7C0_sub_14184FA00(u64, u64, u64, u64);
extern u8 g_rip_14280E610;
u64 F_14020A5A0_sub_141850C10(u64, u64, u64, u64);
u64 F_141484300_sub_141850C10(u64, u64, u64, u64);
u64 F_14194A840_sub_141850C10(u64, u64, u64, u64);
u64 F_141BA06D0_sub_141850C10(u64, u64, u64, u64);
u64 F_1403E5CA0_sub_141855910(u64, u64, u64, u64);
u64 F_1403E91A0_sub_141855BD0(u64, u64, u64, u64);
extern u8 g_rip_142BBC6E0;
u64 F_141860F30_sub_141860889(u64, u64, u64, u64);
extern u8 g_rip_142C1E628;
extern u8 g_rip_142C1E629;
u64 F_14020ACA0_sub_141860F30(u64, u64, u64, u64);
u64 F_14020AD90_sub_141860F30(u64, u64, u64, u64);
extern u8 g_rip_1425E6390;
extern u8 g_rip_1425E7298;
extern u8 g_rip_1425E92D0;
extern u8 g_rip_142BBCA00;
extern u8 g_rip_142BBCA18;
u64 F_1418614E0_sub_141861470(u64, u64, u64, u64);
u64 F_1418615A0_sub_141861470(u64, u64, u64, u64);
extern u8 g_rip_14280F618;
u64 F_1401FE710_sub_14186C210(u64, u64, u64, u64);
u64 F_14020AD90_sub_14186C210(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14186C210(u64, u64, u64, u64);
u64 F_14058F130_sub_14186C210(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14186C210(u64, u64, u64, u64);
u64 F_140590520_sub_14186C210(u64, u64, u64, u64);
u64 F_140591120_sub_14186C210(u64, u64, u64, u64);
u64 F_1418F4D60_sub_14186C210(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14186F480(u64, u64, u64, u64);
extern u8 g_rip_1431EDE98;
extern u8 g_rip_1431EDE9C;
extern u8 g_rip_1431EDEA0;
extern u8 g_rip_1431EDEA4;
extern u8 g_rip_1431EDEA8;
extern u8 g_rip_1431EDEAC;
extern u8 g_rip_142C364D8;
u64 F_14020AD90_sub_1418735E6(u64, u64, u64, u64);
extern u8 g_rip_1431EDEC0;
u64 F_141099F00_sub_141873930(u64, u64, u64, u64);
u64 F_141258798_sub_141873930(u64, u64, u64, u64);
u64 F_1412686F0_sub_141873930(u64, u64, u64, u64);
u64 F_1415E8270_sub_141873930(u64, u64, u64, u64);
u64 F_1416C15A0_sub_141873930(u64, u64, u64, u64);
u64 F_14058F7D0_sub_141874093(u64, u64, u64, u64);
extern u8 g_rip_1431EDF20;
u64 F_141268370_sub_141878E50(u64, u64, u64, u64);
u64 F_1415E8270_sub_141878E50(u64, u64, u64, u64);
u64 F_1416C15A0_sub_141878E50(u64, u64, u64, u64);
extern u8 g_rip_142BBD148;
extern u8 g_rip_142BBD150;
extern u8 g_rip_142BBD158;
extern u8 g_rip_142BBD168;
extern u8 g_rip_142F2F018;
u64 F_14020AD90_sub_14187C5C0(u64, u64, u64, u64);
u64 F_1405F1D00_sub_14187C5C0(u64, u64, u64, u64);
u64 F_1408624E0_sub_14187C5C0(u64, u64, u64, u64);
u64 F_1415D78E0_sub_14187C5C0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14187CC10(u64, u64, u64, u64);
extern u8 g_rip_142BBD170;
extern u8 g_rip_142BBD174;
extern u8 g_rip_142BBD178;
extern u8 g_rip_142BBD17C;
extern u8 g_rip_142BBD180;
extern u8 g_rip_1431EE000;
extern u8 g_rip_1431EE008;
extern u8 g_rip_1431EE020;
extern u8 g_rip_1431EE028;
u64 F_141099EC0_sub_14187D0A0(u64, u64, u64, u64);
u64 F_14109AFB0_sub_14187D0A0(u64, u64, u64, u64);
u64 F_14109AFC0_sub_14187D0A0(u64, u64, u64, u64);
u64 F_1415E8270_sub_14187D0A0(u64, u64, u64, u64);
u64 F_1416C15A0_sub_14187D0A0(u64, u64, u64, u64);
u64 F_14187D320_sub_14187D0A0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_14187D850(u64, u64, u64, u64);
extern u8 g_rip_14280FF28;
extern u8 g_rip_1431EE030;
extern u8 g_rip_1431EE050;
u64 F_1402BC910_sub_14187D8D0(u64, u64, u64, u64);
u64 F_14058F100_sub_14187D8D0(u64, u64, u64, u64);
u64 F_1405905C0_sub_14187D8D0(u64, u64, u64, u64);
u64 F_140591120_sub_14187D8D0(u64, u64, u64, u64);
u64 F_140A9BA60_sub_14187D8D0(u64, u64, u64, u64);

u64 sub_1418467C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)(0x5397829dULL);
    rax = (u64)((u32)rax * (u32)((u32)(rdx))); rdx = 0;
    r9 = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) >> (5ULL)));
    zf = ((u32)((((u32)(rdx)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x62ULL)));
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14184680B;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)((u64)(&g_rip_1431D1530));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rax + rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14184680B;
    rax = (u64)(*(u16*)(rax + rdx + 8));
    rcx = (u64)(u32)((u32)(r8));
    rcx = (u64)(((rcx) << (9ULL)));
    zf = ((u64)(((rcx) << (9ULL))) == 0); sf = ((u64)(((rcx) << (9ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(*(u16*)(rax + rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14184680B;
    rax = (u64)(u32)(*(u16*)(rax + rcx + 0x1f4));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14184680D;
    L_14184680B:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14184680D:;
    return rax;
    return rax;
}

u64 sub_141847E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x68ULL)));
    zf = ((u64)(rsp) == (u64)(0x68ULL)); cf = ((u64)(rsp) < (u64)(0x68ULL)); sf = ((u64)(((rsp) - (0x68ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431D1510));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141847E78;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A992F0_sub_141847E40(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_1431D1508));
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x50) = (u8)(0ULL);
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    rax = F_1402BC910_sub_141847E40(rcx, rdx, r8, r9);
    L_141847E78:;
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14184CC30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[1] = (u64)(0);
    return rax;
}

u64 sub_14184DDB1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14184DDFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140790D00_sub_14184DDFC(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x78));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140790D00_sub_14184DDFC(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 4);
    rcx = (u64)(rax);
    rax = F_140863340_sub_14184DDFC(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    return rax;
}

u64 sub_14184DE96(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14184E2B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rax - 0x60));
    *(u16*)(rdx - 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x50));
    *(u16*)(rdx - 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x40));
    *(u16*)(rdx - 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x30));
    *(u16*)(rdx - 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(r8 - 0x20));
    *(u16*)(rdx - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 - 0x10));
    *(u16*)(rdx - 0x10) = (u16)(xmm[1]);
    return rax;
}

u64 sub_14184E8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x3b) = (u16)(((*(u16*)(rcx + 0x3b)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rcx + 0x3b)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3b)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x16) = (u8)(((*(u8*)(rbp - 0x16)) << (1ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x16)) << (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x16)) << (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(&g_rip_1431DD650));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    r9 = (u64)(u32)((((u32)(r9)) + (6ULL)));
    zf = ((u32)((((u32)(r9)) + (6ULL))) == 0); sf = ((u32)((((u32)(r9)) + (6ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14184F976(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0x198dcbaULL)));
    zf = ((u32)((((u32)(rax)) + (0x198dcbaULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x198dcbaULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rbx + 2);
    xmm[3] = (u64)(*(u16*)(rsp + 0xc0));
    rbx = (u64)(u32)(rsi + 3);
    xmm[2] = (u64)(*(u16*)(rsp + 0xd8));
    xmm[0] = (u64)(xmm[3]);
    xmm[1] = (u64)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14184F9B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rax + rcx*8) = (u16)(xmm[0]);
    *(u16*)(rax + rcx*8 + 4) = (u16)(xmm[1]);
    rax = (u64)(u32)(rdi + 2);
    rdx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(&g_rip_1431DD618));
    *(u16*)(rax + rdx*4) = (u16)(xmm[3]);
    *(u16*)(rax + rdx*4 + 4) = (u16)(xmm[2]);
    *(u16*)(rax + rdx*4 + 8) = (u16)(0ULL);
    return rax;
}

u64 sub_14184FA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x198dc4bULL)));
    zf = ((u32)((((u32)(rax)) | (0x198dc4bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x198dc4bULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = F_14185B7C0_sub_14184FA00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1431DD658));
    r11 = (u64)(rsp + 0xb0);
    xmm[6] = (u64)(*(u16*)(r11 - 0x10));
    rdx = (u64)(u32)(rsi + 1);
    xmm[7] = (u64)(*(u16*)(r11 - 0x20));
    xmm[8] = (u64)(*(u16*)(r11 - 0x30));
    xmm[9] = (u64)(*(u16*)(r11 - 0x40));
    xmm[10] = (u64)(*(u16*)(r11 - 0x50));
    xmm[11] = (u64)(*(u16*)(r11 - 0x60));
    *(u16*)(&g_rip_1431DD650) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x18));
    *(u16*)(rax + rsi*2) = (u16)((u16)(rsi));
    rax = (u64)(*(u16*)(&g_rip_1431DD658));
    *(u16*)(rax + rsi*2 + 2) = (u16)((u16)(rdx));
    rdx = (u64)(u32)(rsi + 2);
    rax = (u64)(*(u16*)(&g_rip_1431DD658));
    *(u16*)(rax + rsi*2 + 4) = (u16)((u16)(rdx));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x80ULL)));
    zf = ((u64)(rsp) == (u64)(0x80ULL)); cf = ((u64)(rsp) < (u64)(0x80ULL)); sf = ((u64)(((rsp) - (0x80ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141850C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_141BA06D0_sub_141850C10(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rax + 0x98));
    *(u16*)(rsp + 0x38) = (u16)(xmm[0]);
    rax = F_14020A5A0_sub_141850C10(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r8 = (u64)((u64)(&g_rip_14280E610));
    r9 = (u64)(u32)(0x1d4ULL);
    rcx = (u64)(rsp + 0x38);
    rax = F_141484300_sub_141850C10(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141850C6C;
    rcx = (u64)(*(u16*)(rax + 0x30));
    rdx = (u64)(rsp + 0x2c);
    r8 = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x2c);
    goto L_141850C88;
    L_141850C6C:;
    rax = F_14194A840_sub_141850C10(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + 0x38));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    L_141850C88:;
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    xmm[0] = (u64)(*(u16*)(rcx));
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 8) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141855910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rax);
    *(u16*)(rsp + 0x60) = (u16)(0ULL);
    rax = F_1403E5CA0_sub_141855910(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14185594D;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(u32)((u8)(r14));
    rax = F_1403E5CA0_sub_141855910(rcx, rdx, r8, r9);
    r12 = (u64)(u32)((u32)(rax));
    r12 = (u64)(((r12) + (rbx)));
    zf = ((u64)(((r12) + (rbx))) == 0); sf = ((u64)(((r12) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141855952;
    L_14185594D:;
    r12 = (u64)(rsp + 0x40);
    L_141855952:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(r15)); }
    *(u16*)(rsp + 0xd8) = (u16)((u32)(rax));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14185597D;
    rdx = (u64)(u32)(6ULL);
    rcx = (u64)(u32)((u8)(r14));
    rax = F_1403E5CA0_sub_141855910(rcx, rdx, r8, r9);
    r13 = (u64)(u32)((u32)(rax));
    r13 = (u64)(((r13) + (rbx)));
    zf = ((u64)(((r13) + (rbx))) == 0); sf = ((u64)(((r13) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141855982;
    L_14185597D:;
    r13 = (u64)(rsp + 0x58);
    L_141855982:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(r15)); }
    *(u16*)(rsp + 0x48) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0x50);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1418559AE;
    rdx = (u64)(u32)(7ULL);
    rcx = (u64)(u32)((u8)(r14));
    rax = F_1403E5CA0_sub_141855910(rcx, rdx, r8, r9);
    r15 = (u64)(u32)((u32)(rax));
    r15 = (u64)(((r15) + (rbx)));
    zf = ((u64)(((r15) + (rbx))) == 0); sf = ((u64)(((r15) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1418559B3;
    L_1418559AE:;
    r15 = (u64)(rsp + 0x60);
    L_1418559B3:;
    xmm[0] = (u64)(*(u16*)(rbp));
    r14 = (u64)(rbp + 0x50);
    r8 = (u64)(u32)(*(u16*)(rsp + 0xd8));
    rdx = (u64)(rbp + 0x30);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x44));
    rsi = (u64)(rsp + 0x40);
    r11 = (u64)(u32)(*(u16*)(rsp + 0x48));
    rbx = (u64)(rsp + 0x60);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(rcx)); }
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    r10 = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x50));
    if (!zf) { rsi = (u64)(rdi); }
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rdi = (u64)(rsp + 0x58);
    if (!zf) { rdi = (u64)(rdx); }
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 8));
    if (!zf) { rbx = (u64)(r14); }
    rdx = (u64)((0 - (rdx)));
    r9 = (u64)(((r9) - (r9) - (cf ? 1 : 0)));
    r9 = (u64)(u32)((((u32)(r9)) & (8ULL)));
    zf = ((u32)((((u32)(r9)) & (8ULL))) == 0); sf = ((u32)((((u32)(r9)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)((0 - (r14)));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(((rdx) - (rdx) - (cf ? 1 : 0)));
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) + (rcx)));
    zf = ((u16)(((*(u16*)(rsp + 0x50)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x50)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (8ULL)));
    zf = ((u32)((((u32)(rdx)) & (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 2));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rsp + 0xd8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    *(u8*)(rsp + 0xd9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi));
    *(u8*)(rsp + 0xda) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 3));
    *(u8*)(rsp + 0xdb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xd8));
    *(u16*)(r12) = (u16)((u32)(rax));
    r12 = (u64)(((r12) + (r8)));
    zf = ((u64)(((r12) + (r8))) == 0); sf = ((u64)(((r12) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) + (r9)));
    zf = ((u64)(((rdi) + (r9))) == 0); sf = ((u64)(((rdi) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) + (rcx)));
    zf = ((u16)(((*(u16*)(rsp + 0x50)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x50)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r13) = (u16)(xmm[0]);
    r13 = (u64)(((r13) + (r11)));
    zf = ((u64)(((r13) + (r11))) == 0); sf = ((u64)(((r13) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r15) = (u16)(xmm[0]);
    r15 = (u64)(((r15) + (r10)));
    zf = ((u64)(((r15) + (r10))) == 0); sf = ((u64)(((r15) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0xc));
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x14));
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 2));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    *(u8*)(rsp + 0xd8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    *(u8*)(rsp + 0xd9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi));
    *(u8*)(rsp + 0xda) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 3));
    *(u8*)(rsp + 0xdb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xd8));
    *(u16*)(r12) = (u16)((u32)(rax));
    r12 = (u64)(((r12) + (r8)));
    zf = ((u64)(((r12) + (r8))) == 0); sf = ((u64)(((r12) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdi));
    rdi = (u64)(((rdi) + (r9)));
    zf = ((u64)(((rdi) + (r9))) == 0); sf = ((u64)(((rdi) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r13) = (u16)(xmm[0]);
    r13 = (u64)(((r13) + (r11)));
    zf = ((u64)(((r13) + (r11))) == 0); sf = ((u64)(((r13) + (r11))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(r15) = (u16)(xmm[0]);
    r15 = (u64)(((r15) + (r10)));
    zf = ((u64)(((r15) + (r10))) == 0); sf = ((u64)(((r15) + (r10))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rbp + 0x18));
    rbx = (u64)(((rbx) + (rdx)));
    zf = ((u64)(((rbx) + (rdx))) == 0); sf = ((u64)(((rbx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x20));
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) + (rcx)));
    zf = ((u16)(((*(u16*)(rsp + 0x50)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x50)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r14 + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 2));
    *(u8*)(rsp + 0xd8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    *(u8*)(rsp + 0xd9) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi));
    *(u8*)(rsp + 0xda) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 3));
    *(u8*)(rsp + 0xdb) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0xd8));
    *(u16*)(r12) = (u16)((u32)(rax));
    xmm[0] = (u64)(*(u16*)(rdi));
    *(u16*)(r13) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(r15) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rbp + 0x24));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbp + 0x2c));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 2));
    *(u8*)(rsp + 0xd8) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rsi + 1));
    return rax;
}

u64 sub_141855BD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rax*4);
    *(u16*)(r15 + r10) = (u16)(xmm[1]);
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rsp + 0xc0));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rax = F_1403E91A0_sub_141855BD0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(&g_rip_142CB20C0));
    r9 = (u64)(u32)(4ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 2);
    return rax;
}

u64 sub_141857640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(r8)); r8 = (u64)(u32)(_xt); }
    *(u16*)(rbp - 0x78) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[3]);
    return rax;
}

u64 sub_14185BDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x468) = (u16)(xmm[1]);
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_14185BEF9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0xc0ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0xc0ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0xc0ULL)); sf = ((u32)((((u32)(rsp)) - (0xc0ULL))) >> (31)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(r9 + 0x30));
    return rax;
}

u64 sub_14185CA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x408) = (u16)(xmm[1]);
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_14185CD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x438) = (u16)(xmm[1]);
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_14185D1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rax - 0x3c) = (u16)(xmm[2]);
    *(u16*)(rax - 0x38) = (u16)(xmm[4]);
    *(u16*)(rax - 0x34) = (u16)(xmm[0]);
    *(u16*)(rax - 0x40) = (u16)(xmm[5]);
    rax = (u64)(u32)((u32)(rdx));
    rcx = (u64)(rax + rax*2);
    rax = (u64)((u64)(&g_rip_142BBC6E0));
    xmm[1] = (u64)(*(u16*)(rax + rcx*8 + 0xc));
    xmm[6] = (u64)(*(u16*)(rax + rcx*8 + 8));
    return rax;
}

u64 sub_141860889(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418608AC;
    rdx = (u64)(rax + 1);
    rcx = (u64)((u64)(&g_rip_1431DE780));
    rax = F_141860F30_sub_141860889(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1431DE788));
    r8 = (u64)(*(u16*)(&g_rip_1431DE780));
    L_1418608AC:;
    rax = (u64)(rdx + rdx*2);
    rcx = (u64)(r8 + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1418608CE;
    rax = (u64)(rbx + rbx*2);
    xmm[0] = (u64)(*(u16*)(r8 + rax*8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r8 + rax*8 + 0x10));
    goto L_1418608D9;
    L_1418608CE:;
    xmm[0] = (u64)(*(u16*)(rsi));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rsi + 0x10));
    L_1418608D9:;
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    r8 = (u64)((u64)(&g_rip_1418603F0));
    *(u16*)(&g_rip_1431DE788) = (u16)((*(u16*)(&g_rip_1431DE788)) + 1); zf = ((u16)(*(u16*)(&g_rip_1431DE788)) == 0);
    rcx = (u64)((u64)(&g_rip_142B8DA90));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_141860F30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)(rcx);
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141861064;
    r8 = (u64)(rcx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    r8 = (u64)(((r8) >> (1ULL)));
    zf = ((u64)(((r8) >> (1ULL))) == 0); sf = ((u64)(((r8) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(0x3fffffffffffffffULL);
    r8 = (u64)(((r8) & (r9)));
    zf = ((u64)(((r8) & (r9))) == 0); sf = ((u64)(((r8) & (r9))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rcx);
    { u64 _a = (u64)(r8), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r8 = (u64)(rdx); }
    rax = (u64)(((rax) ^ (r8)));
    zf = ((u64)(((rax) ^ (r8))) == 0); sf = ((u64)(((rax) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142C1E629));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1E628));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141860FC6;
    L_141860FB0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141860FB0;
    L_141860FC6:;
    rcx = (u64)(r8 + r8*2);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    rcx = (u64)(((rcx) << (3ULL)));
    zf = ((u64)(((rcx) << (3ULL))) == 0); sf = ((u64)(((rcx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1E628));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_141860F30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rdi = (u64)(rax);
    r9 = (u64)(*(u16*)(rbx));
    r10 = (u64)(rax);
    rdx = (u64)(rcx + rcx*2);
    rcx = (u64)(r9 + rdx*8);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141861032;
    L_141861010:;
    xmm[0] = (u64)(*(u16*)(r9));
    r10 = (u64)(r10 + 0x18);
    *(u16*)(r10 - 0x18) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(r9 + 0x10));
    r9 = (u64)(((r9) + (0x18ULL)));
    zf = ((u64)(((r9) + (0x18ULL))) == 0); sf = ((u64)(((r9) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10 - 8) = (u16)(xmm[1]);
    { u64 _a = (u64)(r9), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141861010;
    L_141861032:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141861055;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C1E628));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141860F30(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_141861055:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    L_141861064:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141861470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E92D0));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_142BBCA18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E6390));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_1418614B1;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_1418614B1;
    rcx = (u64)(0x8000000000000000ULL);
    rax = (u64)(rcx);
    L_1418614B1:;
    rdx = (u64)(([&](){ u32 _ub = (u32)(xmm[0]); return (long long)(*(float*)&_ub); })());
    rcx = (u64)((u64)(&g_rip_142BBCA00));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1418615A0_sub_141861470(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142BBCA00));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1418614E0_sub_141861470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141866B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141866B61;
    L_141866B40:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    r8 = (u64)(r8 + 0xc);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 4) = (u16)((u32)(rax));
    { u64 _a = (u64)(rdx), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141866B40;
    r10 = (u64)(*(u16*)(r14 + 8));
    L_141866B61:;
    *(u16*)(rsi + 8) = (u16)(r10);
    rax = (u64)(*(u16*)(r14 + 8));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r11);
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186C210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u16 _r = (u16)(*(u16*)(rdi)) & (u16)(0x40f7e36eULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(rcx);
    rax = F_14058F130_sub_14186C210(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14186C24E;
    rdx = (u64)((u64)(&g_rip_14280F618));
    rax = F_140591120_sub_14186C210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14186C24E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    *(u16*)(rsp + 0x68) = (u16)(rdi);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_14186C210(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14186C2C7;
    rbx = (u64)(0xffffffffffffffffULL);
    L_14186C273:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14186C273;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = F_1401FE710_sub_14186C210(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186C2F7;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_14186C210(rcx, rdx, r8, r9);
    goto L_14186C2F7;
    L_14186C2C7:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    rax = F_1401FE710_sub_14186C210(rcx, rdx, r8, r9);
    L_14186C2F7:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsp + 0x20);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rax = F_1418F4D60_sub_14186C210(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(0x8000000000000000ULL);
    rbx = (u64)(u32)((u32)(rax));
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rcx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14186C33F;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14186C210(rcx, rdx, r8, r9);
    L_14186C33F:;
    xmm[1] = (u64)(0);
    rcx = (u64)(rsi);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rbx); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_14186C210(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14186F480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C36490));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x35);
    rax = F_14020ACA0_sub_14186F480(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14186F4B0;
    xmm[0] = (u64)(*(u16*)(r15));
    xmm[1] = (u64)(0);
    *(u16*)(rax + 0x20) = (u16)(xmm[0]);
    *(u16*)(rax + 0x30) = (u16)(xmm[1]);
    L_14186F4B0:;
    *(u16*)(rsi + 0x20) = (u16)((*(u16*)(rsi + 0x20)) + 1); zf = ((u16)(*(u16*)(rsi + 0x20)) == 0);
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rax + 8) = (u16)(0ULL);
    *(u16*)(rax + 0x10) = (u16)(0ULL);
    *(u8*)(rax + 0x18) = (u8)(0ULL);
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186F4D9;
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rsi + 8) = (u16)(rdi);
    goto L_14186F4FE;
    L_14186F4D9:;
    *(u16*)(r14) = (u16)(rdi);
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186F4EF;
    rax = (u64)(rbx + 8);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186F4EF;
    *(u16*)(rsi + 8) = (u16)(rdi);
    L_14186F4EF:;
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(rsi + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186F502;
    rax = (u64)(rbx + 0x10);
    { u64 _a = (u64)(r14), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14186F502;
    L_14186F4FE:;
    *(u16*)(rsi + 0x10) = (u16)(rdi);
    L_14186F502:;
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    return rax;
}

u64 sub_141870D90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xf3ULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xf3ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xf3ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(&g_rip_1431EDE98));
    *(u16*)(rcx + 0x38) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1431EDE9C));
    *(u16*)(rcx + 0x3c) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1431EDEA0));
    *(u16*)(rcx + 0x40) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1431EDEA4));
    *(u16*)(rcx + 0x44) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1431EDEA8));
    *(u16*)(rcx + 0x48) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1431EDEAC));
    return rax;
}

u64 sub_1418710B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x59) = (u16)(((*(u16*)(rbp - 0x59)) + ((u32)(rax)) + (cf ? 1 : 0)));
    goto L_1418710C5;
    *(u16*)(rbp - 0x59) = (u16)(rax);
    *(u16*)(rbp - 0x51) = (u16)(rax);
    L_1418710C5:;
    xmm[0] = (u64)(*(u16*)(r8));
    rax = (u64)(rbp - 0x59);
    xmm[1] = (u64)(*(u16*)(rax));
    return rax;
}

u64 sub_1418735E6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_1418735F0:;
    *(u8*)(rcx + 0x18) = (u8)(0ULL);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1418735F0;
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141873620;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C364D8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1418735E6(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_141873620:;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rsi);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (rsi)));
    zf = ((u64)(((rcx) + (rsi))) == 0); sf = ((u64)(((rcx) + (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14187365E;
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187367D;
    xmm[0] = (u64)(*(u16*)(rdi + rsi));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rdi + rsi + 0x18));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187367D;
    rax = (u64)(*(u16*)(rdi + rsi + 0x10));
    goto L_141873679;
    L_14187365E:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187367D;
    xmm[0] = (u64)(*(u16*)(rbp));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u8*)(rbp + 0x18));
    *(u8*)(rcx + 0x18) = (u8)((u8)(rax));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187367D;
    rax = (u64)(*(u16*)(rbp + 0x10));
    L_141873679:;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    L_14187367D:;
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

u64 sub_141873930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    *(u16*)(&g_rip_1431EDEC0) = (u16)(xmm[0]);
    rax = F_1412686F0_sub_141873930(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141873955;
    rcx = (u64)(rax);
    rax = F_141258798_sub_141873930(rcx, rdx, r8, r9);
    L_141873955:;
    rax = F_1416C15A0_sub_141873930(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1415E8270_sub_141873930(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141099F00_sub_141873930(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141874093(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_14187409D;
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141874093(rcx, rdx, r8, r9);
    L_14187409D:;
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(8ULL);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x38));
    r13 = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141874093(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_14058F7D0_sub_141874093(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141878E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1416C15A0_sub_141878E50(rcx, rdx, r8, r9);
    rax = F_141268370_sub_141878E50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141878E6C;
    rcx = (u64)(*(u16*)(rbx + 8));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141878E74;
    L_141878E6C:;
    rcx = (u64)(rbx);
    rax = F_1415E8270_sub_141878E50(rcx, rdx, r8, r9);
    L_141878E74:;
    xmm[0] = (u64)(*(u16*)(rbx));
    *(u16*)(&g_rip_1431EDF20) = (u16)(xmm[0]);
    return rax;
}

u64 sub_14187C5C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (1ULL)));
    zf = ((u8)((((u8)(rax)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)((u64)(&g_rip_142BBD148));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187C5FE;
    L_14187C5D0:;
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rsi);
    rax = F_1405F1D00_sub_14187C5C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)((u64)(&g_rip_142BECB18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14187C5C0(rcx, rdx, r8, r9);
    rdi = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14187C5D0;
    L_14187C5FE:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142BBD148) = (u16)(rbp);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(&g_rip_142BBD150) = (u16)(rsi);
    *(u16*)(&g_rip_142BBD158) = (u16)(rsi);
    *(u16*)(&g_rip_142BBD168) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rax = F_1415D78E0_sub_14187C5C0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x80));
    rsi = (u64)(*(u16*)(rsp + 0xa0));
    rbp = (u64)(*(u16*)(rsp + 0x98));
    rbx = (u64)(*(u16*)(rsp + 0x90));
    xmm[6] = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    r12 = (u64)(((r12) - (rdx)));
    zf = ((u64)(r12) == (u64)(rdx)); cf = ((u64)(r12) < (u64)(rdx)); sf = ((u64)(((r12) - (rdx))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    { u16 _a = (u16)(*(u16*)(r8 - 0x73)), _b = (u16)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((((u32)(rax)) + (0xfffff9a9ULL) + (cf ? 1 : 0)));
    *(u16*)(&g_rip_142F2F018) = (u16)(0ULL);
    rcx = (u64)((u64)(&g_rip_142D09960));
    return F_1408624E0_sub_14187C5C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14187CC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    rax = F_14058F7F0_sub_14187CC10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_14187CC10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14187D0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = F_1416C15A0_sub_14187D0A0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rax = F_1415E8270_sub_14187D0A0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)((u64)(&g_rip_1431EE018));
    *(u16*)(&g_rip_1431EE008) = (u16)(xmm[0]);
    rdx = (u64)(*(u16*)(rdi + 0x38));
    rax = F_14187D320_sub_14187D0A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x38));
    rbx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(rax + rax*4);
    rdi = (u64)(rbx + rcx*4);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14187D17D;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(0x7fffffffffffffffULL);
    L_14187D0F2:;
    rax = (u64)(*(u16*)(&g_rip_1431EE028));
    rdx = (u64)(*(u16*)(&g_rip_1431EE020));
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14187D11F;
    rdx = (u64)(rax + 1);
    rcx = (u64)((u64)(&g_rip_1431EE018));
    rax = F_14187D320_sub_14187D0A0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(&g_rip_1431EE020));
    L_14187D11F:;
    rax = (u64)(*(u16*)(&g_rip_1431EE018));
    rcx = (u64)(rdx + rdx*4);
    rax = (u64)(rax + rcx*4);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187D145;
    xmm[0] = (u64)(0);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    rdx = (u64)(*(u16*)(&g_rip_1431EE020));
    L_14187D145:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    *(u16*)(&g_rip_1431EE020) = (u16)(rdx);
    rcx = (u64)(u32)(*(u16*)(rbx));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rax + 4) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rax + 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 4));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rbx = (u64)(((rbx) + (0x14ULL)));
    zf = ((u64)(((rbx) + (0x14ULL))) == 0); sf = ((u64)(((rbx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rcx));
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14187D0F2;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    L_14187D17D:;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431EE020)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(&g_rip_1431EE000) = (u16)(0ULL);
    *(u16*)(&g_rip_142BBD170) = (u16)(0xffffffffULL);
    *(u16*)(&g_rip_142BBD174) = (u16)(0xffffffffULL);
    *(u16*)(&g_rip_142BBD178) = (u16)(0xffffffffULL);
    *(u16*)(&g_rip_142BBD17C) = (u16)(0xffffffffULL);
    *(u16*)(&g_rip_142BBD180) = (u16)(0xffffffffULL);
    if (zf) goto L_14187D1E3;
    rax = (u64)(*(u16*)(&g_rip_1431EE018));
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14187D1E3;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141099EC0_sub_14187D0A0(rcx, rdx, r8, r9);
    L_14187D1E3:;
    rax = F_14109AFB0_sub_14187D0A0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14109AFC0_sub_14187D0A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14187D850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    rax = F_14058F7F0_sub_14187D850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14187D8D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F100_sub_14187D8D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14187D8FE;
    rdx = (u64)((u64)(&g_rip_14280FF28));
    rax = F_140591120_sub_14187D8D0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14187D8FE:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405905C0_sub_14187D8D0(rcx, rdx, r8, r9);
    rax = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(&g_rip_1431EE030)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_14187D946;
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(&g_rip_1431EE050));
    rbx = (u64)(*(u16*)(rax + rcx*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14187D946;
    rcx = (u64)(rsp + 0x20);
    rax = F_140A9BA60_sub_14187D8D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rax) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x20);
    rax = F_1402BC910_sub_14187D8D0(rcx, rdx, r8, r9);
    L_14187D946:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14187FC5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 4) = (u16)(xmm[1]);
    goto L_14187FC68;
    *(u8*)(rbx + 8) = (u8)(0ULL);
    L_14187FC68:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0xb0));
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

} // namespace wow
