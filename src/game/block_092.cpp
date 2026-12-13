#include "wow/types.h"

namespace wow {

extern void T_sub_14171EE80();
void sub_14171EE80() { T_sub_14171EE80(); }

extern void T_sub_141702DE0(void*, void*, u64);
void sub_141702DE0(u8* a, void* b, u32 c) { T_sub_141702DE0(*reinterpret_cast<void**>(a + 8), b, (u64)c); }

extern void T_sub_14171F860(void*);
void sub_14171F860(void* a, void* b) { T_sub_14171F860(b); }

extern void T_sub_1403D3020(void*);
void sub_1403D3020(void* a, void* b) { T_sub_1403D3020(b); }
extern void T_sub_1407BE8E0(void*);
void sub_1407BE8E0(void* a, void* b) { T_sub_1407BE8E0(b); }
extern void T_sub_141A47040(void*);
void sub_141A47040(void* a, void* b) { T_sub_141A47040(b); }
extern void T_sub_141BB1C80(void*);
void sub_141BB1C80(void* a, void* b) { T_sub_141BB1C80(b); }
extern void T_sub_141C82DF0(void*);
void sub_141C82DF0(void* a, void* b) { T_sub_141C82DF0(b); }
extern void T_sub_141C82E00(void*);
void sub_141C82E00(void* a, void* b) { T_sub_141C82E00(b); }
extern void T_sub_141F70050(void*);
void sub_141F70050(void* a, void* b) { T_sub_141F70050(b); }
extern void T_sub_141F70070(void*);
void sub_141F70070(void* a, void* b) { T_sub_141F70070(b); }
extern void T_sub_142145570(void*);
void sub_142145570(void* a, void* b) { T_sub_142145570(b); }
extern void T_sub_142430AB0(void*);
void sub_142430AB0(void* a, void* b) { T_sub_142430AB0(b); }

extern void T_sub_141728440(void*, u32); extern u8 A_sub_141728440();
u32 sub_141728440(void* a) { T_sub_141728440(a, 1); u8 r = A_sub_141728440(); T_sub_141728440(a, r); return 2; }

extern void A_sub_141718740(void*); extern void B_sub_141718740(void*, void*);
void sub_141718740(void* a, void* b) { A_sub_141718740(a); B_sub_141718740(a, b); }

void sub_141720850(u8* p) { u8 f = p[0x94]; if (f & 0x20) *reinterpret_cast<u32*>(p + 0x5c) = *reinterpret_cast<u32*>(p + 0x6c); if (f & 0x10) *reinterpret_cast<u32*>(p + 0x58) = *reinterpret_cast<u32*>(p + 0x70); }

extern void T_sub_141703D70(u32, u32);
void sub_141703D70(i32 c) { switch (c) { case 0: case 1: case 2: case 10: T_sub_141703D70(3, 0); return; case 3: T_sub_141703D70(2, 0); return; default: T_sub_141703D70(5, 0); return; } }

extern void* g1_sub_141703DB0[11]; extern u8 g2_sub_141703DB0;

extern u32 g1_sub_14173D9D0, g3_sub_14173D9D0; extern u64 g2_sub_14173D9D0; extern void T_sub_14173D9D0();
void sub_14173D9D0(u8* p) { g1_sub_14173D9D0 = (*reinterpret_cast<u32**>(p + 0x20))[3]; g2_sub_14173D9D0 = (*reinterpret_cast<u64**>(p + 0x20))[0]; g3_sub_14173D9D0 = (*reinterpret_cast<u32**>(p + 0x20))[4]; T_sub_14173D9D0(); }

extern void T_sub_14173D990(u32, u32);

extern u32 g1_sub_14171A810; extern u8 g2_sub_14171A810; extern void A_sub_14171A810(void*, void*);

extern void A_sub_141717D90(void*, void*, u32); extern void T_sub_141717D90(void*);

extern void T_sub_141703AC0(u32, u32);
void sub_141703AC0(u32* p) { u32 a = p[0]; if (a == 2) { u32 b = p[1]; if (b == 2) { T_sub_141703AC0(3, 0); return; } if (b == 7) { T_sub_141703AC0(4, 0); return; } T_sub_141703AC0(2 + (b != 0xa), 0); return; } switch (a) { case 0: case 1: case 2: case 3: case 0xa: T_sub_141703AC0(3, 0); return; case 4: T_sub_141703AC0(2, 0); return; default: T_sub_141703AC0(5, 0); return; } }

extern u8 g1_sub_141726080, g2_sub_141726080, g3_sub_141726080, g4_sub_141726080; extern void A_sub_141726080(void*, void*);
void sub_141726080() { A_sub_141726080(&g1_sub_141726080, (void*)&sub_141726080); A_sub_141726080(&g2_sub_141726080, (void*)&sub_141726080); A_sub_141726080(&g3_sub_141726080, (void*)&sub_141726080); A_sub_141726080(&g4_sub_141726080, (void*)&sub_141726080); }

extern u64 g1_sub_14173DA00, g2_sub_14173DA00; extern u8 g3_sub_14173DA00; extern u32 g4_sub_14173DA00, g5_sub_14173DA00, g6_sub_14173DA00; extern void T_sub_14173DA00();


extern void A_sub_141717990(u8*); extern void T_sub_141717990(u8*); void sub_141717990(u8* p) { A_sub_141717990(p - 0x28); if (!p[0x520]) { void (*const* vt)(u8*, u32) = *reinterpret_cast<void (*const**)(u8*, u32)>(p - 0x28); vt[0x218/8](p - 0x28, 0); } T_sub_141717990(p); }

extern void T_sub_141717D80(u8*); void sub_141717D80(u8* p) { if (*reinterpret_cast<u64*>(p + 0x308)) T_sub_141717D80(p); }



extern u32 T_sub_14171D5E0(void*); u32 sub_14171D5E0(u8* p, u8* q) { if (*reinterpret_cast<u32*>(p + 8) == 2 && *reinterpret_cast<u64*>(p + 0x40)) { void* r = *reinterpret_cast<void**>(q + 0x48); if (r) return T_sub_14171D5E0(r); } return 0; }

extern void A_sub_14171DC00(u32, u64, u64, u64, u64); void sub_14171DC00(u64 a, u64 b, u64 c, u64 d) { A_sub_14171DC00(0, a, b, c, d); }


extern u32 g_sub_14171A810; extern u8 h_sub_14171A810; extern void A_sub_14171A810(u8*, void*); u32 sub_14171A810(u8* p) { if (g_sub_14171A810 != 2) A_sub_14171A810(p, &h_sub_14171A810); return 0; }


extern void T_sub_14173D990(u32, u32); void sub_14173D990(u8* p) { u32 v = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x20) + 4); if (!v) T_sub_14173D990(1, 0); else if ((u32)v <= 0xa && ((0x482u >> v) & 1)) T_sub_14173D990(2, 1); }

extern void A_sub_141717D90(u8*, u8*, u32); extern void T_sub_141717D90(u8*); void sub_141717D90(u8* p) { if (*reinterpret_cast<u64*>(p + 0x4d8) >> 0x3a) A_sub_141717D90(p, p + 0x4d0, 1); if (*reinterpret_cast<u64*>(p + 0x308)) T_sub_141717D90(p); }

extern u64 a_sub_14173DA00; extern u64 b_sub_14173DA00; extern u8 c_sub_14173DA00; extern u32 d_sub_14173DA00; extern void T_sub_14173DA00(); void sub_14173DA00(u8* p) { a_sub_14173DA00 = *reinterpret_cast<u64*>(p + 0x28); b_sub_14173DA00 = *reinterpret_cast<u64*>(p + 0x30); u8 v = p[0x38]; c_sub_14173DA00 = v; d_sub_14173DA00 = 0; if (!v) { d_sub_14173DA00 = 2; if (*reinterpret_cast<u32*>(p + 0x3c) == 1) d_sub_14173DA00 = 9; T_sub_14173DA00(); } }

extern void A_sub_14173DF90(u32, u32); void sub_14173DF90(u8* p) { u32 v = *reinterpret_cast<u32*>(*reinterpret_cast<u8**>(p + 0x20) + 4); u32 r = 2; if (v == 0) r = 0; else if (v <= 6 && ((0x4a >> v) & 1)) r = 1; else if (v == 5) r = 3; else if (v == 0xc) r = 4; else if (v == 0x11) r = 7; A_sub_14173DF90(r + 1, r); }

extern u8* g_sub_141703DB0[]; extern u8 h_sub_141703DB0; u8* sub_141703DB0(u32 c) { return c <= 0xa ? g_sub_141703DB0[c] : &h_sub_141703DB0; }

void F1_sub_141704120(u32, void*);
void sub_141704120(void* c) {
    F1_sub_141704120(0, c);
}

extern u8 g_rip_1431AF6E8;
u64 F_141704D60_sub_141703610(u64, u64, u64, u64);
u64 F_14243E940_sub_141703610(u64, u64, u64, u64);
u64 F_141703B30_sub_141705B51(u64, u64, u64, u64);
u64 F_141705BCF_sub_141705B51(u64, u64, u64, u64);
u64 F_140591120_sub_14170641E(u64, u64, u64, u64);
extern u8 g_rip_1428015D0;
extern u8 g_rip_142801840;
extern u8 g_rip_142801928;
extern u8 g_rip_1431AF7C8;
u64 F_1401FE120_sub_141716F80(u64, u64, u64, u64);
u64 F_1405D8520_sub_141716F80(u64, u64, u64, u64);
u64 F_1417176F0_sub_141716F80(u64, u64, u64, u64);
u64 F_142362720_sub_141716F80(u64, u64, u64, u64);
u64 F_142445B90_sub_141716F80(u64, u64, u64, u64);
u64 F_141315B40_sub_141717D40(u64, u64, u64, u64);
u64 F_141315B70_sub_141717D40(u64, u64, u64, u64);
extern u8 g_rip_142BB7F30;
u64 F_140963100_sub_141717DE0(u64, u64, u64, u64);
u64 F_1424507E0_sub_141717DE0(u64, u64, u64, u64);
u64 F_1405DE4F0_sub_1417194D0(u64, u64, u64, u64);
u64 F_141719507_sub_1417194D0(u64, u64, u64, u64);
extern u8 g_rip_142C93F10;
u64 F_1401FE820_sub_141719C20(u64, u64, u64, u64);
u64 F_1406D4F80_sub_141719C20(u64, u64, u64, u64);
u64 F_1406D4FA0_sub_141719C20(u64, u64, u64, u64);
u64 F_141719A30_sub_141719C20(u64, u64, u64, u64);
u64 F_14058F540_sub_141719FE0(u64, u64, u64, u64);
extern u8 g_rip_142801D58;
extern u8 g_rip_142801DA0;
extern u8 g_rip_142BB80B8;
u64 F_140590520_sub_14171A89A(u64, u64, u64, u64);
u64 F_140591120_sub_14171A89A(u64, u64, u64, u64);
u64 F_14050E884_sub_14171AD42(u64, u64, u64, u64);
u64 F_14058F540_sub_14171AD42(u64, u64, u64, u64);
u64 F_14171ABEA_sub_14171AD42(u64, u64, u64, u64);
u64 F_140209E60_sub_14171B1D0(u64, u64, u64, u64);
u64 F_14171B320_sub_14171B1D0(u64, u64, u64, u64);
extern u8 g_rip_142802290;
u64 F_1404E0F30_sub_14171B210(u64, u64, u64, u64);
extern u8 g_rip_1428022D0;
u64 F_1404E0F30_sub_14171B250(u64, u64, u64, u64);
extern u8 g_rip_14269F570;
extern u8 g_rip_1428025A0;
u64 F_1401FE190_sub_14171C600(u64, u64, u64, u64);
u64 F_140528E84_sub_14171C600(u64, u64, u64, u64);
u64 F_140981690_sub_14171C600(u64, u64, u64, u64);
extern u8 g_rip_1428024C0;
u64 F_140981690_sub_14171C896(u64, u64, u64, u64);
u64 F_14171C470_sub_14171C896(u64, u64, u64, u64);
extern u8 g_rip_1425EA654;
u64 F_14050E884_sub_14171D5B0(u64, u64, u64, u64);
u64 F_140528E84_sub_14171D7E0(u64, u64, u64, u64);
extern u8 g_rip_1428025E8;
extern u8 g_rip_142802800;
u64 F_1408E7940_sub_14171DC20(u64, u64, u64, u64);
u64 F_14244E1F0_sub_14171E000(u64, u64, u64, u64);
u64 F_142362720_sub_14171E310(u64, u64, u64, u64);
u64 F_1401FE120_sub_14171E39D(u64, u64, u64, u64);
extern u8 g_rip_142C323C8;
u64 F_14020ACA0_sub_14171F7B7(u64, u64, u64, u64);
u64 F_141150130_sub_14171F830(u64, u64, u64, u64);
u64 F_1408F1D40_sub_14171F9FD(u64, u64, u64, u64);
extern u8 g_rip_142BB8424;
u64 F_140592420_sub_14171FD70(u64, u64, u64, u64);
u64 F_140815EF0_sub_141722CF3(u64, u64, u64, u64);
u64 F_140806F90_sub_141722FC8(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1417235A9(u64, u64, u64, u64);
u64 F_14080F6E0_sub_1417235A9(u64, u64, u64, u64);
u64 F_140863340_sub_1417235A9(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723654(u64, u64, u64, u64);
u64 F_14080F6E0_sub_1417237D5(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1417238B0(u64, u64, u64, u64);
u64 F_14080F6E0_sub_1417238B0(u64, u64, u64, u64);
u64 F_140863340_sub_1417238B0(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723A70(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141723AE1(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723AE1(u64, u64, u64, u64);
u64 F_140863340_sub_141723AE1(u64, u64, u64, u64);
u64 F_140806F90_sub_141724178(u64, u64, u64, u64);
u64 F_141724063_sub_141724178(u64, u64, u64, u64);
u64 F_14036E320_sub_14172666B(u64, u64, u64, u64);
extern u8 g_rip_142BB8430;
extern u8 g_rip_142BB84B0;
u64 F_140B0BBA0_sub_141726EA0(u64, u64, u64, u64);
u64 F_1410421F0_sub_141726EA0(u64, u64, u64, u64);
u64 F_1417264E0_sub_141726EA0(u64, u64, u64, u64);
u64 F_142492A20_sub_141726EA0(u64, u64, u64, u64);
u64 F_141726F30_sub_141727290(u64, u64, u64, u64);
u64 F_141727400_sub_141727290(u64, u64, u64, u64);
extern u8 g_rip_141727330;
extern u8 g_rip_142CD37F0;
extern u8 g_rip_142CFC0B0;
u64 F_140862340_sub_141727530(u64, u64, u64, u64);
extern u8 g_rip_1426EE400;
extern u8 g_rip_142802C60;
extern u8 g_rip_1431AF850;
u64 F_14020C130_sub_141727874(u64, u64, u64, u64);
u64 F_14058F810_sub_141727874(u64, u64, u64, u64);
u64 F_140962600_sub_141727874(u64, u64, u64, u64);
extern u8 g_rip_142CA82FC;
extern u8 g_rip_142CA8300;
extern u8 g_rip_142D20970;
u64 F_1404FDBDC_sub_141727BE0(u64, u64, u64, u64);
u64 F_141727B3F_sub_141727BE0(u64, u64, u64, u64);
extern u8 g_rip_142BB84E0;
u64 F_14095EFC0_sub_141728A70(u64, u64, u64, u64);
extern u8 g_rip_142C324A0;
extern u8 g_rip_1431AF930;
extern u8 g_rip_1431AF948;
u64 F_14020AD90_sub_14173DC20(u64, u64, u64, u64);
extern u8 g_rip_1431AF8C8;
extern u8 g_rip_1431AF8D0;
extern u8 g_rip_1431AF8E8;
extern u8 g_rip_1431AF8F0;
extern u8 g_rip_1431AF8F8;
extern u8 g_rip_1431AF910;
u64 F_14109BFE0_sub_14173DE5F(u64, u64, u64, u64);
u64 F_14173D870_sub_14173DE5F(u64, u64, u64, u64);
u64 F_14173E670_sub_14173DE5F(u64, u64, u64, u64);
extern u8 g_rip_1431AF880;
extern u8 g_rip_1431AF8A4;
u64 F_14109BFB0_sub_14173E032(u64, u64, u64, u64);
extern u8 g_rip_1428035C8;
extern u8 g_rip_1428035E0;
extern u8 g_rip_1428035F8;
extern u8 g_rip_142BB86D0;
extern u8 g_rip_142BB87D0;
extern u8 g_rip_142BB8890;
extern u8 g_rip_142F2E4E0;
extern u8 g_rip_142F2FB80;
extern u8 g_rip_142F2FBD0;
extern u8 g_rip_142F2FC18;
extern u8 g_rip_142F2FCF0;
extern u8 g_rip_142F2FD30;
extern u8 g_rip_142F2FD68;
extern u8 g_rip_142F2FD90;
extern u8 g_rip_142F2FDD8;
u64 F_14095F010_sub_14173E7C0(u64, u64, u64, u64);
extern u8 g_rip_142F2E5C8;
extern u8 g_rip_142F2FC08;
extern u8 g_rip_142F2FC38;
extern u8 g_rip_142F2FC80;
extern u8 g_rip_142F2FCB0;
u64 F_14095F010_sub_14173E850(u64, u64, u64, u64);

u64 sub_141702DEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141702DEA:;
    goto L_141702DEA;
    return rax;
}

u64 sub_141703610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417036AD;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_1431AF6E8));
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417036A3;
    { u16 _a = (u16)(*(u16*)(rax + 0x58)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) goto L_1417036A3;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141703642:;
    rcx = (u64)(u32)(rbx + 5);
    rax = F_141704D60_sub_141703610(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141703654;
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14170366B;
    L_141703654:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141703642;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14170366B:;
    rax = (u64)(*(u16*)(&g_rip_1431AF6E8));
    rcx = (u64)(u32)(rbx + rsi);
    rdx = (u64)(u32)(*(u16*)(rax + 0x58));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141703680;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141703687;
    L_141703680:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141703687;
    rcx = (u64)(u32)(rdx - 1);
    L_141703687:;
    rcx = (u64)(u32)((((u32)(rcx)) + (5ULL)));
    zf = ((u32)((((u32)(rcx)) + (5ULL))) == 0); sf = ((u32)((((u32)(rcx)) + (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_141704D60_sub_141703610(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14170369E;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rax);
    rax = F_14243E940_sub_141703610(rcx, rdx, r8, r9);
    L_14170369E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_1417036A3:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    L_1417036AD:;
    return rax;
    return rax;
}

u64 sub_141703A6B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    goto L_141703A9B;
    *(u16*)(rbp - 0x39) = (u16)(4ULL);
    rcx = (u64)(*(u16*)(r14 + 0x248));
    rdx = (u64)(rbp - 0x39);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    L_141703A9B:;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_141703AB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0xb0ULL)));
    zf = ((u64)(((rsp) + (0xb0ULL))) == 0); sf = ((u64)(((rsp) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141705B51(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141705B6B;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141705B79;
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141703B30_sub_141705B51(rcx, rdx, r8, r9);
    return F_141705BCF_sub_141705B51(rcx, rdx, r8, r9);
    L_141705B6B:;
    rcx = (u64)(u32)(2ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141703B30_sub_141705B51(rcx, rdx, r8, r9);
    return F_141705BCF_sub_141705B51(rcx, rdx, r8, r9);
    L_141705B79:;
    rcx = (u64)(u32)(3ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141703B30_sub_141705B51(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14170641E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14170641E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141716F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428015D0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(u32)((u32)(rdx));
    rax = (u64)((u64)(&g_rip_142801840));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142801928));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x528));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141716FC3;
    rax = F_1405D8520_sub_141716F80(rcx, rdx, r8, r9);
    L_141716FC3:;
    rcx = (u64)(rbx);
    rax = F_1417176F0_sub_141716F80(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_142445B90_sub_141716F80(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171700F;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141717002;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431AF7C8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_141716F80(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141717002:;
    rdx = (u64)(u32)(0x568ULL);
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_141716F80(rcx, rdx, r8, r9);
    L_14171700F:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141717C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x3d) = (u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x3d)) & ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141717D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(r9 - 1);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717D67;
    rax = F_141315B70_sub_141717D40(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x558) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141717D67:;
    rax = F_141315B40_sub_141717D40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141717DE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1424507E0_sub_141717DE0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x18ULL);
    rdx = (u64)((u64)(&g_rip_142BB7F30));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140963100_sub_141717DE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417194D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417194EA;
    r9 = (u64)(u32)(0xffffffffULL);
    rdx = (u64)(rsp + 0x38);
    r8 = (u64)(u32)((u32)(rax));
    rax = F_1405DE4F0_sub_1417194D0(rcx, rdx, r8, r9);
    return F_141719507_sub_1417194D0(rcx, rdx, r8, r9);
    L_1417194EA:;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r9 = (r9 & ~0xFFULL) | (u8)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r8 = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(rsp + 0x38);
    return rax;
}

u64 sub_14171998E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0x39000000)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(u32)(0x4e4ULL);
    rcx = (u64)(u32)(5ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x560));
    return rax;
}

u64 sub_141719AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rcx);
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r14)));
    zf = ((u64)(((rax) & (r14))) == 0); sf = ((u64)(((rax) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (r10)));
    zf = ((u64)(((rax) ^ (r10))) == 0); sf = ((u64)(((rax) ^ (r10))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    return rax;
}

u64 sub_141719C20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142C93F10));
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u8*)(rsp + 0x30) = (u8)((u8)(rdx));
    r8 = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(r8);
    rax = F_1406D4FA0_sub_141719C20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719C64;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719C20(rcx, rdx, r8, r9);
    L_141719C64:;
    rax = F_1401FE820_sub_141719C20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719C79;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719C20(rcx, rdx, r8, r9);
    L_141719C79:;
    rax = F_1406D4F80_sub_141719C20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719C8E;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719C20(rcx, rdx, r8, r9);
    L_141719C8E:;
    rax = F_1401FE820_sub_141719C20(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141719FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14058F540_sub_141719FE0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14171A89A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x88ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB80B8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rcx);
    if (zf) goto L_14171A8C6;
    rdx = (u64)((u64)(&g_rip_142801D58));
    rax = F_140591120_sub_14171A89A(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171A8C6:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_14171A89A(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171A8FB;
    rdx = (u64)((u64)(&g_rip_142801DA0));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14171A89A(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171A8FB:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(0xffffffffffffffffULL);
    rax = (u64)(rbx);
    L_14171A910:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rsi + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14171A910;
    rcx = (u64)(rdi);
    { u64 _a = (u64)(rax), _b = (u64)(0x80ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14171AD42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rax = F_14050E884_sub_14171AD42(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_14058F540_sub_14171AD42(rcx, rdx, r8, r9);
    rax = (u64)(u32)(4ULL);
    return F_14171ABEA_sub_14171AD42(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171B1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_14171B320_sub_14171B1D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171B1F6;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14171B1D0(rcx, rdx, r8, r9);
    L_14171B1F6:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14171B210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142802290));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F30_sub_14171B210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x38) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rax);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14171B250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142802290));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404E0F30_sub_14171B250(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428022D0));
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x58) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171B270(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10e705bULL)));
    zf = ((u32)((((u32)(rax)) + (0x10e705bULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x10e705bULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rax = (u64)(rbx);
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x38) = (u16)(rcx);
    *(u16*)(rbx + 0x40) = (u16)(rcx);
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x58) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x60) = (u16)(rcx);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171B6A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x98ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x98ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x98ULL))) >> (31)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171B841(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14171C600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14171C657;
    rcx = (u64)(*(u16*)(rcx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C657;
    rax = F_1401FE190_sub_14171C600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C657;
    rdx = (u64)((u64)(&g_rip_1428025A0));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171C600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C657;
    rdx = (u64)((u64)(&g_rip_14269F570));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171C600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C657;
    rcx = (u64)(*(u16*)(rax + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C657;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_140528E84_sub_14171C600(rcx, rdx, r8, r9);
    L_14171C657:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14171C896(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14171C919;
    goto L_14171C8A6;
    rcx = (u64)(((rcx) + (0x90ULL)));
    zf = ((u64)(((rcx) + (0x90ULL))) == 0); sf = ((u64)(((rcx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14171C8A6:;
    *(u16*)(rcx) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(rcx);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x98) = (u16)((u32)(r14));
    *(u16*)(rbx + 0x60) = (u16)((u32)(r14));
    *(u16*)(rbx + 0x68) = (u16)(0xffffffffULL);
    rax = F_14171C470_sub_14171C896(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C914;
    rdx = (u64)((u64)(&g_rip_1428024C0));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171C896(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C914;
    rax = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C914;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x60));
    *(u16*)(rbx + 0x68) = (u16)((u32)(rbp));
    *(u16*)(rsi) = (u16)(rax);
    L_14171C900:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rbx + 0x60) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rax + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171C900;
    rcx = (u64)(rsi);
    L_14171C914:;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_14171C919:;
    rdx = (u64)(*(u16*)(rcx));
    r8 = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14171D5B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14171D5D2;
    rdx = (u64)((u64)(&g_rip_1425EA654));
    rax = F_14050E884_sub_14171D5B0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171D5D2:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171D7E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140528E84_sub_14171D7E0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14171DC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1408E7940_sub_14171DC20(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428025E8));
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(rdi + 0x408);
    rax = (u64)((u64)(&g_rip_142802800));
    *(u16*)(rdi + 0x300) = (u16)(rsi);
    return rax;
}

u64 sub_14171E000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x110ULL)));
    zf = ((u64)(rsp) == (u64)(0x110ULL)); cf = ((u64)(rsp) < (u64)(0x110ULL)); sf = ((u64)(((rsp) - (0x110ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rdx + 0x308);
    rdi = (u64)(rdx);
    rax = F_14244E1F0_sub_14171E000(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14171E310(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_142362720_sub_14171E310(rcx, rdx, r8, r9);
    rax = (u64)(rsi);
    return rax;
}

u64 sub_14171E39D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_1401FE120_sub_14171E39D(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171F7B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142C323C8));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_14171F7B7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171F830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(rdx);
    rdx = (u64)(*(u16*)(r8 + 0x40));
    rdx = (u64)(((rdx) + (0x408ULL)));
    zf = ((u64)(((rdx) + (0x408ULL))) == 0); sf = ((u64)(((rdx) + (0x408ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141150130_sub_14171F830(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171F9FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1408F1D40_sub_14171F9FD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171FD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0xffffd8f0ULL);
    rcx = (u64)(rax);
    rax = F_140592420_sub_14171FD70(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BB8424) = (u16)(0xfffffffeULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141720AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141721A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rdx))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141722CF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140815EF0_sub_141722CF3(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141722F7B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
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
}

u64 sub_141722FC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140806F90_sub_141722FC8(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417230C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x10));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14172351C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x40ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x40ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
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
    rax = (u64)(*(u16*)(rax + rbx));
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1417235A9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x91ULL)));
    zf = ((u8)((((u8)(rax)) + (0x91ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x91ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14080F6E0_sub_1417235A9(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1417235A9(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14080F6E0_sub_1417235A9(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x28);
    rax = F_14022D4A0_sub_1417235A9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(*(u16*)(rdi + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1417235F5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723611;
    rax = (u64)(u32)(*(u16*)(rsi + 0x24));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723611:;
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
    return rax;
}

u64 sub_141723654(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14080F6E0_sub_141723654(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 4));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    return rax;
}

u64 sub_141723667(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417237D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x58));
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
    rax = F_14080F6E0_sub_1417237D5(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417238B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14080F6E0_sub_1417238B0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14080F6E0_sub_1417238B0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1417238B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14080F6E0_sub_1417238B0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_1417238B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723994;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723994:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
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
    rax = F_14080F6E0_sub_1417238B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141723A54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x10));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xc));
    return rax;
}

u64 sub_141723A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = F_14080F6E0_sub_141723A70(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141723AE1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14080F6E0_sub_141723AE1(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141723AE1(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14080F6E0_sub_141723AE1(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi);
    rax = F_14022D4A0_sub_141723AE1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_141723F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x47) = (u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x72) = (u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141724129(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141724178(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141724063_sub_141724178(rcx, rdx, r8, r9);
    rax = F_140806F90_sub_141724178(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_141725E38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14172666B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141726692;
    *(u16*)(r15) = (u16)(rsi);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726683;
    rax = (u64)(rdi + 8);
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726683;
    *(u16*)(r14 + 8) = (u16)(rsi);
    L_141726683:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726696;
    rax = (u64)(rdi + 0x10);
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726696;
    L_141726692:;
    *(u16*)(r14 + 0x10) = (u16)(rsi);
    L_141726696:;
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_14036E320_sub_14172666B(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x28);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417266B9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141726EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142BB84B0));
    rax = F_1417264E0_sub_141726EA0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbx + 0x48);
    rax = F_140B0BBA0_sub_141726EA0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x20);
    rcx = (u64)((u64)(&g_rip_142BB8430));
    rax = F_142492A20_sub_141726EA0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1410421F0_sub_141726EA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141727290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)(2ULL);
    rax = F_141726F30_sub_141727290(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x110));
    r8 = (u64)(u32)((u8)(rsi));
    rdx = (u64)(u32)((u8)(rdi));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141727400_sub_141727290(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rcx));
    r9 = (u64)(u32)((u8)(rsi));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x108));
    r8 = (u64)(u32)((u8)(rdi));
    return rax;
}

u64 sub_141727530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((u64)(&g_rip_141727330));
    rcx = (u64)((u64)(&g_rip_142CD37F0));
    rax = F_140862340_sub_141727530(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_141727330));
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140862340_sub_141727530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141727874(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142802C60));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_141727874(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_141727874(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417278E2;
    rbp = (u64)(r14);
    L_1417278A0:;
    rax = (u64)(*(u16*)(&g_rip_1431AF850));
    r8 = (u64)((u64)(&g_rip_1426EE400));
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(u32)(*(u16*)(rdi + rax + 2));
    r9 = (u64)(u32)(*(u16*)(rdi + rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x30);
    rax = F_14020C130_sub_141727874(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_141727874(rcx, rdx, r8, r9);
    rdi = (u64)(rdi + 4);
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_1417278A0;
    L_1417278E2:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)((u32)(rsi));
    return rax;
}

u64 sub_141727BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_rip_142CA8300));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CA82FC) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_141727BE0(rcx, rdx, r8, r9);
    return F_141727B3F_sub_141727BE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141728A70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((u64)(&g_rip_142BB84E0));
    rdi = (u64)(u32)(0x1cULL);
    L_141728A86:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14095EFC0_sub_141728A70(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 0x10);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141728A86;
    return rax;
}

u64 sub_14173DC20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431AF948)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rdi = (u64)(rcx);
    if (!zf) goto L_14173DC60;
    rcx = (u64)(*(u16*)(&g_rip_1431AF930));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173DC60;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C324A0));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14173DC20(rcx, rdx, r8, r9);
    L_14173DC60:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    rbx = (u64)(u32)((u32)(rsi));
    *(u16*)(&g_rip_1431AF948) = (u16)((u32)(rcx));
    r14 = (u64)(u32)(rsi + 1);
    return rax;
}

u64 sub_14173DE5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)((u64)(&g_rip_1431AF8C8));
    rbp = (u64)(rbx);
    L_14173DE70:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14173DE83;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14173DEB0;
    rcx = (u64)(r14);
    rax = F_14173D870_sub_14173DE5F(rcx, rdx, r8, r9);
    L_14173DE83:;
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    rax = F_14173E670_sub_14173DE5F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431AF8C8));
    rax = (u64)(*(u16*)(&g_rip_1431AF8D0));
    r8 = (u64)(rax + rdx*8);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(&g_rip_1431AF8C8) = (u16)((u32)(rdx));
    goto L_14173DEC1;
    L_14173DEB0:;
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(&g_rip_1431AF8E8) = (u16)((u32)(r9));
    r8 = (u64)(r14 + rax*8);
    L_14173DEC1:;
    rax = (u64)(*(u16*)(rdi + 0x20));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rcx = (u64)(*(u16*)(rax + rbp*8));
    rbp = (u64)(u32)((u32)(rsi));
    *(u16*)(r8) = (u16)(rcx);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(rdi + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14173DEDF;
    r9 = (u64)(u32)(*(u16*)(&g_rip_1431AF8E8));
    goto L_14173DE70;
    L_14173DEDF:;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431AF910));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    { u16 _a = (u16)(*(u16*)(rdi + 0x40)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14173DF69;
    rsi = (u64)(rbx);
    r14 = (u64)((u64)(&g_rip_1431AF8F0));
    L_14173DF00:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14173DF11;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14173DF3E;
    rcx = (u64)(r14);
    rax = F_14173D870_sub_14173DE5F(rcx, rdx, r8, r9);
    L_14173DF11:;
    r8 = (u64)(*(u16*)(rsp + 0x28));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(r14);
    rax = F_14173E670_sub_14173DE5F(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431AF8F0));
    rax = (u64)(*(u16*)(&g_rip_1431AF8F8));
    r8 = (u64)(rax + rdx*8);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(&g_rip_1431AF8F0) = (u16)((u32)(rdx));
    goto L_14173DF4C;
    L_14173DF3E:;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(&g_rip_1431AF910) = (u16)((u32)(rcx));
    r8 = (u64)(r14 + rax*8);
    L_14173DF4C:;
    rax = (u64)(*(u16*)(rdi + 0x38));
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rcx = (u64)(*(u16*)(rax + rsi*8));
    rsi = (u64)(u32)((u32)(rbx));
    *(u16*)(r8) = (u16)(rcx);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 0x40)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14173DF69;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431AF910));
    goto L_14173DF00;
    L_14173DF69:;
    rcx = (u64)(u32)(1ULL);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_14109BFE0_sub_14173DE5F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14173E032(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1431AF880) = (u16)((u32)(rdx));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    *(u16*)(&g_rip_1431AF8A4) = (u16)((u32)(rcx));
    return F_14109BFB0_sub_14173E032(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14173E7C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1428035C8));
    rcx = (u64)((u64)(&g_rip_142BB86D0));
    *(u16*)(&g_rip_142F2FB80) = (u16)(rax);
    *(u16*)(&g_rip_142F2FBD0) = (u16)(rax);
    *(u16*)(&g_rip_142F2FCF0) = (u16)(rax);
    *(u16*)(&g_rip_142F2FC18) = (u16)(rax);
    *(u16*)(&g_rip_142F2E4E0) = (u16)(rax);
    *(u16*)(&g_rip_142F2FD30) = (u16)(rax);
    *(u16*)(&g_rip_142F2FD68) = (u16)(rax);
    *(u16*)(&g_rip_142F2FDD8) = (u16)(rax);
    *(u16*)(&g_rip_142F2FD90) = (u16)(rax);
    rax = F_14095F010_sub_14173E7C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1428035E0));
    rcx = (u64)((u64)(&g_rip_142BB87D0));
    rax = F_14095F010_sub_14173E7C0(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1428035F8));
    rcx = (u64)((u64)(&g_rip_142BB8890));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14095F010_sub_14173E7C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14173E850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1428035C8));
    rcx = (u64)((u64)(&g_rip_142BB86D0));
    *(u16*)(&g_rip_142F2FB80) = (u16)(rax);
    *(u16*)(&g_rip_142F2FBD0) = (u16)(rax);
    *(u16*)(&g_rip_142F2FC18) = (u16)(rax);
    *(u16*)(&g_rip_142F2E5C8) = (u16)(rax);
    *(u16*)(&g_rip_142F2FC38) = (u16)(rax);
    *(u16*)(&g_rip_142F2E4E0) = (u16)(rax);
    *(u16*)(&g_rip_142F2FD30) = (u16)(rax);
    *(u16*)(&g_rip_142F2FDD8) = (u16)(rax);
    *(u16*)(&g_rip_142F2FD68) = (u16)(rax);
    *(u16*)(&g_rip_142F2FD90) = (u16)(rax);
    *(u16*)(&g_rip_142F2FC08) = (u16)(rax);
    *(u16*)(&g_rip_142F2FC80) = (u16)(rax);
    *(u16*)(&g_rip_142F2FCB0) = (u16)(rax);
    rax = F_14095F010_sub_14173E850(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1428035E0));
    rcx = (u64)((u64)(&g_rip_142BB87D0));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14095F010_sub_14173E850(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_142C215A0;
u64 F_1401FE820_sub_141719CF0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141719CF0(u64, u64, u64, u64);
u64 F_1406D45D0_sub_141719CF0(u64, u64, u64, u64);
u64 F_1406D4F80_sub_141719CF0(u64, u64, u64, u64);
u64 F_1406D4FA0_sub_141719CF0(u64, u64, u64, u64);
u64 F_1406D50A0_sub_141719CF0(u64, u64, u64, u64);
u64 F_141719A30_sub_141719CF0(u64, u64, u64, u64);
u64 F_14058F810_sub_14171A210(u64, u64, u64, u64);
u64 F_1409815D0_sub_14171A210(u64, u64, u64, u64);
u64 F_14171A14A_sub_14171A210(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141722F00(u64, u64, u64, u64);
u64 F_140806F90_sub_141722F00(u64, u64, u64, u64);
u64 F_140863340_sub_141722F00(u64, u64, u64, u64);
u64 F_140806F90_sub_141723484(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723484(u64, u64, u64, u64);
u64 F_140806F90_sub_141724585(u64, u64, u64, u64);
u64 F_141724473_sub_141724585(u64, u64, u64, u64);
extern u8 g_rip_142C32440;
extern u8 g_rip_142C32441;
u64 F_14020ACA0_sub_1417264E0(u64, u64, u64, u64);
u64 F_14036E320_sub_1417264E0(u64, u64, u64, u64);
u64 F_1404FF610_sub_1417264E0(u64, u64, u64, u64);
u64 F_140B84DF0_sub_1417264E0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141726560(u64, u64, u64, u64);
u64 F_14036E320_sub_141726560(u64, u64, u64, u64);
u64 F_1404FF610_sub_141726560(u64, u64, u64, u64);
u64 F_140B84DF0_sub_141726560(u64, u64, u64, u64);
u64 F_141727FD6_sub_141728000(u64, u64, u64, u64);
u64 F_14109BFE0_sub_14173DB40(u64, u64, u64, u64);
u64 F_14173D870_sub_14173DB40(u64, u64, u64, u64);
u64 F_14173DAF0_sub_14173DB40(u64, u64, u64, u64);
u64 F_14173E670_sub_14173DB40(u64, u64, u64, u64);

u64 sub_1417043F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    r11 = (u64)(rdx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141704455;
    r11 = (u64)(((r11) - (rcx)));
    zf = ((u64)(r11) == (u64)(rcx)); cf = ((u64)(r11) < (u64)(rcx)); sf = ((u64)(((r11) - (rcx))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)(0x20ULL);
    L_141704410:;
    r9 = (u64)(u32)(*(u8*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u8*)(r11 + rcx));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) { rdx = (u64)(u32)((u32)(rbx)); }
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x5aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) & ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)((((u8)(r9)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(r9)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r9)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) { rdx = (u64)(u32)((u32)(rbx)); }
    { u8 _a = (u8)((u8)(r10)), _b = (u8)(0x5aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) & ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) & ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r10 = (r10 & ~0xFFULL) | (u8)((((u8)(r10)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(r10)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(r10)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(r9)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14170445D;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141704410;
    L_141704455:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    L_14170445D:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rcx = (u64)(u32)((u8)(r10));
    rax = (u64)(u32)((u8)(r9));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    return rax;
    return rax;
}

u64 sub_141719CF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142C93F10));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rax = F_1406D4FA0_sub_141719CF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719D3B;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719CF0(rcx, rdx, r8, r9);
    L_141719D3B:;
    rax = F_1401FE820_sub_141719CF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719D50;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719CF0(rcx, rdx, r8, r9);
    L_141719D50:;
    rax = F_1406D4F80_sub_141719CF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719D65;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719CF0(rcx, rdx, r8, r9);
    L_141719D65:;
    rax = F_1401FE820_sub_141719CF0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719D7A;
    rdx = (rdx & ~0xFFULL) | (u8)(6ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719CF0(rcx, rdx, r8, r9);
    L_141719D7A:;
    rax = F_1406D50A0_sub_141719CF0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141719D8F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141719D9B;
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    goto L_141719D91;
    L_141719D8F:;
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    L_141719D91:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719CF0(rcx, rdx, r8, r9);
    L_141719D9B:;
    rax = F_1406D45D0_sub_141719CF0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141719DB1;
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_141719A30_sub_141719CF0(rcx, rdx, r8, r9);
    L_141719DB1:;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    r8 = (u64)(*(u16*)(rsp + 0x40));
    rdx = (u64)(rcx);
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141719DDF;
    L_141719DD0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    cf = ((u64)(rbx) >> ((rax) & 63)) & 1;
    rbx = (u64)(((rbx) | (1ULL << ((rax) & 63))));
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141719DD0;
    L_141719DDF:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x48)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141719E03;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C215A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141719CF0(rcx, rdx, r8, r9);
    L_141719E03:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171A210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10e8253ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rsi);
    rax = F_1409815D0_sub_14171A210(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbp);
    rax = F_14058F810_sub_14171A210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    return F_14171A14A_sub_14171A210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141722F00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140806F90_sub_141722F00(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417230BE;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x10);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_1417230BE;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140806F90_sub_141722F00(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141723084;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141723015;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141722FC9;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141722F7B;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141722F7B:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x40));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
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
    L_141722FC9:;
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
    rax = F_140806F90_sub_141722F00(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x30));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723015:;
    rax = F_140806F90_sub_141722F00(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x10);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141722F00(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140806F90_sub_141722F00(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_141722F00(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723071;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723071:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723084:;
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
    L_1417230BE:;
    rax = F_140806F90_sub_141722F00(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x10));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141723484(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140806F90_sub_141723484(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x10));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    *(u16*)(0x4023a40e2079f521) = (u16)((u32)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14080F6E0_sub_141723484(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14172396A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)(*(u16*)(rax + 0x48000000)); *(u16*)(rax + 0x48000000) = (u16)(_xt); }
    rcx = (u64)(u32)(*(u16*)(rdi + 0x78));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723994;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723994:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141724585(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x38ULL) + (cf ? 1 : 0)));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141724473_sub_141724585(rcx, rdx, r8, r9);
    rax = F_140806F90_sub_141724585(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1417264E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    r14 = (u64)(rcx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141726530;
    r8 = (u64)(u32)(*(u16*)(rdx));
    L_141726502:;
    rcx = (u64)(u32)(*(u16*)(rax + 0x20));
    rdi = (u64)(rax);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141726513;
    rax = (u64)(*(u16*)(rax + 8));
    goto L_141726517;
    L_141726513:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_141726517:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141726502;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141726530;
    rax = (u64)(rdi);
    if ((cf || zf)) goto L_1417266B9;
    r15 = (u64)(rdi + 0x10);
    goto L_14172659E;
    L_141726530:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141726597;
    { u8 _a = (u8)(*(u8*)(rdi + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14172654A;
    rax = (u64)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14172654A;
    rax = (u64)(*(u16*)(rdi + 0x10));
    goto L_14172658C;
    L_14172654A:;
    rax = (u64)(*(u16*)(rdi + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14172656E;
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14172658C;
    L_141726560:;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141726560;
    goto L_14172658C;
    L_14172656E:;
    rax = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14172658C;
    L_141726580:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141726580;
    L_14172658C:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1417266B9;
    L_141726597:;
    r15 = (u64)(rdi + 8);
    rax = (u64)(rdi);
    L_14172659E:;
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417266B9;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C32440));
    rcx = (u64)((u64)(&g_rip_142C32441));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417265E6;
    L_1417265D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417265D0;
    L_1417265E6:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C32440));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(u32)(0x5588ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rbp + 0xb);
    rax = F_14020ACA0_sub_1417264E0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141726647;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    r8 = (u64)(u32)(0x5560ULL);
    rcx = (u64)(rax + 0x28);
    rax = F_1404FF610_sub_1417264E0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x170);
    *(u16*)(rsi + 0x160) = (u16)(rbp);
    *(u16*)(rsi + 0x168) = (u16)(rbp);
    rax = F_140B84DF0_sub_1417264E0(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x5570) = (u8)((u8)(rbp));
    L_141726647:;
    *(u16*)(r14 + 0x20) = (u16)((*(u16*)(r14 + 0x20)) + 1); zf = ((u16)(*(u16*)(r14 + 0x20)) == 0);
    *(u16*)(rsi + 8) = (u16)(rbp);
    *(u16*)(rsi + 0x10) = (u16)(rbp);
    *(u8*)(rsi + 0x18) = (u8)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi) = (u16)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14172666D;
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(r14 + 8) = (u16)(rsi);
    goto L_141726692;
    L_14172666D:;
    *(u16*)(r15) = (u16)(rsi);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726683;
    rax = (u64)(rdi + 8);
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726683;
    *(u16*)(r14 + 8) = (u16)(rsi);
    L_141726683:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726696;
    rax = (u64)(rdi + 0x10);
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726696;
    L_141726692:;
    *(u16*)(r14 + 0x10) = (u16)(rsi);
    L_141726696:;
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_14036E320_sub_1417264E0(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x28);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417266B9:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141726560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141726560:;
    rax = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141726560;
    goto L_14172658C;
    rax = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14172658C;
    L_141726580:;
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141726580;
    L_14172658C:;
    rcx = (u64)(u32)(*(u16*)(rdx));
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!cf) goto L_1417266B9;
    r15 = (u64)(rdi + 8);
    rax = (u64)(rdi);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417266B9;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C32440));
    rcx = (u64)((u64)(&g_rip_142C32441));
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417265E6;
    L_1417265D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417265D0;
    L_1417265E6:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C32440));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rcx = (u64)(u32)(0x5588ULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(rbp + 0xb);
    rax = F_14020ACA0_sub_141726560(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141726647;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    r8 = (u64)(u32)(0x5560ULL);
    rcx = (u64)(rax + 0x28);
    rax = F_1404FF610_sub_141726560(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0x170);
    *(u16*)(rsi + 0x160) = (u16)(rbp);
    *(u16*)(rsi + 0x168) = (u16)(rbp);
    rax = F_140B84DF0_sub_141726560(rcx, rdx, r8, r9);
    *(u8*)(rsi + 0x5570) = (u8)((u8)(rbp));
    L_141726647:;
    *(u16*)(r14 + 0x20) = (u16)((*(u16*)(r14 + 0x20)) + 1); zf = ((u16)(*(u16*)(r14 + 0x20)) == 0);
    *(u16*)(rsi + 8) = (u16)(rbp);
    *(u16*)(rsi + 0x10) = (u16)(rbp);
    *(u8*)(rsi + 0x18) = (u8)((u8)(rbp));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rsi) = (u16)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14172666D;
    *(u16*)(r14) = (u16)(rsi);
    *(u16*)(r14 + 8) = (u16)(rsi);
    goto L_141726692;
    L_14172666D:;
    *(u16*)(r15) = (u16)(rsi);
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726683;
    rax = (u64)(rdi + 8);
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726683;
    *(u16*)(r14 + 8) = (u16)(rsi);
    L_141726683:;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r14 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726696;
    rax = (u64)(rdi + 0x10);
    { u64 _a = (u64)(r15), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726696;
    L_141726692:;
    *(u16*)(r14 + 0x10) = (u16)(rsi);
    L_141726696:;
    rdx = (u64)(rsi);
    rcx = (u64)(r14);
    rax = F_14036E320_sub_141726560(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x28);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417266B9:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(((rax) + (0x28ULL)));
    zf = ((u64)(((rax) + (0x28ULL))) == 0); sf = ((u64)(((rax) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141728000(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    return F_141727FD6_sub_141728000(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14173DB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(*(u16*)(rax + rsi*8));
    rsi = (u64)(u32)((u32)(rdi));
    *(u16*)(r8) = (u16)(rcx);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbx + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14173DB5D;
    r9 = (u64)(u32)(*(u16*)(&g_rip_1431AF8E8));
    return F_14173DAF0_sub_14173DB40(rcx, rdx, r8, r9);
    L_14173DB5D:;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431AF910));
    rdi = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rbx + 0x48)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14173DBDC;
    rsi = (u64)(rbp);
    r14 = (u64)((u64)(&g_rip_1431AF8F0));
    L_14173DB75:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14173DB86;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14173DBB1;
    rcx = (u64)(r14);
    rax = F_14173D870_sub_14173DB40(rcx, rdx, r8, r9);
    L_14173DB86:;
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_14173E670_sub_14173DB40(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431AF8F0));
    rax = (u64)(*(u16*)(&g_rip_1431AF8F8));
    r8 = (u64)(rax + rdx*8);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(&g_rip_1431AF8F0) = (u16)((u32)(rdx));
    goto L_14173DBBF;
    L_14173DBB1:;
    rax = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(&g_rip_1431AF910) = (u16)((u32)(rcx));
    r8 = (u64)(r14 + rax*8);
    L_14173DBBF:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(*(u16*)(rax + rsi*8));
    rsi = (u64)(u32)((u32)(rdi));
    *(u16*)(r8) = (u16)(rcx);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbx + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14173DBDC;
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431AF910));
    goto L_14173DB75;
    L_14173DBDC:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x24));
    rax = (u64)(u32)(2ULL);
    r14 = (u64)(*(u16*)(rsp + 0x20));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173DC05;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(r15)); }
    rbp = (u64)(u32)((u32)(rax));
    L_14173DC05:;
    rcx = (u64)(u32)(rbp + 1);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_14109BFE0_sub_14173DB40(rcx, rdx, r8, r9);
    return rax;
}

extern u8 g_rip_1428008D8;
extern u8 g_rip_142800988;
extern u8 g_rip_142800A00;
extern u8 g_rip_142BE45A0;
u64 F_1401FE710_sub_141705280(u64, u64, u64, u64);
u64 F_1402002B0_sub_141705280(u64, u64, u64, u64);
u64 F_14020AD90_sub_141705280(u64, u64, u64, u64);
u64 F_1402A3FE0_sub_141705280(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141705280(u64, u64, u64, u64);
u64 F_1411CBF70_sub_141705280(u64, u64, u64, u64);
u64 F_141C50240_sub_141705280(u64, u64, u64, u64);
extern u8 g_rip_1425E4458;
u64 F_141A564E0_sub_141717790(u64, u64, u64, u64);
u64 F_141A569A0_sub_141717790(u64, u64, u64, u64);
u64 F_140387E00_sub_141718EA0(u64, u64, u64, u64);
u64 F_140387E20_sub_141718EA0(u64, u64, u64, u64);
u64 F_1405D8520_sub_141718EA0(u64, u64, u64, u64);
u64 F_1405E5FF0_sub_141718EA0(u64, u64, u64, u64);
u64 F_1412914A0_sub_141718EA0(u64, u64, u64, u64);
u64 F_141295140_sub_141718EA0(u64, u64, u64, u64);
u64 F_1419E65D0_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A554B0_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A55640_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A562F0_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A56590_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A56630_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A568A0_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A569A0_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A56E70_sub_141718EA0(u64, u64, u64, u64);
u64 F_141A569A0_sub_1417199E9(u64, u64, u64, u64);
u64 F_1405905C0_sub_14171A430(u64, u64, u64, u64);
extern u8 g_rip_142801B00;
extern u8 g_rip_142801E40;
extern u8 g_rip_142BB80B0;
extern u8 g_rip_142BB80F0;
extern u8 g_rip_142BB8160;
u64 F_140528E84_sub_14171A930(u64, u64, u64, u64);
u64 F_1405905C0_sub_14171A930(u64, u64, u64, u64);
u64 F_140591120_sub_14171A930(u64, u64, u64, u64);
u64 F_1409815D0_sub_14171A930(u64, u64, u64, u64);
u64 F_14171B6C0_sub_14171A930(u64, u64, u64, u64);
u64 F_14171C470_sub_14171A930(u64, u64, u64, u64);
u64 F_14171C850_sub_14171A930(u64, u64, u64, u64);
extern u8 g_rip_1428024E8;
extern u8 g_rip_1428024F0;
u64 F_1404FEE30_sub_14171B790(u64, u64, u64, u64);
u64 F_140609DC0_sub_141720F40(u64, u64, u64, u64);
u64 F_140610410_sub_141720F40(u64, u64, u64, u64);
u64 F_1417208B0_sub_141720F40(u64, u64, u64, u64);
u64 F_141A56630_sub_141720F40(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723E61(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1417240BE(u64, u64, u64, u64);
u64 F_140806F90_sub_1417240BE(u64, u64, u64, u64);
u64 F_140863340_sub_1417240BE(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1417242BD(u64, u64, u64, u64);
u64 F_14080F6E0_sub_1417242BD(u64, u64, u64, u64);
u64 F_140863340_sub_1417242BD(u64, u64, u64, u64);
u64 F_140806F90_sub_1417247B0(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417249C0(u64, u64, u64, u64);
extern u8 g_rip_1431AF848;
u64 F_1405905C0_sub_141728410(u64, u64, u64, u64);
extern u8 g_rip_142C32520;
u64 F_14020ACA0_sub_14173E5E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_14173E5E0(u64, u64, u64, u64);

u64 sub_141705280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp - 0x3e);
    rax = (u64)(((rax) - (rbx)));
    zf = ((u64)(rax) == (u64)(rbx)); cf = ((u64)(rax) < (u64)(rbx)); sf = ((u64)(((rax) - (rbx))) >> (63)) & 1; of = 0;
    if (zf) goto L_1417052AC;
    rcx = (u64)(u32)(*(u8*)(rdx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417052A9;
    L_141705290:;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14170529E;
    *(u8*)(rbx) = (u8)((u8)(rcx));
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    L_14170529E:;
    rcx = (u64)(u32)(*(u8*)(rdx + 1));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141705290;
    L_1417052A9:;
    *(u8*)(rbx) = (u8)(0ULL);
    L_1417052AC:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x80)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(0xffffffffffffffffULL);
    *(u16*)(rsp + 0x200) = (u16)(r14);
    *(u16*)(rsp + 0x208) = (u16)(r15);
    if (zf) goto L_141705324;
    rax = (u64)(rbp - 0x80);
    rbx = (u64)(rdi);
    L_1417052D0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1417052D0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    r15 = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u8*)(rsp + 0x38) = (u8)((u8)(r14));
    rax = F_1401FE710_sub_141705280(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141705358;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rbp - 0x80);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_141705280(rcx, rdx, r8, r9);
    goto L_141705358;
    L_141705324:;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(rsp + 0x38);
    rbx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x28) = (u16)(r14);
    r15 = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x38) = (u8)((u8)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rax = F_1401FE710_sub_141705280(rcx, rdx, r8, r9);
    L_141705358:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsi);
    *(u8*)(rbx + rax) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    rax = F_1402A3FE0_sub_141705280(rcx, rdx, r8, r9);
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14170539C;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141705280(rcx, rdx, r8, r9);
    L_14170539C:;
    rdx = (u64)(u32)(0x40ULL);
    rcx = (u64)(rbp - 0x80);
    rax = F_1411CBF70_sub_141705280(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x80);
    rdx = (u64)((u64)(&g_rip_142800A00));
    rcx = (u64)(rbp - 0x30);
    rax = F_1402002B0_sub_141705280(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x30)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141705417;
    rax = (u64)(rbp - 0x30);
    L_1417053D0:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    { u8 _a = (u8)(*(u8*)(rax + rdi)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_1417053D0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rdx = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_141705280(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14170543F;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)(rbp - 0x30);
    r8 = (u64)(rdi);
    rax = F_1404FEE30_sub_141705280(rcx, rdx, r8, r9);
    goto L_14170543F;
    L_141705417:;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(r14);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rdi = (u64)(r14);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_141705280(rcx, rdx, r8, r9);
    L_14170543F:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rsi);
    *(u8*)(rdi + rax) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rax = F_1402A3FE0_sub_141705280(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x208));
    rdi = (u64)(*(u16*)(rsp + 0x1f8));
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141705489;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141705280(rcx, rdx, r8, r9);
    L_141705489:;
    rcx = (u64)(*(u16*)(rbp + 0x110));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14170552B;
    rax = (u64)((u64)(&g_rip_1428008D8));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rbx = (u64)(rsi + 0x280);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x48);
    rcx = (u64)(rsp + 0x60);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    rax = F_141C50240_sub_141705280(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi + 0x298));
    rdx = (u64)((u64)(&g_rip_142800988));
    *(u16*)(rsi + 0x29c) = (u16)((u32)(r14));
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x218) = (u16)(rax);
    *(u16*)(rsi + 0x2a0) = (u16)(r14);
    *(u8*)(rsi + 0x239) = (u8)(1ULL);
    *(u8*)(rsi + 0x121) = (u8)(1ULL);
    *(u16*)(rsi + 0x138) = (u16)(2ULL);
    rax = F_1402A3FE0_sub_141705280(rcx, rdx, r8, r9);
    goto L_141705532;
    L_14170552B:;
    *(u8*)(rsi + 0x239) = (u8)(0ULL);
    L_141705532:;
    r14 = (u64)(*(u16*)(rsp + 0x200));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x1f0));
    *(u8*)(rsi + 0x2c8) = (u8)(0ULL);
    *(u16*)(rsi + 0x23a) = (u16)(0ULL);
    *(u8*)(rsi + 0x23c) = (u8)(0ULL);
    *(u16*)(rsi + 0x278) = (u16)((u32)(r12));
    rsp = (u64)(((rsp) + (0x1d0ULL)));
    zf = ((u64)(((rsp) + (0x1d0ULL))) == 0); sf = ((u64)(((rsp) + (0x1d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141717440(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(*(u16*)(rdi + 0x530));
    xmm[2] = (u64)(*(u16*)(rbp - 0x65));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp - 0x45)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp - 0x49)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x39) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x61));
    return rax;
}

u64 sub_141717790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rcx + 0x4ec) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x4f0) = (u16)((u32)(r8));
    *(u16*)(rcx + 0x560) = (u16)((u16)(r9));
    rcx = (u64)(*(u16*)(rcx + 0x308));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717833;
    rax = F_141A564E0_sub_141717790(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717835;
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    rax = (u64)(u32)(5ULL);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x560));
    rdx = (u64)(u32)(0xffffffffULL);
    { u16 _a = (u16)(*(u16*)(rdi + 0x4e4)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(u32)(*(u16*)(rdi + 0x4f0));
    r8 = (u64)(u32)(*(u16*)(rdi + 0x4ec));
    if (!zf) { rax = (u64)(u32)((u32)(rbx)); }
    *(u16*)(rsp + 0x58) = (u16)(xmm[0]);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x48) = (u16)((u16)(rbx));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(rdi + 0x308));
    rax = F_141A569A0_sub_141717790(rcx, rdx, r8, r9);
    goto L_141717835;
    L_141717833:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141717835:;
    *(u16*)(rdi + 0x4e8) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x4e0) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417183F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x4c8) = (u16)(1ULL);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    *(u16*)(rbx + 0x4f8) = (u16)(rcx);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rbx + 0x4d0) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rbx + 0x500) = (u16)(rax);
    *(u16*)(rbx + 0x508) = (u16)(0x3f800000ULL);
    *(u16*)(rbx + 0x510) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x538) = (u16)(0x3f800000ULL);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141718466;
    rax = (u64)(*(u16*)(r8 + 0x10));
    xmm[0] = (u64)(*(u16*)(rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    goto L_141718470;
    L_141718466:;
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    L_141718470:;
    rax = (u64)(rsp + 0x20);
    *(u8*)(rbx + 0x53c) = (u8)((u8)(rcx));
    xmm[0] = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbx + 0x4ec) = (u16)((u32)(rcx));
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x518) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x540) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbx + 0x4f0) = (u16)(0xffffffffULL);
    return rax;
}

u64 sub_141718EA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x4c8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    if (!zf) goto L_1417190BD;
    rcx = (u64)(*(u16*)(r14 + 8));
    rdx = (u64)(u32)(3ULL);
    rax = F_1419E65D0_sub_141718EA0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417190BD;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(r14);
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0x88) = (u16)(rbp);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x260)))(rcx, rdx, r8, r9);
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417190B5;
    *(u16*)(rsp + 0x80) = (u16)(rbx);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x90) = (u16)(rdi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x60) = (u16)(xmm[6]);
    rax = F_141A56E70_sub_141718EA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141718F33;
    rax = F_1405D8520_sub_141718EA0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x528) = (u16)(rdi);
    L_141718F33:;
    rcx = (u64)(*(u16*)(r14 + 8));
    rax = F_1412914A0_sub_141718EA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rax));
    rcx = (u64)(rbp);
    rax = F_1405E5FF0_sub_141718EA0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rax = F_140387E20_sub_141718EA0(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141718FBA;
    L_141718F60:;
    rcx = (u64)(rbx);
    rax = F_141A56590_sub_141718EA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141718FAA;
    *(u16*)(rsp + 0x58) = (u16)(xmm[6]);
    r9 = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u16)(rdi));
    rdx = (u64)(u32)((u32)(r9));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdi));
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rax = F_141A569A0_sub_141718EA0(rcx, rdx, r8, r9);
    L_141718FAA:;
    rcx = (u64)(rbx);
    rax = F_140387E00_sub_141718EA0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141718F60;
    L_141718FBA:;
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x218)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14));
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x320)))(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    *(u16*)(rsi + 0x538) = (u16)(xmm[0]);
    rax = F_141A55640_sub_141718EA0(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rsi + 0x538)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rcx = (u64)(rbp);
    xmm[1] = (u64)(xmm[0]);
    rax = F_141A568A0_sub_141718EA0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x560));
    r8 = (u64)(u32)(0xffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x80));
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141719018;
    xmm[0] = (u64)(xmm[6]);
    goto L_14171901B;
    L_141719018:;
    xmm[0] = (u64)(0);
    L_14171901B:;
    r9 = (u64)(u32)(*(u16*)(rsi + 0x4f0));
    rcx = (u64)(u32)((u32)(rdi));
    r8 = (u64)(u32)(*(u16*)(rsi + 0x4ec));
    if (!zf) { rcx = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rsp + 0x58) = (u16)(xmm[6]);
    rdx = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x48) = (u16)((u16)(rdi));
    *(u8*)(rsp + 0x40) = (u8)(5ULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rbp);
    rax = F_141A569A0_sub_141718EA0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 8));
    xmm[6] = (u64)(*(u16*)(rsp + 0x60));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171907A;
    rax = F_141295140_sub_141718EA0(rcx, rdx, r8, r9);
    goto L_14171907D;
    L_14171907A:;
    rax = (u64)(rdi);
    L_14171907D:;
    rcx = (u64)(rax);
    rax = F_141A562F0_sub_141718EA0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417190A5;
    rcx = (u64)(*(u16*)(r14 + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171909A;
    rax = F_141295140_sub_141718EA0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    L_14171909A:;
    rdx = (u64)(rdi);
    rcx = (u64)(rbp);
    rax = F_141A554B0_sub_141718EA0(rcx, rdx, r8, r9);
    L_1417190A5:;
    rcx = (u64)(rbp);
    rax = F_141A56630_sub_141718EA0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x90));
    L_1417190B5:;
    rbp = (u64)(*(u16*)(rsp + 0x88));
    L_1417190BD:;
    rsi = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417199E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x40) = (u8)((u8)(rcx));
    rcx = (u64)(*(u16*)(rbx + 0x308));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rax = F_141A569A0_sub_1417199E9(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x4e8) = (u16)((u32)(rdi));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rbx + 0x4e0) = (u16)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171A430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = F_1405905C0_sub_14171A430(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rbx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    return rax;
}

u64 sub_14171A930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rdx = (u64)(u32)(2ULL);
    *(u16*)(rsp + 0x68) = (u16)(r12);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    rax = F_1405905C0_sub_14171A930(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rdi);
    rbp = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = F_1405905C0_sub_14171A930(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rdi);
    r14 = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = F_1405905C0_sub_14171A930(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(rdi);
    r15 = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = F_1405905C0_sub_14171A930(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171AA02;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171A9B7;
    rdx = (u64)((u64)(&g_rip_142801E40));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14171A930(rcx, rdx, r8, r9);
    goto L_14171AA47;
    L_14171A9B7:;
    r8 = (u64)(u32)(r14 - 1);
    rdx = (u64)(u32)(rbp - 1);
    rcx = (u64)((u64)(&g_rip_142BB80B0));
    rax = F_14171C850_sub_14171A930(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171AA1A;
    L_14171A9CF:;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB80B8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14171AA2B;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB80F0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14171AA2B;
    rdx = (u64)((u64)(&g_rip_14269F570));
    rcx = (u64)(rax);
    rax = F_1409815D0_sub_14171A930(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171AA2B;
    rcx = (u64)(rax);
    rax = F_140528E84_sub_14171A930(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    goto L_14171AA2D;
    L_14171AA02:;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171AA2D;
    rdx = (u64)(u32)(rbp - 1);
    rcx = (u64)((u64)(&g_rip_142BB80B0));
    rax = F_14171C470_sub_14171A930(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171A9CF;
    L_14171AA1A:;
    rdx = (u64)((u64)(&g_rip_142801B00));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_14171A930(rcx, rdx, r8, r9);
    goto L_14171AA47;
    L_14171AA2B:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14171AA2D:;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)((u64)(&g_rip_142BB8160));
    rdx = (u64)(rsi);
    rax = F_14171B6C0_sub_14171A930(rcx, rdx, r8, r9);
    L_14171AA47:;
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0x68));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171B790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rbx);
    rax = F_1404FEE30_sub_14171B790(rcx, rdx, r8, r9);
    goto L_14171B7B6;
    rcx = (u64)(((rcx) + (*(u16*)(rbp - 0x21))));
    zf = ((u64)(((rcx) + (*(u16*)(rbp - 0x21)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbp - 0x21)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(&g_rip_1428024E8));
    *(u16*)(rcx) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(&g_rip_1428024F0));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    L_14171B7B6:;
    rax = (u64)(*(u16*)(rbp - 0x21));
    rdx = (u64)(rbp - 0x21);
    r8 = (u64)(r15);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141720F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    { u16 _a = (u16)(*(u16*)(r14 + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x48) = (u16)(xmm[0]);
    rcx = (u64)(r12);
    if (zf) goto L_141720F6F;
    rax = F_140609DC0_sub_141720F40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r14 + 0x48));
    goto L_141720F88;
    L_141720F6F:;
    rax = F_140609DC0_sub_141720F40(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    rdx = (u64)(r13);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141720F88:;
    *(u16*)(rsp + 0x28) = (u16)(rsi);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rax = F_140610410_sub_141720F40(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(4ULL);
    *(u16*)(r14 + 0xc8) = (u16)((u32)(rdi));
    rdx = (u64)(r13);
    rcx = (u64)(r14);
    rax = F_1417208B0_sub_141720F40(rcx, rdx, r8, r9);
    rcx = (u64)(r13);
    rax = F_141A56630_sub_141720F40(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14 + 0xe0));
    return rax;
}

u64 sub_141723DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) + ((u32)(r8))));
    zf = ((u16)(((*(u16*)(r8)) + ((u32)(r8)))) == 0); sf = ((u16)(((*(u16*)(r8)) + ((u32)(r8)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx - 0x7bf0fe17) = (u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x7bf0fe17)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((0ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((0ULL) & 7)) & 7))));
    *(u8*)(rbx + 0x6c7401e9) = (u8)(((*(u8*)(rbx + 0x6c7401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x6c7401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x6c7401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141723E15;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723E15:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x88));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    return rax;
}

u64 sub_141723E61(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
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
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14080F6E0_sub_141723E61(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    return rax;
}

u64 sub_1417240BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x78));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140806F90_sub_1417240BE(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x10);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1417240BE(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140806F90_sub_1417240BE(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xc8);
    rax = F_14022D4A0_sub_1417240BE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    rcx = (u64)(*(u16*)(rdi + 0xc8));
    rdx = (u64)(rax + rcx*8);
    return rax;
}

u64 sub_141724215(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_141724225;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141724225:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xa0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1417242BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rax - 0x75)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rax - 0x75)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rax - 0x75)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0xd000000) = (u8)((u8)(rdx));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14080F6E0_sub_1417242BD(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1417242BD(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14080F6E0_sub_1417242BD(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xf0);
    rax = F_14022D4A0_sub_1417242BD(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xf8));
    rcx = (u64)(*(u16*)(rdi + 0xf0));
    return rax;
}

u64 sub_14172433B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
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
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_1417243A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417247B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    xmm[0] = (u64)(*(u16*)(rcx + rdi - 0x1c));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x95ULL) + (cf ? 1 : 0)));
    rsi = (u64)(u32)((((u32)(rsi)) & (*(u16*)(rbp + 0x48))));
    zf = ((u32)((((u32)(rsi)) & (*(u16*)(rbp + 0x48)))) == 0); sf = ((u32)((((u32)(rsi)) & (*(u16*)(rbp + 0x48)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140806F90_sub_1417247B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14172482F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14172484F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172484F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xb8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141724963(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xb8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xb8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1417249C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x1c));
    xmm[0] = (u64)(*(u16*)(rcx + rdi - 0x10));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0xb9ULL);
    rdi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x89487933ULL)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140815EF0_sub_1417249C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141724A3F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141724A5F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141724A5F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xb8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141724B73(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xb4));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xb8))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xb8))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xb8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141724C4F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141724C6F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141724C6F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xd0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141724D83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xd0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xd0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141724E5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141724E7F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141724E7F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xd0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141724F93(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xd0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xd0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14172506F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14172508F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172508F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xe8));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xe4));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1417251A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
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
    return rax;
}

u64 sub_14172527F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14172529F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172529F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x100));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1417253B3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x100))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x100))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_14172548F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1417254AF;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417254AF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x118));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1417255C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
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
    return rax;
}

u64 sub_14172569F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1417256BF;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417256BF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x130));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1417257D3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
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

u64 sub_1417258AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1417258CF;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417258CF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x148));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1417259E3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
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

u64 sub_141725ABF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x767401e9) = (u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x767401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141725ADF;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141725ADF:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x160));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141725BF3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141728410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rbp - 0x3fcc011a))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rbp - 0x3fcc011a)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rbp - 0x3fcc011a)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405905C0_sub_141728410(rcx, rdx, r8, r9);
    rax = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_1431AF848) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14173E5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 8) = (u16)((u32)(rdi));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173E608;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(rdi + 8);
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffff9ULL);
    rax = F_14020ACA0_sub_14173E5E0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 8) = (u16)(rax);
    L_14173E608:;
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173E657;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rbx = (u64)(u32)(*(u16*)(rsi)); }
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173E641;
    rdx = (u64)(rdi);
    L_14173E620:;
    xmm[0] = (u64)(*(u16*)(rdx + rbp));
    rax = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rdx + 0x20);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(rdx + rax - 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + rbp - 0x10));
    *(u16*)(rdx + rax - 0x10) = (u16)(xmm[1]);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14173E620;
    L_14173E641:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C32520));
    rcx = (u64)(rbp);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14173E5E0(rcx, rdx, r8, r9);
    L_14173E657:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_142772CF0;
extern u8 g_rip_1427B8D18;
extern u8 g_rip_142801010;
extern u8 g_rip_142B8BE54;
extern u8 g_rip_142B8BE5C;
u64 F_141C50170_sub_141703A10(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
extern u8 g_rip_142800F2C;
u64 F_141703BCA_sub_141703B70(u64, u64, u64, u64);
extern u8 g_rip_142800C60;
extern u8 g_rip_142800D30;
extern u8 g_rip_142800D68;
extern u8 g_rip_1431AF5D0;
u64 F_140211050_sub_1417047F0(u64, u64, u64, u64);
u64 F_141703B30_sub_1417047F0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141705160(u64, u64, u64, u64);
extern u8 g_rip_1431AF740;
u64 F_1423635C0_sub_141705A40(u64, u64, u64, u64);
u64 F_1414E13B0_sub_141717380(u64, u64, u64, u64);
u64 F_1414E1610_sub_141717465(u64, u64, u64, u64);
extern u8 g_rip_14277C9C8;
u64 F_1417190D0_sub_1417183D0(u64, u64, u64, u64);
u64 F_141719450_sub_141718560(u64, u64, u64, u64);
u64 F_141A569A0_sub_141718D42(u64, u64, u64, u64);
u64 F_1405C4790_sub_1417194BD(u64, u64, u64, u64);
u64 F_1401FE820_sub_141719E67(u64, u64, u64, u64);
u64 F_14020AD90_sub_141719E67(u64, u64, u64, u64);
u64 F_1405905C0_sub_141719E67(u64, u64, u64, u64);
u64 F_1406CE3E0_sub_141719E67(u64, u64, u64, u64);
u64 F_1406D45D0_sub_141719E67(u64, u64, u64, u64);
u64 F_1406D4F80_sub_141719E67(u64, u64, u64, u64);
u64 F_1406D50A0_sub_141719E67(u64, u64, u64, u64);
u64 F_141719A30_sub_141719E67(u64, u64, u64, u64);
u64 F_14058F810_sub_14171A350(u64, u64, u64, u64);
u64 F_1409815D0_sub_14171A350(u64, u64, u64, u64);
extern u8 g_rip_142802498;
extern u8 g_rip_1428024A8;
u64 F_14050E884_sub_14171A780(u64, u64, u64, u64);
u64 F_14058F540_sub_14171A780(u64, u64, u64, u64);
u64 F_1409815D0_sub_14171A780(u64, u64, u64, u64);
u64 F_14171A68A_sub_14171A780(u64, u64, u64, u64);
extern u8 g_rip_14279D6D8;
extern u8 g_rip_142BB81A0;
u64 F_14058F810_sub_14171ACA0(u64, u64, u64, u64);
u64 F_1409815D0_sub_14171ACA0(u64, u64, u64, u64);
u64 F_1401FE710_sub_14171B570(u64, u64, u64, u64);
extern u8 g_rip_14171D8C0;
u64 F_1404FEE30_sub_14171B5D0(u64, u64, u64, u64);
extern u8 g_rip_1431AF7F0;
u64 F_14020AD90_sub_14171B650(u64, u64, u64, u64);
extern u8 g_rip_142CA8510;
u64 F_1402A7F00_sub_14171B9DF(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14171B9DF(u64, u64, u64, u64);
u64 F_14020AD90_sub_14171BA83(u64, u64, u64, u64);
extern u8 g_rip_142BB8240;
extern u8 g_rip_142BB8248;
u64 F_1401FE710_sub_14171BE99(u64, u64, u64, u64);
extern u8 g_rip_142802370;
extern u8 g_rip_142802398;
extern u8 g_rip_142802480;
u64 F_1401FE190_sub_14171D370(u64, u64, u64, u64);
u64 F_140981690_sub_14171D370(u64, u64, u64, u64);
u64 F_140209E60_sub_14171DA90(u64, u64, u64, u64);
u64 F_14020AD90_sub_14171DA90(u64, u64, u64, u64);
u64 F_1404E0F60_sub_14171DA90(u64, u64, u64, u64);
u64 F_140990920_sub_14171DA90(u64, u64, u64, u64);
extern u8 g_rip_1431AF820;
u64 F_14171F970_sub_14171DF40(u64, u64, u64, u64);
u64 F_14171FC60_sub_14171DF40(u64, u64, u64, u64);
u64 F_141A4D110_sub_14171DF40(u64, u64, u64, u64);
u64 F_142362720_sub_14171DF40(u64, u64, u64, u64);
u64 F_14171FA20_sub_14171E400(u64, u64, u64, u64);
u64 F_140967C50_sub_14171E750(u64, u64, u64, u64);
u64 F_14097E1F0_sub_14171E750(u64, u64, u64, u64);
u64 F_140990920_sub_14171E750(u64, u64, u64, u64);
u64 F_1417200F0_sub_14171E750(u64, u64, u64, u64);
u64 F_141720840_sub_14171E750(u64, u64, u64, u64);
u64 F_1409870C0_sub_14171ED00(u64, u64, u64, u64);
extern u8 g_rip_1427C4C18;
u64 F_14020AD90_sub_14171F7D0(u64, u64, u64, u64);
extern u8 g_rip_142802978;
extern u8 g_rip_1428029F8;
u64 F_140209E60_sub_14171F970(u64, u64, u64, u64);
u64 F_1405D8520_sub_14171F970(u64, u64, u64, u64);
u64 F_1408F5C80_sub_14171F970(u64, u64, u64, u64);
u64 F_140A44CE0_sub_14171F970(u64, u64, u64, u64);
u64 F_14171FCF0_sub_14171F970(u64, u64, u64, u64);
u64 F_141A56630_sub_14171F970(u64, u64, u64, u64);
u64 F_14095D700_sub_14171FD60(u64, u64, u64, u64);
u64 F_141A55570_sub_1417204A0(u64, u64, u64, u64);
u64 F_141A568D0_sub_1417204A0(u64, u64, u64, u64);
u64 F_141A570E0_sub_1417204F0(u64, u64, u64, u64);
u64 F_141A575D0_sub_1417204F0(u64, u64, u64, u64);
u64 F_141317830_sub_1417207CB(u64, u64, u64, u64);
extern u8 g_rip_142BEC8E0;
u64 F_14020AD90_sub_141720EF0(u64, u64, u64, u64);
u64 F_1405D0CC0_sub_141720EF0(u64, u64, u64, u64);
u64 F_1405E6170_sub_141720EF0(u64, u64, u64, u64);
extern u8 g_rip_142802AF8;
u64 F_1405CDE90_sub_141721430(u64, u64, u64, u64);
extern u8 g_rip_142C1FA80;
u64 F_14020AD90_sub_141721907(u64, u64, u64, u64);
u64 F_140806F90_sub_141722910(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141722C09(u64, u64, u64, u64);
u64 F_140815EF0_sub_141722C09(u64, u64, u64, u64);
u64 F_140863340_sub_141722C09(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141722E25(u64, u64, u64, u64);
u64 F_140815EF0_sub_141722E25(u64, u64, u64, u64);
u64 F_140815EF0_sub_141722E99(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141723015(u64, u64, u64, u64);
u64 F_140806F90_sub_141723015(u64, u64, u64, u64);
u64 F_140863340_sub_141723015(u64, u64, u64, u64);
u64 F_140806F90_sub_14172308F(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141723214(u64, u64, u64, u64);
u64 F_140806F90_sub_141723291(u64, u64, u64, u64);
u64 F_140815EF0_sub_141723291(u64, u64, u64, u64);
u64 F_140806F90_sub_14172337B(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1417233C9(u64, u64, u64, u64);
u64 F_140806F90_sub_1417233C9(u64, u64, u64, u64);
u64 F_140863340_sub_1417233C9(u64, u64, u64, u64);
u64 F_14080F6E0_sub_14172355B(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141723789(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723830(u64, u64, u64, u64);
u64 F_14080F6E0_sub_1417238E7(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141723921(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723921(u64, u64, u64, u64);
u64 F_140863340_sub_141723921(u64, u64, u64, u64);
u64 F_14080F6E0_sub_1417239B1(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723AA7(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723C67(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723D31(u64, u64, u64, u64);
extern u8 g_rip_C6A1118C;
u64 F_14080F6E0_sub_141723EAA(u64, u64, u64, u64);
u64 F_140863340_sub_141723EAA(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141723EF0(u64, u64, u64, u64);
u64 F_140806F90_sub_141724075(u64, u64, u64, u64);
u64 F_14080F6E0_sub_14172426E(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141724380(u64, u64, u64, u64);
u64 F_140806F90_sub_14172447D(u64, u64, u64, u64);
u64 F_140815EF0_sub_14172467E(u64, u64, u64, u64);
u64 F_140815EF0_sub_141724793(u64, u64, u64, u64);
u64 F_141724683_sub_141724793(u64, u64, u64, u64);
u64 F_140806F90_sub_14172488D(u64, u64, u64, u64);
u64 F_140806F90_sub_141724998(u64, u64, u64, u64);
u64 F_141724893_sub_141724998(u64, u64, u64, u64);
u64 F_140815EF0_sub_141724A9D(u64, u64, u64, u64);
u64 F_140815EF0_sub_141724BA8(u64, u64, u64, u64);
u64 F_141724AA3_sub_141724BA8(u64, u64, u64, u64);
u64 F_140806F90_sub_141724CAD(u64, u64, u64, u64);
u64 F_140806F90_sub_141724DB8(u64, u64, u64, u64);
u64 F_141724CB3_sub_141724DB8(u64, u64, u64, u64);
u64 F_140815EF0_sub_141724EBD(u64, u64, u64, u64);
u64 F_140815EF0_sub_141724FC8(u64, u64, u64, u64);
u64 F_141724EC3_sub_141724FC8(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417250CD(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417251D8(u64, u64, u64, u64);
u64 F_1417250D3_sub_1417251D8(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417252DD(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417253E8(u64, u64, u64, u64);
u64 F_1417252E3_sub_1417253E8(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417254ED(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417255F8(u64, u64, u64, u64);
u64 F_1417254F3_sub_1417255F8(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417256FD(u64, u64, u64, u64);
u64 F_140815EF0_sub_141725808(u64, u64, u64, u64);
u64 F_141725703_sub_141725808(u64, u64, u64, u64);
u64 F_140815EF0_sub_14172590D(u64, u64, u64, u64);
u64 F_140815EF0_sub_141725A18(u64, u64, u64, u64);
u64 F_141725913_sub_141725A18(u64, u64, u64, u64);
u64 F_140815EF0_sub_141725B1D(u64, u64, u64, u64);
u64 F_140815EF0_sub_141725C28(u64, u64, u64, u64);
u64 F_141725B23_sub_141725C28(u64, u64, u64, u64);
u64 F_141722910_sub_141725DEE(u64, u64, u64, u64);
u64 F_1417232C0_sub_141725E03(u64, u64, u64, u64);
u64 F_14354DE0B_sub_141725E03(u64, u64, u64, u64);
extern u8 g_rip_141726070;
extern u8 g_rip_142D06510;
u64 F_140860660_sub_141726013(u64, u64, u64, u64);
extern u8 g_rip_142D03E50;
extern u8 g_rip_142D07E40;
u64 F_140860660_sub_141726048(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
u64 F_141726F30_sub_141726811(u64, u64, u64, u64);
extern u8 g_rip_142802C30;
u64 F_141670510_sub_141727265(u64, u64, u64, u64);
u64 F_1417261F0_sub_141727265(u64, u64, u64, u64);
extern u8 g_rip_142C323F8;
u64 F_141727620_sub_141727633(u64, u64, u64, u64);
u64 F_1403E1C60_sub_141727680(u64, u64, u64, u64);
u64 F_14058F7F0_sub_141727680(u64, u64, u64, u64);
extern u8 g_rip_1426EE3E8;
u64 F_14058F100_sub_141727F20(u64, u64, u64, u64);
u64 F_140590440_sub_141727F20(u64, u64, u64, u64);
u64 F_140590520_sub_141727F20(u64, u64, u64, u64);
u64 F_1405905C0_sub_141727F20(u64, u64, u64, u64);
u64 F_141A5D2E0_sub_141727F20(u64, u64, u64, u64);
u64 F_140590440_sub_141728010(u64, u64, u64, u64);
u64 F_1406D4B80_sub_141728010(u64, u64, u64, u64);
u64 F_141A5D2E0_sub_141728010(u64, u64, u64, u64);
u64 F_1401FE710_sub_141728726(u64, u64, u64, u64);
u64 F_14172A1DD_sub_141728A20(u64, u64, u64, u64);
u64 F_141730322_sub_141728A20(u64, u64, u64, u64);
u64 F_14173690D_sub_141728A20(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14173D740(u64, u64, u64, u64);
u64 F_14173E560_sub_14173D740(u64, u64, u64, u64);
u64 F_14173E670_sub_14173D740(u64, u64, u64, u64);
extern u8 g_rip_1431AF878;
extern u8 g_rip_1431AF888;
extern u8 g_rip_1431AF899;
extern u8 g_rip_14173DA50;
extern u8 g_rip_14173DD70;
extern u8 g_rip_14173DDD0;
extern u8 g_rip_14173DF90;
extern u8 g_rip_14173E010;
extern u8 g_rip_14173E050;
extern u8 g_rip_14173E0C0;
extern u8 g_rip_14173E150;
u64 F_141742790_sub_14173E960(u64, u64, u64, u64);

u64 sub_141703150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(rbx + 0x28);
    rax = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    *(u16*)(rbp + 0x10d8) = (u16)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    rcx = (u64)(rdi);
    xmm[6] = (u64)(*(u16*)(&g_rip_1427B8D18));
    rax = (u64)(*(u16*)(rdi));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(xmm[0]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    goto L_1417031BD;
    *(u16*)(rbx + 0x1cc) = (u16)(((*(u16*)(rbx + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x28);
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp + 0x10d8) = (u16)(rcx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb0)))(rcx, rdx, r8, r9);
    L_1417031BD:;
    xmm[9] = (u64)(*(u16*)(&g_rip_142772CF0));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[8] = (u64)(*(u16*)(&g_rip_142801010));
    r15 = (u64)(u32)((u32)(rbx));
    r13 = (u64)(u32)((u32)(rbx));
    xmm[6] = (u64)(0);
    return rax;
}

u64 sub_141703A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    *(u16*)(rbp + 7) = (u16)(xmm[1]);
    rax = F_141C50170_sub_141703A10(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(rbp + 0x17));
    rdi = (u64)(*(u16*)(rsp + 0xd8));
    xmm[0] = (u64)(*(u16*)(rbp + 0x27));
    rax = (u64)(u32)(xmm[1]);
    *(u16*)(rbp - 0x21) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x11) = (u16)(xmm[0]);
    return rax;
}

u64 sub_141703AA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xe0));
    return rax;
}

u64 sub_141703B70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rsp)); rsp = (u64)(u32)(*(u16*)(rcx + 0x48000000)); *(u16*)(rcx + 0x48000000) = (u16)(_xt); }
    rax = (u64)(u32)((long long)(i32)((u32)(rcx)));
    rdx = (u64)((u64)(&g_rip_13FFFFC00));
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4 + 0x1704150));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(rcx))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141703B94;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141703BCA_sub_141703B70(rcx, rdx, r8, r9);
    L_141703B94:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142800F2C));
    rax = (u64)(u32)(*(u8*)(rbx + rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    return rax;
}

u64 sub_141703DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x258));
    rbx = (u64)(rdx);
    rdx = (u64)(*(u16*)(rcx + 0x250));
    return rax;
}

u64 sub_1417047F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx + rax*8));
    goto L_1417047FC;
    rdx = (u64)((u64)(&g_rip_142800C60));
    L_1417047FC:;
    rcx = (u64)((u64)(&g_rip_142800D30));
    rax = F_140211050_sub_1417047F0(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)((u64)(&g_rip_142800D68));
    rax = F_140211050_sub_1417047F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x20));
    *(u16*)(&g_rip_1431AF5D0) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141704842;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141704842;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141704842;
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141704847;
    rbx = (u64)(u32)(5ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141704847;
    L_141704842:;
    rbx = (u64)(u32)(3ULL);
    L_141704847:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141703B30_sub_1417047F0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rdi + 0x20));
    rdx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141705160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x3202eb01) = (u16)(((*(u16*)(rax + 0x3202eb01)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax + 0x3202eb01)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3202eb01)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rsp - 0xd0);
    rsp = (u64)(((rsp) - (0x1d0ULL)));
    zf = ((u64)(rsp) == (u64)(0x1d0ULL)); cf = ((u64)(rsp) < (u64)(0x1d0ULL)); sf = ((u64)(((rsp) - (0x1d0ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x238)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r12 = (u64)(u32)((u32)(r8));
    rsi = (u64)(rcx);
    if (zf) goto L_1417051B4;
    rax = (u64)(u32)(0xaULL);
    rsp = (u64)(((rsp) + (0x1d0ULL)));
    zf = ((u64)(((rsp) + (0x1d0ULL))) == 0); sf = ((u64)(((rsp) + (0x1d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417051B4:;
    *(u8*)(rcx + 0x238) = (u8)(1ULL);
    *(u16*)(rcx + 0x248) = (u16)(rdx);
    rcx = (u64)(((rcx) + (0x250ULL)));
    zf = ((u64)(((rcx) + (0x250ULL))) == 0); sf = ((u64)(((rcx) + (0x250ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(r9 + 8));
    rdx = (u64)(*(u16*)(r9));
    *(u16*)(rsp + 0x1f0) = (u16)(rbx);
    *(u16*)(rsp + 0x1f8) = (u16)(rdi);
    rax = F_1401FFF20_sub_141705160(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141705570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(&g_rip_1431AF740));
    return rax;
}

u64 sub_141705A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r15 + 0x48);
    rax = F_1423635C0_sub_141705A40(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14 + 0x340));
    rbx = (u64)(0xffffffffffffffffULL);
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    return rax;
}

u64 sub_141706398(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 5) = (u8)(((*(u8*)(r8 + 5)) ^ ((u8)(r9))));
    zf = ((u8)(((*(u8*)(r8 + 5)) ^ ((u8)(r9)))) == 0); sf = ((u8)(((*(u8*)(r8 + 5)) ^ ((u8)(r9)))) >> (7)) & 1; cf = 0; of = 0;
    if ((zf || (sf != of))) goto L_1417063A0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    L_1417063A0:;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    return rax;
}

u64 sub_1417090AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(((sf != of) ? 1 : 0));
    *(u16*)(rbp + 0x77) = (u16)(0x108dULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbp + 0x77));
    rax = (u64)(((rax) + ((u64)(long long)(-0x457LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141717380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi + 0x3c8) = (u8)(((*(u8*)(rdi + 0x3c8)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x69) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x61));
    *(u16*)(rbp - 0x65) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbp - 0x79));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x61) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rbp - 0x75));
    *(u16*)(rbp - 0x79) = (u16)(xmm[0]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(*(u16*)(rbp - 0x71));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x75) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x71) = (u16)(xmm[0]);
    rax = F_1414E13B0_sub_141717380(rcx, rdx, r8, r9);
    xmm[4] = (u64)(*(u16*)(rdi + 0x530));
    r8 = (u64)(rbp - 0x39);
    xmm[2] = (u64)(*(u16*)(rbp - 0x79));
    rdx = (u64)(u32)(7ULL);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp - 0x59)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(*(u16*)(rbp - 0x75));
    xmm[6] = (u64)(xmm[0]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbp - 0x55)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(*(u16*)(rbp + 0x67));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp - 0x59)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rbp - 0x55)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x39) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rbp - 0x71));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp - 0x51)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141717465(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp - 0x39);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp - 0x41)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    rcx = (u64)(*(u16*)(rbp + 0x67));
    rdx = (u64)(u32)(8ULL);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(rbp - 0x45)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rbp - 0x41)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    *(u16*)(rbp - 0x35) = (u16)(xmm[2]);
    *(u16*)(rbp - 0x31) = (u16)(xmm[1]);
    rax = F_1414E1610_sub_141717465(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417178D6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rbx - 0x56811cfb))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx - 0x56811cfb)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rbx - 0x56811cfb)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x7d) = (u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7d)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141717A9F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rdi)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + 0x608ec805) = (u8)((((u8)(*(u8*)(rcx + 0x608ec805)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(rcx + 0x608ec805)) << ((8 - ((1ULL) & 7)) & 7))));
    return rax;
}

u64 sub_141717B80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdx = (u64)((u64)(&g_rip_14277C9C8));
    return rax;
}

u64 sub_141717FF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141718160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x4c8) = (u16)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_141718190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x4d0) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x500) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x4f8) = (u16)(rax);
    *(u16*)(rcx + 0x508) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x518) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x510) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x538) = (u16)(0x3f800000ULL);
    *(u8*)(rcx + 0x53c) = (u8)(1ULL);
    *(u16*)(rcx + 0x4ec) = (u16)((u32)(rax));
    return rax;
}

u64 sub_1417183D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1cc));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417183E5;
    { u8 _a = (u8)(*(u8*)(rcx + 0x548)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1417183EA;
    L_1417183E5:;
    return F_1417190D0_sub_1417183D0(rcx, rdx, r8, r9);
    L_1417183EA:;
    return rax;
    *(u8*)(rsi) = (u8)(((*(u8*)(rsi)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) ^ (*(u16*)(rcx + 0x5c894829))));
    zf = ((u32)((((u32)(rsp)) ^ (*(u16*)(rcx + 0x5c894829)))) == 0); sf = ((u32)((((u32)(rsp)) ^ (*(u16*)(rcx + 0x5c894829)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141718560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0ULL)));
    zf = ((u32)((((u32)(rax)) + (0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)(0x44ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rcx + 0x50c) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x510) = (u16)((u32)(r9));
    *(u16*)(rcx + 0x538) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x540) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rcx + 0x4f0) = (u16)(0xffffffffULL);
    *(u16*)(rcx + 0x4e4) = (u16)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x268)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x1cc));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417185B9;
    { u8 _a = (u8)(*(u8*)(rbx + 0x548)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1417185DA;
    L_1417185B9:;
    r9 = (u64)(u32)(*(u16*)(rbx + 0x510));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x50c));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x500));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141719450_sub_141718560(rcx, rdx, r8, r9);
    L_1417185DA:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x4c8) = (u16)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rcx + 0x4d0) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x4f8) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u8*)(rcx + 0x53c) = (u8)((u8)(rax));
    *(u16*)(rcx + 0x4ec) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rcx + 0x518) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x500) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x508) = (u16)(0x3f800000ULL);
    *(u16*)(rcx + 0x510) = (u16)((u32)(r8));
    *(u8*)(rcx + 0x514) = (u8)((u8)(r9));
    *(u16*)(rcx + 0x538) = (u16)(0x3f800000ULL);
    return rax;
}

u64 sub_141718D42(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(xmm[6]);
    goto L_141718D4A;
    xmm[0] = (u64)(0);
    L_141718D4A:;
    r9 = (u64)(u32)(*(u16*)(r14 + 0x4f0));
    rcx = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x58) = (u16)(xmm[6]);
    if (!zf) { rcx = (u64)(u32)((u32)(r8)); }
    r8 = (u64)(u32)(*(u16*)(r14 + 0x4ec));
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x48) = (u16)((u16)(rsi));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rdx));
    rdx = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(r12);
    rax = F_141A569A0_sub_141718D42(rcx, rdx, r8, r9);
    rcx = (u64)(r13);
    return rax;
}

u64 sub_1417192DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rax));
    r9 = (u64)(rsp + 0x230);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142CFC0B0));
    rax = (u64)(u32)(*(u16*)(rax));
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rax)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_1417194BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_1405C4790_sub_1417194BD(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x528));
    return rax;
}

u64 sub_141719E67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    rax = F_141719A30_sub_141719E67(rcx, rdx, r8, r9);
    rax = F_1406D4F80_sub_141719E67(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719E85;
    rdx = (rdx & ~0xFFULL) | (u8)(2ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_141719A30_sub_141719E67(rcx, rdx, r8, r9);
    L_141719E85:;
    rax = F_1401FE820_sub_141719E67(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719E9A;
    rdx = (rdx & ~0xFFULL) | (u8)(6ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_141719A30_sub_141719E67(rcx, rdx, r8, r9);
    L_141719E9A:;
    rax = F_1406D50A0_sub_141719E67(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (1ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(1ULL)); cf = ((u32)((u32)(rax)) < (u32)(1ULL)); sf = ((u32)((((u32)(rax)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141719EAD;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141719EB9;
    rdx = (rdx & ~0xFFULL) | (u8)(4ULL);
    goto L_141719EAF;
    L_141719EAD:;
    rdx = (rdx & ~0xFFULL) | (u8)(3ULL);
    L_141719EAF:;
    rcx = (u64)(rsp + 0x30);
    rax = F_141719A30_sub_141719E67(rcx, rdx, r8, r9);
    L_141719EB9:;
    rax = F_1406D45D0_sub_141719E67(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141719ECF;
    rdx = (rdx & ~0xFFULL) | (u8)(5ULL);
    rcx = (u64)(rsp + 0x30);
    rax = F_141719A30_sub_141719E67(rcx, rdx, r8, r9);
    L_141719ECF:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    r8 = (u64)(*(u16*)(rsp + 0x50));
    rdx = (u64)(rcx);
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141719EFF;
    L_141719EF0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    cf = ((u64)(rbx) >> ((rax) & 63)) & 1;
    rbx = (u64)(((rbx) | (1ULL << ((rax) & 63))));
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141719EF0;
    L_141719EFF:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x58)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141719F23;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C215A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141719E67(rcx, rdx, r8, r9);
    L_141719F23:;
    rcx = (u64)(*(u16*)(&g_rip_142C93F10));
    rbx = (u64)(((rbx) & (rdi)));
    zf = ((u64)(((rbx) & (rdi))) == 0); sf = ((u64)(((rbx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rax = F_1406CE3E0_sub_141719E67(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_142C93F10));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    *(u8*)(rsp + 0x20) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rcx + 0x60));
    cf = ((u64)(rdx) >> ((rax) & 63)) & 1;
    rdx = (u64)(((rdx) | (1ULL << ((rax) & 63))));
    rax = F_1406CE3E0_sub_141719E67(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rdi = (u64)(rcx);
    rax = F_1405905C0_sub_141719E67(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171A350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1409815D0_sub_14171A350(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rax = F_14058F810_sub_14171A350(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(2ULL);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx + 0x7eaa71b7) = (u8)(((*(u8*)(rbx + 0x7eaa71b7)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbx + 0x7eaa71b7)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbx + 0x7eaa71b7)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbx + 0x7eaa71b7)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u16*)(rax + 0x53) = (u16)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14171A780(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142802498));
    rcx = (u64)(rsi);
    rax = F_1409815D0_sub_14171A780(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171A7AB;
    rdx = (u64)((u64)(&g_rip_1425EA654));
    rcx = (u64)(rax);
    rax = F_14050E884_sub_14171A780(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    goto L_14171A7AD;
    L_14171A7AB:;
    rdx = (u64)(u32)((u32)(rbx));
    L_14171A7AD:;
    rcx = (u64)(rbp);
    rax = F_14058F540_sub_14171A780(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB80B8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14171A7EF;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB80F0)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14171A7EF;
    rdx = (u64)((u64)(&g_rip_1428024A8));
    rcx = (u64)(rsi);
    rax = F_1409815D0_sub_14171A780(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171A7EF;
    rdx = (u64)((u64)(&g_rip_1425EA654));
    rcx = (u64)(rax);
    rax = F_14050E884_sub_14171A780(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    L_14171A7EF:;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp);
    rax = F_14058F540_sub_14171A780(rcx, rdx, r8, r9);
    rax = (u64)(u32)(4ULL);
    return F_14171A68A_sub_14171A780(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171ACA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r10) = (u16)(((*(u16*)(r10)) + (rax)));
    zf = ((u16)(((*(u16*)(r10)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r10)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    if (!zf) goto L_14171ACBF;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB81A0)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14171ACBF;
    rdx = (u64)((u64)(&g_rip_14279D6D8));
    rcx = (u64)(rsi);
    rax = F_1409815D0_sub_14171ACA0(rcx, rdx, r8, r9);
    goto L_14171ACC2;
    L_14171ACBF:;
    rax = (u64)(rbx);
    L_14171ACC2:;
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_14058F810_sub_14171ACA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171B570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 1) = (u8)((u8)(rbx));
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rbp - 9) = (u16)(r13);
    rax = F_1401FE710_sub_14171B570(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x19));
    rcx = (u64)(r14);
    *(u8*)(rbx + rax) = (u8)((u8)(r12));
    return rax;
}

u64 sub_14171B5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u16*)(rsp + 0xd0));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171B5ED;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_14171B5D0(rcx, rdx, r8, r9);
    L_14171B5ED:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    *(u8*)(rdi + rax) = (u8)(0ULL);
    rax = (u64)((u64)(&g_rip_14171D8C0));
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u16*)(r14 + 0x260) = (u16)(rax);
    return rax;
}

u64 sub_14171B650(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14020AD90_sub_14171B650(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rbp + 0x1f)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsi + 8) = (u16)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_1431AF7F0));
    *(u16*)(rsi + 0x48) = (u16)(rax);
    *(u16*)(&g_rip_1431AF7F0) = (u16)(rsi);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    if (!zf) goto L_14171B69A;
    rcx = (u64)(*(u16*)(rbp + 0xf));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14171B650(rcx, rdx, r8, r9);
    L_14171B69A:;
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_14171B9DF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171B9F1;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsi);
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_14171B9DF(rcx, rdx, r8, r9);
    L_14171B9F1:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    *(u8*)(rsi + rax) = (u8)((u8)(r13));
    rax = (u64)((u64)(&g_rip_14171D8C0));
    *(u16*)(rbx + 8) = (u16)(rsi);
    *(u16*)(r14 + 0x260) = (u16)(rax);
    *(u16*)(r14 + 0x268) = (u16)(rdi);
    *(u16*)(r14 + 0x270) = (u16)((u16)(r13));
    rcx = (u64)(*(u16*)(&g_rip_142CA8510));
    rax = F_1402A7F00_sub_14171B9DF(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(0x8000000000000000ULL);
    r14 = (u64)(*(u16*)(rsp + 0xc0));
    return rax;
}

u64 sub_14171BA83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x47894801ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(&g_rip_1431AF7F0) = (u16)(rdi);
    *(u16*)(rdi + 0x50) = (u16)(1ULL);
    if (!zf) goto L_14171BAB0;
    rcx = (u64)(*(u16*)(rbp - 0x21));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14171BA83(rcx, rdx, r8, r9);
    L_14171BAB0:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x88ULL)));
    zf = ((u64)(((rsp) + (0x88ULL))) == 0); sf = ((u64)(((rsp) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_14171BAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x5f);
    rsp = (u64)(((rsp) - (0x98ULL)));
    zf = ((u64)(rsp) == (u64)(0x98ULL)); cf = ((u64)(rsp) < (u64)(0x98ULL)); sf = ((u64)(((rsp) - (0x98ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14171BE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    return rax;
}

u64 sub_14171BE99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rdi + 1);
    rdx = (u64)(rbx);
    rcx = (u64)((u64)(&g_rip_142BB8240));
    rax = F_1401FE710_sub_14171BE99(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BB8248));
    rcx = (u64)(*(u16*)(&g_rip_142BB8240));
    *(u8*)(rax + rcx) = (u8)(0xaULL);
    rax = (u64)(*(u16*)(&g_rip_142BB8240));
    *(u8*)(rax + rbx) = (u8)((u8)(r12));
    *(u16*)(&g_rip_142BB8248) = (u16)(rbx);
    rcx = (u64)(((long long)(rsi) * (long long)(0x64ULL)));
    return rax;
}

u64 sub_14171BF11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_14171BF15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x64) = (u8)(((*(u8*)(rcx + rcx*4 + 0x64)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x64)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r12);
    return rax;
}

u64 sub_14171C42C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x307501f8) = (u16)(((*(u16*)(rbx + 0x307501f8)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rax = (u64)((u64)(&g_rip_142802370));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)((u64)(&g_rip_142802398));
    return rax;
}

u64 sub_14171D370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 0x40));
    rax = F_1401FE190_sub_14171D370(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171D392;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171D392:;
    rdx = (u64)((u64)(&g_rip_142802480));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171D370(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14171DA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14171DA90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14171DA90(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x38) = (u16)(r15);
    { u16 _a = (u16)(*(u16*)(rbx + 0x40)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14171DABA;
    rax = (u64)(u32)(7ULL);
    goto L_14171DAC8;
    L_14171DABA:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    L_14171DAC8:;
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    rax = F_140990920_sub_14171DA90(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x10);
    rax = F_1404E0F60_sub_14171DA90(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x98));
    r14 = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    return rax;
}

u64 sub_14171DF40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x1d8) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rcx + 0x358));
    rax = (u64)(*(u16*)(rcx + 0x360));
    rbp = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14171DF9D;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_14171DF62:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_14171FC60_sub_14171DF40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171DF8F;
    rcx = (u64)(rdi);
    rax = F_14171F970_sub_14171DF40(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431AF820));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_142362720_sub_14171DF40(rcx, rdx, r8, r9);
    L_14171DF8F:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14171DF62;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_14171DF9D:;
    rcx = (u64)(*(u16*)(rsi + 0x300));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171DFB8;
    rax = F_141A4D110_sub_14171DF40(rcx, rdx, r8, r9);
    L_14171DFB8:;
    rcx = (u64)(rsi + 0x408);
    return rax;
}

u64 sub_14171E400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14171E42E;
    L_14171E410:;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(rsi);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rbp);
    rdx = (u64)(u32)((u32)(r14));
    rax = F_14171FA20_sub_14171E400(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14171E410;
    L_14171E42E:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14171E5CF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[4] = (u64)(*(u16*)(rcx + 0x1c0));
    xmm[3] = (u64)(xmm[4]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(rcx + 0x4b4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14171E750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xffULL)));
    zf = ((u8)((((u8)(rax)) & (0xffULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xffULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_1417200F0_sub_14171E750(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rbp);
    rcx = (u64)(rsi);
    rax = F_141720840_sub_14171E750(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140967C50_sub_14171E750(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_14097E1F0_sub_14171E750(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_140990920_sub_14171E750(rcx, rdx, r8, r9);
    rbx = (u64)(r14 + 0x358);
    rcx = (u64)(0x7fffffffffffffffULL);
    rax = (u64)(*(u16*)(rbx));
    rdi = (u64)(rsp + 0x90);
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14171ED00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x88);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x38);
    rcx = (u64)(r14);
    rdx = (u64)(rsp + 0x30);
    rax = F_1409870C0_sub_14171ED00(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rsp + 0x88));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14171F3D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x360));
    return rax;
}

u64 sub_14171F474(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_1427C4C18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x120) = (u16)(rbx);
    return rax;
}

u64 sub_14171F779(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C323C8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171F7A6;
    L_14171F790:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171F790;
    L_14171F7A6:;
    rcx = (u64)(r8*8);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)((u64)(&g_rip_142C323C8));
    return rax;
}

u64 sub_14171F7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx));
    rdi = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx + 8));
    r10 = (u64)(rax);
    r11 = (u64)(r9 + rcx*8);
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14171F803;
    L_14171F7F0:;
    rcx = (u64)(*(u16*)(r9));
    r9 = (u64)(((r9) + (8ULL)));
    zf = ((u64)(((r9) + (8ULL))) == 0); sf = ((u64)(((r9) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r10) = (u16)(rcx);
    r10 = (u64)(r10 + 8);
    { u64 _a = (u64)(r9), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14171F7F0;
    L_14171F803:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_14171F826;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142C323C8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14171F7D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    L_14171F826:;
    rax = (u64)(((rax) & (rsi)));
    zf = ((u64)(((rax) & (rsi))) == 0); sf = ((u64)(((rax) & (rsi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14171F970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_142802978));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1428029F8));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = F_14171FCF0_sub_14171F970(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171F9B2;
    rax = F_1405D8520_sub_14171F970(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(0ULL);
    L_14171F9B2:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171F9C0;
    rax = F_141A56630_sub_14171F970(rcx, rdx, r8, r9);
    L_14171F9C0:;
    rdi = (u64)(*(u16*)(rbx + 0xe0));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171F9EC;
    rcx = (u64)(rdi);
    rax = F_140A44CE0_sub_14171F970(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x90ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_14171F970(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0xe0) = (u16)(0ULL);
    L_14171F9EC:;
    rcx = (u64)(rbx + 0x28);
    *(u8*)(rbx + 0x90) = (u8)(0ULL);
    rax = F_1408F5C80_sub_14171F970(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    return rax;
}

u64 sub_14171FD60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_14095D700_sub_14171FD60(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142BB8424));
    return rax;
}

u64 sub_1417204A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(xmm[6]);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rax = F_141A55570_sub_1417204A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141A568D0_sub_1417204A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417204F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - (((u8)(rcx)) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141A575D0_sub_1417204F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141A570E0_sub_1417204F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(u32)(*(u8*)(rax + 0x2f1));
    rax = (u64)(u32)(*(u8*)(rax + 0x2f0));
    return rax;
}

u64 sub_1417207CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141317830_sub_1417207CB(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(0ULL);
    return rax;
}

u64 sub_141720870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141720EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14020AD90_sub_141720EF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x48));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405E6170_sub_141720EF0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x58)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141720F35;
    rcx = (u64)(*(u16*)(rbp - 0x68));
    rdx = (u64)((u64)(&g_rip_142BEC8E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141720EF0(rcx, rdx, r8, r9);
    goto L_141720F35;
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(r12);
    rcx = (u64)(r13);
    rax = F_1405D0CC0_sub_141720EF0(rcx, rdx, r8, r9);
    L_141720F35:;
    rcx = (u64)(r12);
    return rax;
}

u64 sub_141721430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x48));
    rax = F_1405CDE90_sub_141721430(rcx, rdx, r8, r9);
    *(u8*)(rsp + 0x5c) = (u8)(0ULL);
    r14 = (u64)((u64)(&g_rip_142802AF8));
    rdi = (u64)(((rdi) + (0xf0ULL)));
    zf = ((u64)(((rdi) + (0xf0ULL))) == 0); sf = ((u64)(((rdi) + (0xf0ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141721907(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142C1FA80));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141721907(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141722910(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140806F90_sub_141722910(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_141722B87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    return rax;
}

u64 sub_141722C09(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140815EF0_sub_141722C09(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x1c);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141722C09(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140815EF0_sub_141722C09(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xa0);
    rax = F_14022D4A0_sub_141722C09(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    return rax;
}

u64 sub_141722C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141722C7B;
    rax = (u64)(u32)(*(u8*)(rsi + 0x6c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141722C7B:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141722D8B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x88))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x88))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x88)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141722E25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140815EF0_sub_141722E25(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xc8);
    rax = F_14022D4A0_sub_141722E25(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    rcx = (u64)(*(u16*)(rdi + 0xc8));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141722E7D;
    rax = (u64)(u32)(*(u8*)(rsi + 0x84));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141722E7D:;
    rax = (u64)(u32)(*(u8*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141722E85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_141722E99(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x72) = (u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x72)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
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
    rax = F_140815EF0_sub_141722E99(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141722ED3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    rax = (u64)(u32)(*(u8*)(rcx + rdi - 0x1c));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0xb8036d4bULL);
    return rax;
}

u64 sub_141723015(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140806F90_sub_141723015(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x10);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141723015(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140806F90_sub_141723015(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_141723015(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723071;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723071:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14172307B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x40)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_14172308F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = F_140806F90_sub_14172308F(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_1417230E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14172316E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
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
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141723214(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_141723214(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    rcx = (u64)(*(u16*)(rdi + 0x78));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723254;
    rax = (u64)(u32)(*(u16*)(rsi + 0x54));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723254:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x58))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x58))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x58)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141723291(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140815EF0_sub_141723291(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 0x1c));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140806F90_sub_141723291(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417232D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rcx*4 - 0x80) = (u16)((*(u16*)(rbx + rcx*4 - 0x80)) - 1); zf = ((u16)(*(u16*)(rbx + rcx*4 - 0x80)) == 0);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    *(u16*)(rdi) = (u16)(*(u16*)(rsi));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(rdi - 0x10);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14172337B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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
    rax = F_140806F90_sub_14172337B(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x60));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return rax;
}

u64 sub_1417233C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140806F90_sub_1417233C9(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x10);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1417233C9(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140806F90_sub_1417233C9(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xa0);
    rax = F_14022D4A0_sub_1417233C9(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    return rax;
}

u64 sub_141723415(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x48c8148d48000000));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14172343A;
    rax = (u64)(u32)(*(u16*)(rsi + 0x6c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172343A:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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

u64 sub_141723471(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x38ULL)));
    zf = ((u8)((((u8)(rax)) + (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rax = (u64)(((rax) >> ((u8)(rcx))));
    zf = ((u64)(((rax) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rax) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14172355B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14080F6E0_sub_14172355B(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    return rax;
}

u64 sub_1417236FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x7e083c2) = (u16)((*(u16*)(rbx + 0x7e083c2)) - 1); zf = ((u16)(*(u16*)(rbx + 0x7e083c2)) == 0);
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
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
    return rax;
}

u64 sub_141723789(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rdi = (u64)(u32)(0x8d4cff0eULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x50);
    rax = F_14022D4A0_sub_141723789(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1417237D1;
    rax = (u64)(u32)(*(u16*)(rsi + 0x3c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417237D1:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141723830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14080F6E0_sub_141723830(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141723887(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x5b7401e9) = (u8)(((*(u8*)(rbx + 0x5b7401e9)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x5b7401e9)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x5b7401e9)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1417238A1;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417238A1:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    return rax;
}

u64 sub_1417238E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14080F6E0_sub_1417238E7(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    return rax;
}

u64 sub_141723921(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x48));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14080F6E0_sub_141723921(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141723921(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14080F6E0_sub_141723921(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0x78);
    rax = F_14022D4A0_sub_141723921(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x80));
    return rax;
}

u64 sub_1417239B1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = F_14080F6E0_sub_1417239B1(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14080F6E0_sub_1417239B1(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    return rax;
}

u64 sub_141723A11(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141723AA7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = F_14080F6E0_sub_141723AA7(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    return rax;
}

u64 sub_141723B2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rdi));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723B4E;
    rax = (u64)(u32)(*(u16*)(rsi + 0xc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723B4E:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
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
    return rax;
}

u64 sub_141723BD1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141723C14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    return rax;
}

u64 sub_141723C67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x50ULL)));
    zf = ((u8)((((u8)(rax)) & (0x50ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x50ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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
    rax = F_14080F6E0_sub_141723C67(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141723D31(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x70))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x70))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x70)))) >> (31)) & 1; of = 0;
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
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14080F6E0_sub_141723D31(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x10));
    return rax;
}

u64 sub_141723D86(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rsi)) + (cf ? 1 : 0)));
    xmm[0] = (u64)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(&g_rip_C6A1118C) = (u16)(((i32)(*(u16*)(&g_rip_C6A1118C)) >> (1ULL & 0x3F)));
    zf = ((u16)(((i32)(*(u16*)(&g_rip_C6A1118C)) >> (1ULL & 0x3F))) == 0); sf = ((u16)(((i32)(*(u16*)(&g_rip_C6A1118C)) >> (1ULL & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141723E27(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rbx));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rdx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rdx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rdx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_141723EAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x78));
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14080F6E0_sub_141723EAA(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141723EAA(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14080F6E0_sub_141723EAA(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xc8);
    return rax;
}

u64 sub_141723EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_14022D4A0_sub_141723EF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    rcx = (u64)(*(u16*)(rdi + 0xc8));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723F2B;
    xmm[0] = (u64)(*(u16*)(rsi + 0x84));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723F2B:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    return rax;
}

u64 sub_141723F4E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141724022(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x47) = (u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x47)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x8496) = (u8)(((*(u8*)(rbx + 0x8496)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x8496)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x8496)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rbp - 0x38) = (u8)(((*(u8*)(rbx + rbp - 0x38)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + rbp - 0x38)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + rbp - 0x38)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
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
    return rax;
}

u64 sub_141724075(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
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
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140806F90_sub_141724075(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x78));
    return rax;
}

u64 sub_141724139(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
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
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14172426E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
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
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14080F6E0_sub_14172426E(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    return rax;
}

u64 sub_14172432B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsi + 0x9c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141724380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdx));
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14080F6E0_sub_141724380(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_14172441F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rsi + 0xa0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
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
    return rax;
}

u64 sub_14172447D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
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
    rax = F_140806F90_sub_14172447D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x90));
    return rax;
}

u64 sub_141724550(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 4) = (u8)(((*(u8*)(rax + 4)) + ((u8)(rax)) + (cf ? 1 : 0)));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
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
    return rax;
}

u64 sub_14172467E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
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
    rax = F_140815EF0_sub_14172467E(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14172472B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0xf8));
    rcx = (u64)(*(u16*)(rdi + 0xf0));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_14172474E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)(0x40ULL);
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
    return rax;
}

u64 sub_141724793(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141724683_sub_141724793(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_141724793(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_14172488D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140806F90_sub_14172488D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141724998(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141724893_sub_141724998(rcx, rdx, r8, r9);
    rax = F_140806F90_sub_141724998(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141724A9D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax + rdi));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140815EF0_sub_141724A9D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141724BA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141724AA3_sub_141724BA8(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_141724BA8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141724CAD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xd0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xd0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0)))) >> (31)) & 1; of = 0;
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
    rax = F_140806F90_sub_141724CAD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141724DB8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141724CB3_sub_141724DB8(rcx, rdx, r8, r9);
    rax = F_140806F90_sub_141724DB8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141724EBD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0xcc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0xd0))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0xd0))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0xd0)))) >> (31)) & 1; of = 0;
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
    rax = F_140815EF0_sub_141724EBD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141724FC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141724EC3_sub_141724FC8(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_141724FC8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417250CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140815EF0_sub_1417250CD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1417251D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1417250D3_sub_1417251D8(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_1417251D8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417252DD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0xfc));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x100))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x100))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x100)))) >> (31)) & 1; of = 0;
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
    rax = F_140815EF0_sub_1417252DD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1417253E8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1417252E3_sub_1417253E8(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_1417253E8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417254ED(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0x114));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x118))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x118))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x118)))) >> (31)) & 1; of = 0;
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
    rax = F_140815EF0_sub_1417254ED(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1417255F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_1417254F3_sub_1417255F8(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_1417255F8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417256FD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0x12c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x130))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x130))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x130)))) >> (31)) & 1; of = 0;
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
    rax = F_140815EF0_sub_1417256FD(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141725808(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141725703_sub_141725808(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_141725808(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14172590D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0x144));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x148))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x148))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x148)))) >> (31)) & 1; of = 0;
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
    rax = F_140815EF0_sub_14172590D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141725A18(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141725913_sub_141725A18(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_141725A18(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141725B1D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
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
    rax = F_140815EF0_sub_141725B1D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141725C28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    return F_141725B23_sub_141725C28(rcx, rdx, r8, r9);
    rax = F_140815EF0_sub_141725C28(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141725DEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141722910_sub_141725DEE(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rax));
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(u32)((((u32)(rcx)) >> (1ULL)));
    zf = ((u32)((((u32)(rcx)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & (1ULL)));
    zf = ((u8)((((u8)(rcx)) & (1ULL))) == 0); sf = ((u8)((((u8)(rcx)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) >> (2ULL)));
    zf = ((u32)((((u32)(rdx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141725E03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14354DE0B_sub_141725E03(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x30) = (u8)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (1ULL)));
    zf = ((u8)((((u8)(rax)) & (1ULL))) == 0); sf = ((u8)((((u8)(rax)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u8*)(rbx + 0x31) = (u8)((u8)(rdx));
    *(u8*)(rbx + 0x32) = (u8)((u8)(rax));
    rax = F_1417232C0_sub_141725E03(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141725E34;
    rcx = (u64)(rdi);
    rax = F_1417232C0_sub_141725E03(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x34) = (u16)((u32)(rax));
    { u8 _a = (u8)(*(u8*)(rbx + 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141725E34;
    *(u8*)(rbx + 0x38) = (u8)(1ULL);
    L_141725E34:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141725E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    return rax;
}

u64 sub_141725FFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141726013(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(rbp + 0x33)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(rbp + 0x33)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(rbp + 0x33)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((0x15ULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((0x15ULL) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0x15de5ebULL)));
    zf = ((u32)((((u32)(rax)) | (0x15de5ebULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x15de5ebULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_140860660_sub_141726013(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_141726070));
    rcx = (u64)((u64)(&g_rip_142D06510));
    rax = F_140860660_sub_141726013(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_141726070));
    return rax;
}

u64 sub_141726048(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D07E40));
    rax = F_140860660_sub_141726048(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_141726070));
    rcx = (u64)((u64)(&g_rip_142D03E50));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1417267C4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)((long long)(short)(*(u16*)(r10)));
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    rbx = (u64)((u64)(&g_rip_1425E1615));
    return rax;
}

u64 sub_141726811(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141726F30_sub_141726811(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x88));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141726AA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(rdx);
    rax = (u64)((u64)(&g_rip_142802C30));
    rdx = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142BB8430));
    return rax;
}

u64 sub_141726C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 + 0x44ea75c0) = (u16)((*(u16*)(r13 + 0x44ea75c0)) + 1); zf = ((u16)(*(u16*)(r13 + 0x44ea75c0)) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsp));
    return rax;
}

u64 sub_141727265(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1417261F0_sub_141727265(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(r14)));
    rbx = (u64)((u64)(&g_rip_1425E1615));
    rbp = (u64)(u32)((u32)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14172727E;
    rbx = (u64)(r14 + rcx);
    L_14172727E:;
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_141670510_sub_141727265(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbp));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    return rax;
}

u64 sub_141727633(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    rsi = (u64)(rcx);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_141727620_sub_141727633(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C323F8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_141727680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_1403E1C60_sub_141727680(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rax));
    xmm[1] = (u64)(0);
    rcx = (u64)(rbx);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    rax = F_14058F7F0_sub_141727680(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    return rax;
}

u64 sub_1417276A3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141727970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((*(u8*)(rax - 0x73)) - 1); zf = ((u8)(*(u8*)(rax - 0x73)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (0xfc6aa8ULL)));
    zf = ((u32)((((u32)(rax)) + (0xfc6aa8ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfc6aa8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)((u64)(&g_rip_1426EE3E8));
    if (zf) { rcx = (u64)(rax); }
    return rax;
}

u64 sub_141727F20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)((((u8)(*(u8*)(rax - 0x77)) >> ((0x5cULL) & 7)) | ((u8)(*(u8*)(rax - 0x77)) << ((8 - ((0x5cULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_141727F20(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rsi = (u64)(rax);
    rax = F_14058F100_sub_141727F20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141727F5C;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rdi);
    rax = F_1405905C0_sub_141727F20(rcx, rdx, r8, r9);
    rbx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    goto L_141727F5E;
    L_141727F5C:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141727F5E:;
    rdx = (u64)(u32)(3ULL);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rcx = (u64)(rdi);
    rax = F_14058F100_sub_141727F20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141727F88;
    rdx = (u64)(u32)(3ULL);
    rcx = (u64)(rdi);
    rax = F_1405905C0_sub_141727F20(rcx, rdx, r8, r9);
    rbp = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    goto L_141727F8A;
    L_141727F88:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141727F8A:;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rdi);
    rax = F_140590440_sub_141727F20(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_141A5D2E0_sub_141727F20(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141728010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rsi = (u64)(rcx);
    rax = F_140590440_sub_141728010(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rax = F_1406D4B80_sub_141728010(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u8*)(rax + 2));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u8*)(rax + 1));
    r9 = (u64)(rax + 2);
    r10 = (u64)(u32)(*(u8*)(rax));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) goto L_14172805E;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(u32)((u32)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)(((sf != of) ? 1 : 0));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141728068;
    L_14172805E:;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(r10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(rax);
    if ((sf != of)) { rcx = (u64)(r9); }
    L_141728068:;
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rcx)));
    rdx = (u64)(u32)((u8)(rbx));
    rax = F_141A5D2E0_sub_141728010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141728726(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbx = (u64)(rcx + 0x10);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x48) = (u16)(r14);
    r14 = (u64)(0x800000000000000fULL);
    L_141728745:;
    rdi = (u64)(rbx - 0x10);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14172877E;
    xmm[0] = (u64)(0);
    rax = (u64)(rbx + 8);
    *(u16*)(rdi) = (u16)(xmm[0]);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(r14);
    rax = F_1401FE710_sub_141728726(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rbx - 8) = (u16)(rbp);
    *(u16*)(rbx + 0x18) = (u16)((u16)(rbp));
    L_14172877E:;
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141728745;
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141728A20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) - (0x5a2361c5ULL)));
    zf = ((u32)((u32)(rbx)) == (u32)(0x5a2361c5ULL)); cf = ((u32)((u32)(rbx)) < (u32)(0x5a2361c5ULL)); sf = ((u32)((((u32)(rbx)) - (0x5a2361c5ULL))) >> (31)) & 1; of = 0;
    rax = F_14173690D_sub_141728A20(rcx, rdx, r8, r9);
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = F_14172A1DD_sub_141728A20(rcx, rdx, r8, r9);
    rax = F_141730322_sub_141728A20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14173D740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 0x20));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14173D766;
    rsi = (u64)(u32)(1ULL);
    goto L_14173D76A;
    L_14173D766:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173D78F;
    L_14173D76A:;
    rax = (u64)(0x7ffffffffffffffULL);
    r8 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(((r8) & (rax)));
    zf = ((u64)(((r8) & (rax))) == 0); sf = ((u64)(((r8) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14173D740(rcx, rdx, r8, r9);
    L_14173D78F:;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x18) = (u16)((u32)(rax));
    rax = F_14173E560_sub_14173D740(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)((u32)(rax));
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) << (5ULL)));
    zf = ((u64)(((r8) << (5ULL))) == 0); sf = ((u64)(((r8) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r8 + rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14173D7F0;
    L_14173D7D0:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(rdi + 0x20);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14173D7D0;
    rax = (u64)(u32)(*(u16*)(rbx));
    L_14173D7F0:;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x20));
    rdi = (u64)(r8 + rbx);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rsi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rbp)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    *(u16*)(rbx) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx);
    rax = F_14173E560_sub_14173D740(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(((rcx) << (5ULL)));
    zf = ((u64)(((rcx) << (5ULL))) == 0); sf = ((u64)(((rcx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(rbx + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rbx + 8)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14173D850;
    L_14173D830:;
    xmm[0] = (u64)(*(u16*)(rdi));
    rax = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdi + 0x10));
    rdi = (u64)(rdi + 0x20);
    *(u16*)(rax) = (u16)(xmm[0]);
    *(u16*)(rax + 0x10) = (u16)(xmm[1]);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14173D830;
    rax = (u64)(u32)(*(u16*)(rbx));
    L_14173D850:;
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rbx) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x20) = (u16)(0xffffffffULL);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(*(u16*)(rcx + 0x20));
    rdi = (u64)(rcx);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_14173D896;
    rsi = (u64)(u32)(4ULL);
    goto L_14173D89A;
    L_14173D896:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173D8AE;
    L_14173D89A:;
    r8 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_14173D740(rcx, rdx, r8, r9);
    L_14173D8AE:;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(rsp + 0x20);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    rax = F_14173E670_sub_14173D740(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(u32)(*(u16*)(rdi));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(u32)((u32)(rsi));
    r9 = (u64)(rax*8);
    r8 = (u64)(r9 + rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14173D908;
    L_14173D8F0:;
    rax = (u64)(*(u16*)(rbx));
    rbx = (u64)(rbx + 8);
    rcx = (u64)(rdx);
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    L_14173D904:;
    if (!zf) goto L_14173D8F0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    L_14173D908:;
    rbp = (u64)(u32)(*(u16*)(rdi + 0x20));
    rax = (u64)(u32)(rcx + rsi);
    r8 = (u64)(*(u16*)(rsp + 0x48));
    L_14173D913:;
    rbx = (u64)(r9 + rdi);
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rsi))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rsi))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rsi))); sf = ((u32)((((u32)(rbp)) - ((u32)(rsi)))) >> (31)) & 1; of = 0;
    *(u16*)(rdi) = (u16)((u32)(rax));
    rdx = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rdi);
    rax = F_14173E670_sub_14173D740(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rax + rdx*8);
    r8 = (u64)(rax + rbp*8);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14173D958;
    L_14173D940:;
    rcx = (u64)(*(u16*)(rbx));
    rbx = (u64)(rbx + 8);
    rdx = (u64)(rax);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14173D940;
    rdx = (u64)(u32)(*(u16*)(rdi));
    L_14173D958:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(u32)(rdx + rbp);
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x20) = (u16)(0xffffffffULL);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if (!zf) goto L_14173D904;
    if (!zf) goto L_14173D913;
    rdi = (u64)(u32)(0xe61be93bULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsp = (u64)(u32)(((u32)(rsp)) - 1); zf = ((u32)((u32)(rsp)) == 0);
    return rax;
}

u64 sub_14173DD70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(&g_rip_1431AF878) = (u16)(rdx);
    return rax;
}

u64 sub_14173E050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u8*)(&g_rip_1431AF899) = (u8)((zf ? 1 : 0));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)(*(u16*)(rax));
    *(u16*)(&g_rip_1431AF888) = (u16)(rdx);
    rdx = (u64)(u32)(2ULL);
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0xc));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14173E1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_14173DA50));
    rdx = (u64)(u32)(0x10ULL);
    *(u16*)(&g_rip_142F2FB80) = (u16)(rax);
    r8 = (u64)((u64)(&g_rip_1428035C8));
    rax = (u64)((u64)(&g_rip_14173DDD0));
    *(u16*)(&g_rip_142F2FBD0) = (u16)(rax);
    rcx = (u64)((u64)(&g_rip_142BB86D0));
    rax = (u64)((u64)(&g_rip_14173E050));
    *(u16*)(&g_rip_142F2FCF0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14173DD70));
    *(u16*)(&g_rip_142F2FC18) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14173E150));
    *(u16*)(&g_rip_142F2E4E0) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14173E010));
    *(u16*)(&g_rip_142F2FD30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14173DF90));
    *(u16*)(&g_rip_142F2FD68) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14173E0C0));
    return rax;
}

u64 sub_14173E960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rbx));
    rax = F_141742790_sub_14173E960(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbx));
    r9 = (u64)(u32)(rbx + 1);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rbx));
    rdx = (u64)(rdi);
    rcx = (u64)(rsp + 0x48);
    return rax;
}

u64 sub_14173EB67(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(rdx));
    return rax;
}

u64 sub_14173ECE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x28) = (u16)(0xb5eULL);
    rdi = (u64)(rbp + 0x18);
    rax = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x28));
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x28));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x28));
    *(u16*)(rbp + 0x28) = (u16)(rax);
    *(u16*)(rbp + 0x30) = (u16)(0xfffffffffffffb5eULL);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    *(u16*)(rbp + 0x30) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x30));
    rax = (u64)(((rax) + (0x27eULL)));
    zf = ((u64)(((rax) + (0x27eULL))) == 0); sf = ((u64)(((rax) + (0x27eULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(rax);
    return rax;
}

u64 F_141701CBC_sub_141701D15(u64, u64, u64, u64);
u64 F_141701D4C_sub_141701D15(u64, u64, u64, u64);
u64 F_141702E5B_sub_141702E40(u64, u64, u64, u64);
u64 F_1424DE330_sub_141702E40(u64, u64, u64, u64);
extern u8 g_rip_14276F590;
extern u8 g_rip_1427BCC44;
extern u8 g_rip_1431AF788;
u64 F_1408E3EE0_sub_141702F10(u64, u64, u64, u64);
u64 F_141702FEC_sub_141702F10(u64, u64, u64, u64);
u64 F_14170353B_sub_141702F10(u64, u64, u64, u64);
extern u8 g_rip_142800FAC;
u64 F_14170312C_sub_141703080(u64, u64, u64, u64);
u64 F_1408E3EE0_sub_141703130(u64, u64, u64, u64);
u64 F_141703090_sub_141703130(u64, u64, u64, u64);
extern u8 g_rip_1425FA430;
extern u8 g_rip_14276FBD4;
extern u8 g_rip_142800FC0;
extern u8 g_rip_142800FC1;
extern u8 g_rip_142C1F9F8;
extern u8 g_rip_142C1F9F9;
extern u8 g_rip_1431AF760;
u64 F_14020ACA0_sub_141703210(u64, u64, u64, u64);
u64 F_14050E884_sub_141703210(u64, u64, u64, u64);
u64 F_1408CA9B0_sub_141703210(u64, u64, u64, u64);
u64 F_1408E3EE0_sub_141703210(u64, u64, u64, u64);
u64 F_1408EB060_sub_141703210(u64, u64, u64, u64);
u64 F_1408F0490_sub_141703210(u64, u64, u64, u64);
u64 F_140A420E0_sub_141703210(u64, u64, u64, u64);
u64 F_1417031E0_sub_141703210(u64, u64, u64, u64);
u64 F_141704D60_sub_141703210(u64, u64, u64, u64);
u64 F_1423635C0_sub_141703210(u64, u64, u64, u64);
u64 F_142363660_sub_141703210(u64, u64, u64, u64);
u64 F_14243EBB0_sub_141703210(u64, u64, u64, u64);
u64 F_14243EC00_sub_141703210(u64, u64, u64, u64);
u64 F_1424DD620_sub_141703210(u64, u64, u64, u64);
u64 F_141703A80_sub_1417039A0(u64, u64, u64, u64);
u64 F_141703A87_sub_1417039A0(u64, u64, u64, u64);
u64 F_1417036B0_sub_141703B30(u64, u64, u64, u64);
u64 F_141703B6C_sub_141703B30(u64, u64, u64, u64);
u64 F_141703C75_sub_141703B30(u64, u64, u64, u64);
u64 F_141703C7A_sub_141703B30(u64, u64, u64, u64);
extern u8 g_rip_1428009B8;
u64 F_141703F18_sub_141703E40(u64, u64, u64, u64);
u64 F_141704076_sub_141703E40(u64, u64, u64, u64);
u64 F_14170416D_sub_141704130(u64, u64, u64, u64);
u64 F_141704176_sub_141704130(u64, u64, u64, u64);
u64 F_141704205_sub_1417041D0(u64, u64, u64, u64);
u64 F_1419E2E90_sub_1417041D0(u64, u64, u64, u64);
extern u8 g_rip_142800AB0;
extern u8 g_rip_142800AD0;
extern u8 g_rip_142800C80;
extern u8 g_rip_142800C81;
extern u8 g_rip_1431AF738;
u64 F_14020ACA0_sub_141704740(u64, u64, u64, u64);
u64 F_141703B30_sub_141704740(u64, u64, u64, u64);
u64 F_1417047F5_sub_141704740(u64, u64, u64, u64);
u64 F_14170485F_sub_141704740(u64, u64, u64, u64);
u64 F_141705660_sub_141704740(u64, u64, u64, u64);
extern u8 g_rip_1425F3668;
extern u8 g_rip_142800A40;
extern u8 g_rip_142800A80;
extern u8 g_rip_142BB7EC0;
extern u8 g_rip_142D1E318;
extern u8 g_rip_1431AF5E0;
extern u8 g_rip_1431AF6F0;
u64 F_140209E60_sub_141704890(u64, u64, u64, u64);
u64 F_140211050_sub_141704890(u64, u64, u64, u64);
u64 F_1402A4040_sub_141704890(u64, u64, u64, u64);
u64 F_1402BC910_sub_141704890(u64, u64, u64, u64);
u64 F_1405B88B0_sub_141704890(u64, u64, u64, u64);
u64 F_1405B8B60_sub_141704890(u64, u64, u64, u64);
u64 F_1405B8C70_sub_141704890(u64, u64, u64, u64);
u64 F_1405B9030_sub_141704890(u64, u64, u64, u64);
u64 F_1408EB060_sub_141704890(u64, u64, u64, u64);
u64 F_140A53F10_sub_141704890(u64, u64, u64, u64);
u64 F_141042130_sub_141704890(u64, u64, u64, u64);
u64 F_1416FEFA0_sub_141704890(u64, u64, u64, u64);
u64 F_141702C80_sub_141704890(u64, u64, u64, u64);
u64 F_1417036B0_sub_141704890(u64, u64, u64, u64);
u64 F_141703AC0_sub_141704890(u64, u64, u64, u64);
u64 F_141704BEA_sub_141704890(u64, u64, u64, u64);
u64 F_141704BF3_sub_141704890(u64, u64, u64, u64);
u64 F_141C50240_sub_141704890(u64, u64, u64, u64);
u64 F_1405B8210_sub_141704C10(u64, u64, u64, u64);
u64 F_141704C86_sub_141704C10(u64, u64, u64, u64);
u64 F_141704C93_sub_141704C10(u64, u64, u64, u64);
extern u8 g_rip_1425E229C;
extern u8 g_rip_1426C68D0;
extern u8 g_rip_1431AF790;
u64 F_141705165_sub_141705010(u64, u64, u64, u64);
extern u8 g_rip_142777200;
extern u8 g_rip_142800FA0;
extern u8 g_rip_142800FA2;
extern u8 g_rip_142800FA4;
extern u8 g_rip_1431AF798;
u64 F_141705165_sub_1417050B0(u64, u64, u64, u64);
u64 F_1417036B0_sub_141705580(u64, u64, u64, u64);
u64 F_141705629_sub_141705580(u64, u64, u64, u64);
u64 F_1417059F0_sub_141705A60(u64, u64, u64, u64);
u64 F_1423635C0_sub_141705A60(u64, u64, u64, u64);
u64 F_142363660_sub_141705A60(u64, u64, u64, u64);
u64 F_1424384F0_sub_141705A60(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141705A9F(u64, u64, u64, u64);
u64 F_141705660_sub_141705A9F(u64, u64, u64, u64);
u64 F_141705B35_sub_141705A9F(u64, u64, u64, u64);
u64 F_141705B87_sub_141705A9F(u64, u64, u64, u64);
extern u8 g_rip_142800EF8;
u64 F_140211050_sub_141705B30(u64, u64, u64, u64);
u64 F_141705B79_sub_141705B30(u64, u64, u64, u64);
extern u8 g_rip_1400C1534;
u64 F_141710880_sub_14171082D(u64, u64, u64, u64);
extern u8 g_rip_1431AF7C0;
extern u8 g_rip_1431AF7C4;
u64 F_1404FDBDC_sub_1417178DE(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_1417178DE(u64, u64, u64, u64);
u64 F_1417178D7_sub_1417178DE(u64, u64, u64, u64);
extern u8 g_rip_142CBA0E0;
extern u8 g_rip_142D1E468;
extern u8 g_rip_142D1E46C;
extern u8 g_rip_142D1E470;
extern u8 g_rip_142D1E474;
extern u8 g_rip_142D27290;
extern u8 g_rip_142D27294;
u64 F_1417178B0_sub_1417179E0(u64, u64, u64, u64);
u64 F_141717AB8_sub_1417179E0(u64, u64, u64, u64);
u64 F_141717AF6_sub_1417179E0(u64, u64, u64, u64);
u64 F_141717B34_sub_1417179E0(u64, u64, u64, u64);
extern u8 g_rip_14276F280;
extern u8 g_rip_14276F288;
extern u8 g_rip_142777228;
extern u8 g_rip_142801020;
u64 F_14050E884_sub_141717B90(u64, u64, u64, u64);
u64 F_1413EA310_sub_141717B90(u64, u64, u64, u64);
u64 F_141484370_sub_141717B90(u64, u64, u64, u64);
u64 F_141717C53_sub_141717B90(u64, u64, u64, u64);
u64 F_142446310_sub_141717B90(u64, u64, u64, u64);
u64 F_14130E400_sub_141717CC0(u64, u64, u64, u64);
u64 F_141314B80_sub_141717CC0(u64, u64, u64, u64);
u64 F_141319A10_sub_141717CC0(u64, u64, u64, u64);
u64 F_141717D1A_sub_141717CC0(u64, u64, u64, u64);
u64 F_141717D6C_sub_141717CC0(u64, u64, u64, u64);
u64 F_141A569A0_sub_141718060(u64, u64, u64, u64);
u64 F_141717040_sub_141718770(u64, u64, u64, u64);
extern u8 g_rip_142CCEE50;
u64 F_1405CBD20_sub_141718900(u64, u64, u64, u64);
u64 F_1405D0B50_sub_141718900(u64, u64, u64, u64);
u64 F_1405D8520_sub_141718900(u64, u64, u64, u64);
u64 F_1405DBEB0_sub_141718900(u64, u64, u64, u64);
u64 F_140709280_sub_141718900(u64, u64, u64, u64);
u64 F_1407094F0_sub_141718900(u64, u64, u64, u64);
u64 F_140709510_sub_141718900(u64, u64, u64, u64);
u64 F_1408634B0_sub_141718900(u64, u64, u64, u64);
u64 F_141718C16_sub_141718900(u64, u64, u64, u64);
u64 F_141718E12_sub_141718900(u64, u64, u64, u64);
u64 F_141718E2A_sub_141718900(u64, u64, u64, u64);
u64 F_141A552D0_sub_141718900(u64, u64, u64, u64);
u64 F_142446110_sub_141718900(u64, u64, u64, u64);
extern u8 g_rip_142CD2AF8;
u64 F_140238250_sub_1417189E0(u64, u64, u64, u64);
u64 F_1405C3860_sub_1417189E0(u64, u64, u64, u64);
u64 F_1405CBD20_sub_1417189E0(u64, u64, u64, u64);
u64 F_1405E1A20_sub_1417189E0(u64, u64, u64, u64);
u64 F_1405F1B90_sub_1417189E0(u64, u64, u64, u64);
u64 F_141718B92_sub_1417189E0(u64, u64, u64, u64);
u64 F_141A55350_sub_1417189E0(u64, u64, u64, u64);
u64 F_141718AC0_sub_141718B40(u64, u64, u64, u64);
u64 F_141718B89_sub_141718B40(u64, u64, u64, u64);
extern u8 g_rip_1425E6A50;
u64 F_14020AD90_sub_141718B90(u64, u64, u64, u64);
u64 F_1405D0CC0_sub_141718B90(u64, u64, u64, u64);
u64 F_1405DBEB0_sub_141718B90(u64, u64, u64, u64);
u64 F_1405E6170_sub_141718B90(u64, u64, u64, u64);
u64 F_140709280_sub_141718B90(u64, u64, u64, u64);
u64 F_1407094F0_sub_141718B90(u64, u64, u64, u64);
u64 F_140709510_sub_141718B90(u64, u64, u64, u64);
u64 F_141718D0D_sub_141718B90(u64, u64, u64, u64);
u64 F_141718D0F_sub_141718B90(u64, u64, u64, u64);
u64 F_141A552D0_sub_141718B90(u64, u64, u64, u64);
u64 F_141A55370_sub_141718B90(u64, u64, u64, u64);
u64 F_142446110_sub_141718B90(u64, u64, u64, u64);
u64 F_141718D47_sub_141718CE0(u64, u64, u64, u64);
u64 F_141A56630_sub_141718CE0(u64, u64, u64, u64);
u64 F_141A569A0_sub_141718CE0(u64, u64, u64, u64);
u64 F_1405C38F0_sub_1417190D0(u64, u64, u64, u64);
u64 F_1405C41A0_sub_1417190D0(u64, u64, u64, u64);
u64 F_141250BD0_sub_1417190D0(u64, u64, u64, u64);
u64 F_1412686F0_sub_1417190D0(u64, u64, u64, u64);
u64 F_14171920B_sub_1417190D0(u64, u64, u64, u64);
u64 F_14171943C_sub_1417190D0(u64, u64, u64, u64);
extern u8 g_rip_142BE6BE0;
u64 F_14020AD90_sub_1417191A8(u64, u64, u64, u64);
u64 F_1406012D0_sub_1417191A8(u64, u64, u64, u64);
u64 F_1412509C0_sub_1417191A8(u64, u64, u64, u64);
u64 F_1417193F6_sub_14171922A(u64, u64, u64, u64);
u64 F_1405D0B50_sub_1417192A0(u64, u64, u64, u64);
u64 F_1405E1A20_sub_1417192A0(u64, u64, u64, u64);
u64 F_1405F1B90_sub_1417192A0(u64, u64, u64, u64);
u64 F_1412469F0_sub_1417192A0(u64, u64, u64, u64);
u64 F_14171933E_sub_1417192A0(u64, u64, u64, u64);
u64 F_1405CF670_sub_1417192F7(u64, u64, u64, u64);
u64 F_1405E6170_sub_1417192F7(u64, u64, u64, u64);
u64 F_1407E4860_sub_1417192F7(u64, u64, u64, u64);
u64 F_1407E4A60_sub_1417192F7(u64, u64, u64, u64);
u64 F_140884B80_sub_1417192F7(u64, u64, u64, u64);
u64 F_14140C3C0_sub_1417192F7(u64, u64, u64, u64);
u64 F_1417192D2_sub_1417192F7(u64, u64, u64, u64);
u64 F_141A56630_sub_1417192F7(u64, u64, u64, u64);
u64 F_141A569A0_sub_1417192F7(u64, u64, u64, u64);
extern u8 g_rip_142CD0970;
u64 F_14070CD80_sub_141719473(u64, u64, u64, u64);
u64 F_1408634B0_sub_141719473(u64, u64, u64, u64);
u64 F_14171941C_sub_141719473(u64, u64, u64, u64);
u64 F_14171958E_sub_141719473(u64, u64, u64, u64);
u64 F_141719589_sub_1417194B5(u64, u64, u64, u64);
u64 F_1405C85F0_sub_141719634(u64, u64, u64, u64);
u64 F_1405CCD70_sub_141719634(u64, u64, u64, u64);
u64 F_1405D6510_sub_141719634(u64, u64, u64, u64);
u64 F_1405DE4F0_sub_141719634(u64, u64, u64, u64);
u64 F_1405DE540_sub_141719634(u64, u64, u64, u64);
u64 F_1405E64C0_sub_141719634(u64, u64, u64, u64);
u64 F_1405E66A0_sub_141719634(u64, u64, u64, u64);
u64 F_141484370_sub_141719634(u64, u64, u64, u64);
u64 F_1417188E0_sub_141719634(u64, u64, u64, u64);
u64 F_14171981E_sub_141719634(u64, u64, u64, u64);
u64 F_141719832_sub_141719634(u64, u64, u64, u64);
u64 F_141719879_sub_141719634(u64, u64, u64, u64);
u64 F_142529ED0_sub_141719634(u64, u64, u64, u64);
u64 F_141718160_sub_141719821(u64, u64, u64, u64);
u64 F_141719856_sub_141719821(u64, u64, u64, u64);
u64 F_141719879_sub_141719821(u64, u64, u64, u64);
extern u8 g_rip_142C215A1;
u64 F_141719B83_sub_141719A30(u64, u64, u64, u64);
u64 F_141719BB3_sub_141719A30(u64, u64, u64, u64);
u64 F_1401FE820_sub_141719E50(u64, u64, u64, u64);
u64 F_141719A30_sub_141719E50(u64, u64, u64, u64);
u64 F_141719E70_sub_141719E50(u64, u64, u64, u64);
extern u8 g_rip_142801B40;
extern u8 g_rip_142BB8118;
u64 F_1405905C0_sub_14171A380(u64, u64, u64, u64);
u64 F_140591120_sub_14171A380(u64, u64, u64, u64);
u64 F_14171A3DD_sub_14171A380(u64, u64, u64, u64);
u64 F_14171A3E5_sub_14171A380(u64, u64, u64, u64);
extern u8 g_rip_142801CC0;
extern u8 g_rip_142BB8150;
extern u8 g_rip_142BB8158;
u64 F_14171A69F_sub_14171A640(u64, u64, u64, u64);
u64 F_14171A6F5_sub_14171A640(u64, u64, u64, u64);
u64 F_14171A6EB_sub_14171A6AB(u64, u64, u64, u64);
extern u8 g_rip_142801E80;
extern u8 g_rip_142BB8168;
u64 F_14171AAB0_sub_14171AA90(u64, u64, u64, u64);
u64 F_14050E884_sub_14171ACFB(u64, u64, u64, u64);
u64 F_14058F540_sub_14171ACFB(u64, u64, u64, u64);
u64 F_1409815D0_sub_14171ACFB(u64, u64, u64, u64);
u64 F_14171AD4F_sub_14171ACFB(u64, u64, u64, u64);
extern u8 g_rip_142801FB8;
extern u8 g_rip_142BB81D8;
u64 F_140591120_sub_14171AE70(u64, u64, u64, u64);
u64 F_14171AE96_sub_14171AE70(u64, u64, u64, u64);
extern u8 g_rip_142BB8210;
u64 F_1401FE190_sub_14171AE90(u64, u64, u64, u64);
u64 F_140981690_sub_14171AE90(u64, u64, u64, u64);
u64 F_14171AEEB_sub_14171AE90(u64, u64, u64, u64);
extern u8 g_rip_1425F0FF0;
u64 F_14171B60B_sub_14171B590(u64, u64, u64, u64);
u64 F_1402A7F00_sub_14171B610(u64, u64, u64, u64);
u64 F_14171B655_sub_14171B610(u64, u64, u64, u64);
u64 F_14171BAC2_sub_14171B6C0(u64, u64, u64, u64);
extern u8 g_rip_1428024D0;
u64 F_1401FE710_sub_14171B720(u64, u64, u64, u64);
u64 F_14023BCF0_sub_14171B720(u64, u64, u64, u64);
u64 F_14171B79D_sub_14171B720(u64, u64, u64, u64);
u64 F_14171B7DD_sub_14171B720(u64, u64, u64, u64);
u64 F_14171B86F_sub_14171B720(u64, u64, u64, u64);
u64 F_14171C410_sub_14171B720(u64, u64, u64, u64);
u64 F_1401FE710_sub_14171B7D0(u64, u64, u64, u64);
u64 F_14171B80E_sub_14171B7D0(u64, u64, u64, u64);
u64 F_14171B87B_sub_14171B7D0(u64, u64, u64, u64);
extern u8 g_rip_1428025DC;
u64 F_14171BECF_sub_14171BE48(u64, u64, u64, u64);
u64 F_14171C02C_sub_14171BE48(u64, u64, u64, u64);
u64 F_14171C1B9_sub_14171C171(u64, u64, u64, u64);
u64 F_14171C1DD_sub_14171C171(u64, u64, u64, u64);
extern u8 g_rip_142802470;
u64 F_1401FE190_sub_14171C470(u64, u64, u64, u64);
u64 F_140981690_sub_14171C470(u64, u64, u64, u64);
u64 F_14171C4D5_sub_14171C470(u64, u64, u64, u64);
u64 F_14171C5B7_sub_14171C470(u64, u64, u64, u64);
u64 F_14171C522_sub_14171C4D0(u64, u64, u64, u64);
u64 F_14171C5A4_sub_14171C4D0(u64, u64, u64, u64);
u64 F_14171C59A_sub_14171C56D(u64, u64, u64, u64);
extern u8 g_rip_142735618;
u64 F_1401FE190_sub_14171C6DE(u64, u64, u64, u64);
u64 F_140981690_sub_14171C6DE(u64, u64, u64, u64);
u64 F_14171C75D_sub_14171C6DE(u64, u64, u64, u64);
u64 F_14171C7CB_sub_14171C6DE(u64, u64, u64, u64);
u64 F_14171C7DE_sub_14171C6DE(u64, u64, u64, u64);
u64 F_14171C7A9_sub_14171C760(u64, u64, u64, u64);
u64 F_14171C7CB_sub_14171C760(u64, u64, u64, u64);
u64 F_14171C9E2_sub_14171C850(u64, u64, u64, u64);
u64 F_14171C89F_sub_14171C870(u64, u64, u64, u64);
u64 F_14171C8B5_sub_14171C870(u64, u64, u64, u64);
u64 F_14171C9E2_sub_14171C870(u64, u64, u64, u64);
u64 F_14171C95D_sub_14171C922(u64, u64, u64, u64);
u64 F_14171C9CA_sub_14171C922(u64, u64, u64, u64);
u64 F_14171C9C4_sub_14171C94E(u64, u64, u64, u64);
u64 F_14171C9CA_sub_14171C94E(u64, u64, u64, u64);
u64 F_14171C9B0_sub_14171C9B7(u64, u64, u64, u64);
u64 F_14171C9CA_sub_14171C9B7(u64, u64, u64, u64);
u64 F_14171CBF6_sub_14171CBDE(u64, u64, u64, u64);
u64 F_14171CC9F_sub_14171CC50(u64, u64, u64, u64);
u64 F_14171CCA2_sub_14171CC50(u64, u64, u64, u64);
u64 F_14050E884_sub_14171CC84(u64, u64, u64, u64);
u64 F_14171CC80_sub_14171CC84(u64, u64, u64, u64);
u64 F_14050E884_sub_14171CD88(u64, u64, u64, u64);
u64 F_1409815D0_sub_14171CD88(u64, u64, u64, u64);
u64 F_1401FE190_sub_14171CE40(u64, u64, u64, u64);
u64 F_140981690_sub_14171CE40(u64, u64, u64, u64);
u64 F_14171CEA8_sub_14171CE40(u64, u64, u64, u64);
extern u8 g_rip_142BB80E8;
u64 F_140209E60_sub_14171D050(u64, u64, u64, u64);
u64 F_14020AD90_sub_14171D050(u64, u64, u64, u64);
u64 F_140981D50_sub_14171D050(u64, u64, u64, u64);
u64 F_140981E20_sub_14171D050(u64, u64, u64, u64);
u64 F_14171D0C2_sub_14171D050(u64, u64, u64, u64);
extern u8 g_rip_142BB8228;
u64 F_1401FE710_sub_14171D240(u64, u64, u64, u64);
u64 F_1409918F0_sub_14171D240(u64, u64, u64, u64);
u64 F_14171D2E7_sub_14171D240(u64, u64, u64, u64);
u64 F_14171D332_sub_14171D240(u64, u64, u64, u64);
u64 F_142363200_sub_14171D240(u64, u64, u64, u64);
u64 F_14171D3D1_sub_14171D3B0(u64, u64, u64, u64);
u64 F_1401FE190_sub_14171D446(u64, u64, u64, u64);
u64 F_140981690_sub_14171D446(u64, u64, u64, u64);
u64 F_14171D440_sub_14171D446(u64, u64, u64, u64);
u64 F_1401FE190_sub_14171D600(u64, u64, u64, u64);
u64 F_14171D661_sub_14171D600(u64, u64, u64, u64);
extern u8 g_rip_1428023D0;
extern u8 g_rip_1428023D1;
u64 F_1401FE710_sub_14171D960(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14171D960(u64, u64, u64, u64);
u64 F_14171D9F7_sub_14171D960(u64, u64, u64, u64);
extern u8 g_rip_143170652;
u64 F_142524380_sub_14171DBE0(u64, u64, u64, u64);
extern u8 g_rip_1428028E8;
u64 F_14020AD90_sub_14171E200(u64, u64, u64, u64);
u64 F_1408E7DA0_sub_14171E200(u64, u64, u64, u64);
u64 F_14114FE90_sub_14171E200(u64, u64, u64, u64);
u64 F_14171E329_sub_14171E200(u64, u64, u64, u64);
u64 F_14171E336_sub_14171E200(u64, u64, u64, u64);
u64 F_14171F970_sub_14171E200(u64, u64, u64, u64);
u64 F_14171FC60_sub_14171E200(u64, u64, u64, u64);
u64 F_141A4D110_sub_14171E200(u64, u64, u64, u64);
u64 F_142362720_sub_14171E200(u64, u64, u64, u64);
u64 F_14171E3A5_sub_14171E35D(u64, u64, u64, u64);
u64 F_14171F970_sub_14171E35D(u64, u64, u64, u64);
u64 F_142362720_sub_14171E35D(u64, u64, u64, u64);
extern u8 g_rip_142C32398;
u64 F_14171E6AC_sub_14171E655(u64, u64, u64, u64);
u64 F_142362620_sub_14171E655(u64, u64, u64, u64);
extern u8 g_rip_142F33FC4;
extern u8 g_rip_142F33FC8;
u64 F_1404FDBDC_sub_14171EA50(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_14171EA50(u64, u64, u64, u64);
u64 F_14171E9F1_sub_14171EA50(u64, u64, u64, u64);
u64 F_14171EA07_sub_14171EA50(u64, u64, u64, u64);
u64 F_14171EA1D_sub_14171EA50(u64, u64, u64, u64);
u64 F_14171EA33_sub_14171EA50(u64, u64, u64, u64);
u64 F_1408ED010_sub_14171EC10(u64, u64, u64, u64);
u64 F_14097FBD0_sub_14171EC10(u64, u64, u64, u64);
u64 F_140986BC0_sub_14171EC10(u64, u64, u64, u64);
u64 F_14171EE70_sub_14171EC10(u64, u64, u64, u64);
u64 F_1409644B0_sub_14171EDC0(u64, u64, u64, u64);
u64 F_14171ECE0_sub_14171EDC0(u64, u64, u64, u64);
u64 F_14171ED80_sub_14171EDC0(u64, u64, u64, u64);
u64 F_14171F710_sub_14171EDC0(u64, u64, u64, u64);
u64 F_1417200F0_sub_14171EDC0(u64, u64, u64, u64);
u64 F_141720840_sub_14171EDC0(u64, u64, u64, u64);
u64 F_14171F40E_sub_14171F3E0(u64, u64, u64, u64);
u64 F_14171F88A_sub_14171F870(u64, u64, u64, u64);
u64 F_141A55C70_sub_14171FF10(u64, u64, u64, u64);
extern u8 g_rip_142F33FCC;
extern u8 g_rip_142F33FD0;
u64 F_1408E1990_sub_14171FF90(u64, u64, u64, u64);
u64 F_141720015_sub_14171FF90(u64, u64, u64, u64);
u64 F_141720022_sub_14171FF90(u64, u64, u64, u64);
u64 F_1404FDBDC_sub_141720010(u64, u64, u64, u64);
u64 F_1404FDC3C_sub_141720010(u64, u64, u64, u64);
u64 F_14171FFF4_sub_141720010(u64, u64, u64, u64);
u64 F_1417200EE_sub_1417200C0(u64, u64, u64, u64);
u64 F_1408F2780_sub_1417200F0(u64, u64, u64, u64);
u64 F_140980420_sub_1417200F0(u64, u64, u64, u64);
u64 F_14172019B_sub_1417200F0(u64, u64, u64, u64);
u64 F_1417203CB_sub_1417200F0(u64, u64, u64, u64);
u64 F_14171E940_sub_141720160(u64, u64, u64, u64);
u64 F_14172022A_sub_141720160(u64, u64, u64, u64);
u64 F_141A552D0_sub_141720160(u64, u64, u64, u64);
u64 F_1417201E0_sub_141720190(u64, u64, u64, u64);
u64 F_14172022A_sub_141720190(u64, u64, u64, u64);
u64 F_14172022A_sub_1417201C0(u64, u64, u64, u64);
u64 F_141A552E0_sub_1417201C0(u64, u64, u64, u64);
u64 F_14172031D_sub_141720290(u64, u64, u64, u64);
u64 F_14095D700_sub_141720340(u64, u64, u64, u64);
u64 F_140963E90_sub_141720340(u64, u64, u64, u64);
u64 F_14097FCF0_sub_141720340(u64, u64, u64, u64);
u64 F_141720332_sub_141720340(u64, u64, u64, u64);
u64 F_1405E6170_sub_1417203C0(u64, u64, u64, u64);
u64 F_1408E6C50_sub_1417203C0(u64, u64, u64, u64);
u64 F_1408F5E00_sub_1417203C0(u64, u64, u64, u64);
u64 F_14172045A_sub_1417203C0(u64, u64, u64, u64);
u64 F_14172046A_sub_1417203C0(u64, u64, u64, u64);
u64 F_141A568D0_sub_1417203C0(u64, u64, u64, u64);
u64 F_141A570D0_sub_1417203C0(u64, u64, u64, u64);
u64 F_14131A330_sub_1417207B2(u64, u64, u64, u64);
u64 F_1417207D8_sub_1417207B2(u64, u64, u64, u64);
u64 F_14020AD90_sub_141720CB0(u64, u64, u64, u64);
u64 F_140238250_sub_141720CB0(u64, u64, u64, u64);
u64 F_1405C3860_sub_141720CB0(u64, u64, u64, u64);
u64 F_1405CBD20_sub_141720CB0(u64, u64, u64, u64);
u64 F_1405CE480_sub_141720CB0(u64, u64, u64, u64);
u64 F_1405D0B50_sub_141720CB0(u64, u64, u64, u64);
u64 F_1405D8520_sub_141720CB0(u64, u64, u64, u64);
u64 F_1405E1A20_sub_141720CB0(u64, u64, u64, u64);
u64 F_1405F1B90_sub_141720CB0(u64, u64, u64, u64);
u64 F_140605D40_sub_141720CB0(u64, u64, u64, u64);
u64 F_140609690_sub_141720CB0(u64, u64, u64, u64);
u64 F_1408634B0_sub_141720CB0(u64, u64, u64, u64);
u64 F_1412A54D0_sub_141720CB0(u64, u64, u64, u64);
u64 F_141720ED1_sub_141720CB0(u64, u64, u64, u64);
u64 F_141720F25_sub_141720CB0(u64, u64, u64, u64);
u64 F_141A55350_sub_141720CB0(u64, u64, u64, u64);
u64 F_140209E60_sub_141721590(u64, u64, u64, u64);
u64 F_1408E6A40_sub_141721590(u64, u64, u64, u64);
u64 F_140A44CE0_sub_141721590(u64, u64, u64, u64);
u64 F_14171E940_sub_141721590(u64, u64, u64, u64);
u64 F_1417208B0_sub_141721590(u64, u64, u64, u64);
u64 F_141721651_sub_141721590(u64, u64, u64, u64);
u64 F_141A552D0_sub_141721590(u64, u64, u64, u64);
u64 F_141A56630_sub_141721590(u64, u64, u64, u64);
u64 F_1408E6A40_sub_141721872(u64, u64, u64, u64);
u64 F_140BDA500_sub_141721872(u64, u64, u64, u64);
u64 F_1417218D3_sub_141721872(u64, u64, u64, u64);
u64 F_1417219E1_sub_141721872(u64, u64, u64, u64);
u64 F_141861390_sub_141721872(u64, u64, u64, u64);
u64 F_141721030_sub_1417218C6(u64, u64, u64, u64);
u64 F_141721921_sub_1417218C6(u64, u64, u64, u64);
u64 F_141721996_sub_1417218C6(u64, u64, u64, u64);
u64 F_14020AD90_sub_1417226D5(u64, u64, u64, u64);
u64 F_141722703_sub_1417226D5(u64, u64, u64, u64);
u64 F_141722BC8_sub_141722B50(u64, u64, u64, u64);
u64 F_141722C15_sub_141722B50(u64, u64, u64, u64);
u64 F_141722C8F_sub_141722B50(u64, u64, u64, u64);
u64 F_141722CC6_sub_141722CA0(u64, u64, u64, u64);
u64 F_140815EF0_sub_141722D10(u64, u64, u64, u64);
u64 F_141722E91_sub_141722D10(u64, u64, u64, u64);
u64 F_141722ED1_sub_141722D10(u64, u64, u64, u64);
u64 F_141722DC1_sub_141722D4C(u64, u64, u64, u64);
u64 F_141722E14_sub_141722D4C(u64, u64, u64, u64);
u64 F_140806F90_sub_141722F3C(u64, u64, u64, u64);
u64 F_141722F7B_sub_141722F3C(u64, u64, u64, u64);
u64 F_141722FC9_sub_141722F3C(u64, u64, u64, u64);
u64 F_141723015_sub_141722F3C(u64, u64, u64, u64);
u64 F_141723084_sub_141722F3C(u64, u64, u64, u64);
u64 F_1417231A9_sub_14172312C(u64, u64, u64, u64);
u64 F_1417231F5_sub_14172312C(u64, u64, u64, u64);
u64 F_141723267_sub_14172312C(u64, u64, u64, u64);
u64 F_140806F90_sub_141723300(u64, u64, u64, u64);
u64 F_141723389_sub_141723300(u64, u64, u64, u64);
u64 F_1417233D5_sub_141723300(u64, u64, u64, u64);
u64 F_14172344D_sub_141723300(u64, u64, u64, u64);
u64 F_141723654_sub_1417234BE(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723670(u64, u64, u64, u64);
u64 F_141723814_sub_141723670(u64, u64, u64, u64);
u64 F_14080F6E0_sub_1417236A1(u64, u64, u64, u64);
u64 F_1417237DF_sub_1417236A1(u64, u64, u64, u64);
u64 F_141723814_sub_1417236A1(u64, u64, u64, u64);
u64 F_1417239D7_sub_14172383A(u64, u64, u64, u64);
u64 F_14080F6E0_sub_14172384D(u64, u64, u64, u64);
u64 F_141723931_sub_14172384D(u64, u64, u64, u64);
u64 F_1417239A2_sub_14172384D(u64, u64, u64, u64);
u64 F_1417239D7_sub_14172384D(u64, u64, u64, u64);
u64 F_141723B91_sub_141723A03(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723A1F(u64, u64, u64, u64);
u64 F_141723A61_sub_141723A1F(u64, u64, u64, u64);
u64 F_141723AAA_sub_141723A1F(u64, u64, u64, u64);
u64 F_141723AF0_sub_141723A1F(u64, u64, u64, u64);
u64 F_141723B5C_sub_141723A1F(u64, u64, u64, u64);
u64 F_141723B91_sub_141723A1F(u64, u64, u64, u64);
u64 F_141723D78_sub_141723BC3(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723BDF(u64, u64, u64, u64);
u64 F_141723C22_sub_141723BDF(u64, u64, u64, u64);
u64 F_141723C75_sub_141723BDF(u64, u64, u64, u64);
u64 F_141723CBE_sub_141723BDF(u64, u64, u64, u64);
u64 F_141723D39_sub_141723BDF(u64, u64, u64, u64);
u64 F_141723D78_sub_141723BDF(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141723CEA(u64, u64, u64, u64);
u64 F_141723D44_sub_141723CEA(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723DA2(u64, u64, u64, u64);
u64 F_141723F80_sub_141723DA2(u64, u64, u64, u64);
u64 F_14080F6E0_sub_141723DD7(u64, u64, u64, u64);
u64 F_141723F3B_sub_141723DD7(u64, u64, u64, u64);
u64 F_14172407D_sub_141723FE7(u64, u64, u64, u64);
u64 F_1417240D1_sub_141723FE7(u64, u64, u64, u64);
u64 F_141724150_sub_141723FE7(u64, u64, u64, u64);
u64 F_14172413B_sub_141724119(u64, u64, u64, u64);
u64 F_14080F6E0_sub_1417241A0(u64, u64, u64, u64);
u64 F_141724393_sub_1417241A0(u64, u64, u64, u64);
u64 F_14172433E_sub_141724318(u64, u64, u64, u64);
u64 F_140806F90_sub_1417243B0(u64, u64, u64, u64);
u64 F_141724598_sub_1417243B0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_1417244D1(u64, u64, u64, u64);
u64 F_140806F90_sub_1417244D1(u64, u64, u64, u64);
u64 F_140863340_sub_1417244D1(u64, u64, u64, u64);
u64 F_14172454E_sub_1417244D1(u64, u64, u64, u64);
u64 F_141724566_sub_14172453B(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417245E7(u64, u64, u64, u64);
u64 F_1417246F4_sub_1417245E7(u64, u64, u64, u64);
u64 F_141724773_sub_1417245E7(u64, u64, u64, u64);
u64 F_1417247A8_sub_1417245E7(u64, u64, u64, u64);
u64 F_14172469D_sub_141724625(u64, u64, u64, u64);
u64 F_14172475E_sub_14172473E(u64, u64, u64, u64);
u64 F_140806F90_sub_1417247EC(u64, u64, u64, u64);
u64 F_141724904_sub_1417247EC(u64, u64, u64, u64);
u64 F_141724983_sub_1417247EC(u64, u64, u64, u64);
u64 F_1417249B8_sub_1417247EC(u64, u64, u64, u64);
u64 F_14172496E_sub_14172494E(u64, u64, u64, u64);
u64 F_140815EF0_sub_1417249FC(u64, u64, u64, u64);
u64 F_141724B14_sub_1417249FC(u64, u64, u64, u64);
u64 F_141724B93_sub_1417249FC(u64, u64, u64, u64);
u64 F_141724BC8_sub_1417249FC(u64, u64, u64, u64);
u64 F_141724B7E_sub_141724B5E(u64, u64, u64, u64);
u64 F_140806F90_sub_141724C0C(u64, u64, u64, u64);
u64 F_141724D24_sub_141724C0C(u64, u64, u64, u64);
u64 F_141724DA3_sub_141724C0C(u64, u64, u64, u64);
u64 F_141724DD8_sub_141724C0C(u64, u64, u64, u64);
u64 F_141724D8E_sub_141724D6E(u64, u64, u64, u64);
u64 F_140815EF0_sub_141724E1C(u64, u64, u64, u64);
u64 F_141724F34_sub_141724E1C(u64, u64, u64, u64);
u64 F_141724FB3_sub_141724E1C(u64, u64, u64, u64);
u64 F_141724FE8_sub_141724E1C(u64, u64, u64, u64);
u64 F_141724F9E_sub_141724F7E(u64, u64, u64, u64);
u64 F_140815EF0_sub_14172502C(u64, u64, u64, u64);
u64 F_141725144_sub_14172502C(u64, u64, u64, u64);
u64 F_1417251C3_sub_14172502C(u64, u64, u64, u64);
u64 F_1417251F8_sub_14172502C(u64, u64, u64, u64);
u64 F_1417251AE_sub_14172518E(u64, u64, u64, u64);
u64 F_140815EF0_sub_141725200(u64, u64, u64, u64);
u64 F_141725280_sub_141725200(u64, u64, u64, u64);
u64 F_140815EF0_sub_14172523C(u64, u64, u64, u64);
u64 F_141725354_sub_14172523C(u64, u64, u64, u64);
u64 F_1417253D3_sub_14172523C(u64, u64, u64, u64);
u64 F_141725408_sub_14172523C(u64, u64, u64, u64);
u64 F_1417253BE_sub_14172539E(u64, u64, u64, u64);
u64 F_140815EF0_sub_141725410(u64, u64, u64, u64);
u64 F_140815EF0_sub_14172544C(u64, u64, u64, u64);
u64 F_141725564_sub_14172544C(u64, u64, u64, u64);
u64 F_1417255E3_sub_14172544C(u64, u64, u64, u64);
u64 F_141725618_sub_14172544C(u64, u64, u64, u64);
u64 F_1417255CE_sub_1417255AE(u64, u64, u64, u64);
u64 F_140815EF0_sub_14172565C(u64, u64, u64, u64);
u64 F_141725774_sub_14172565C(u64, u64, u64, u64);
u64 F_1417257F3_sub_14172565C(u64, u64, u64, u64);
u64 F_141725828_sub_14172565C(u64, u64, u64, u64);
u64 F_1417257DE_sub_1417257BE(u64, u64, u64, u64);
u64 F_140815EF0_sub_14172586C(u64, u64, u64, u64);
u64 F_141725984_sub_14172586C(u64, u64, u64, u64);
u64 F_141725A03_sub_14172586C(u64, u64, u64, u64);
u64 F_141725A38_sub_14172586C(u64, u64, u64, u64);
u64 F_1417259EE_sub_1417259CE(u64, u64, u64, u64);
u64 F_140815EF0_sub_141725A7C(u64, u64, u64, u64);
u64 F_141725B94_sub_141725A7C(u64, u64, u64, u64);
u64 F_141725C13_sub_141725A7C(u64, u64, u64, u64);
u64 F_141725C48_sub_141725A7C(u64, u64, u64, u64);
u64 F_141725BFE_sub_141725BDE(u64, u64, u64, u64);
u64 F_141725CB9_sub_141725C50(u64, u64, u64, u64);
u64 F_1417234B0_sub_141725C8C(u64, u64, u64, u64);
u64 F_141723670_sub_141725C8C(u64, u64, u64, u64);
u64 F_1417239F0_sub_141725C8C(u64, u64, u64, u64);
u64 F_1417241B0_sub_141725C8C(u64, u64, u64, u64);
u64 F_141725CE2_sub_141725C8C(u64, u64, u64, u64);
u64 F_141725D2A_sub_141725C8C(u64, u64, u64, u64);
u64 F_1408634B0_sub_141725E60(u64, u64, u64, u64);
u64 F_141725F77_sub_141725E60(u64, u64, u64, u64);
extern u8 g_rip_142802B28;
u64 F_141722CF0_sub_141725E9C(u64, u64, u64, u64);
u64 F_1417245C0_sub_141725E9C(u64, u64, u64, u64);
u64 F_1417249E0_sub_141725E9C(u64, u64, u64, u64);
u64 F_141725F65_sub_141725E9C(u64, u64, u64, u64);
u64 F_14020AD90_sub_1417260E0(u64, u64, u64, u64);
u64 F_141726138_sub_1417260E0(u64, u64, u64, u64);
u64 F_140209E60_sub_141726160(u64, u64, u64, u64);
u64 F_14020AD90_sub_141726160(u64, u64, u64, u64);
u64 F_1407D5AB0_sub_141726160(u64, u64, u64, u64);
u64 F_141726305_sub_141726160(u64, u64, u64, u64);
u64 F_1417263D7_sub_141726160(u64, u64, u64, u64);
u64 F_141726411_sub_141726160(u64, u64, u64, u64);
u64 F_141726430_sub_141726160(u64, u64, u64, u64);
u64 F_1407D5AB0_sub_141726250(u64, u64, u64, u64);
u64 F_140863340_sub_141726250(u64, u64, u64, u64);
u64 F_14172638A_sub_141726250(u64, u64, u64, u64);
u64 F_1417263A4_sub_141726250(u64, u64, u64, u64);
u64 F_C4D7D656_sub_141726250(u64, u64, u64, u64);
u64 F_141726380_sub_141726390(u64, u64, u64, u64);
u64 F_1407D5AB0_sub_141726410(u64, u64, u64, u64);
u64 F_141726483_sub_141726410(u64, u64, u64, u64);
u64 F_141727620_sub_141726410(u64, u64, u64, u64);
u64 F_1417264A6_sub_141726480(u64, u64, u64, u64);
u64 F_14020AD90_sub_141726490(u64, u64, u64, u64);
u64 F_1417264D9_sub_141726490(u64, u64, u64, u64);
u64 F_14167A060_sub_1417266D0(u64, u64, u64, u64);
u64 F_14172670E_sub_1417266D0(u64, u64, u64, u64);
u64 F_141726731_sub_1417266D0(u64, u64, u64, u64);
u64 F_1417267C9_sub_141726830(u64, u64, u64, u64);
u64 F_1407E4860_sub_141726845(u64, u64, u64, u64);
u64 F_141726897_sub_141726845(u64, u64, u64, u64);
u64 F_1417268E4_sub_141726845(u64, u64, u64, u64);
u64 F_14070DA90_sub_141726890(u64, u64, u64, u64);
u64 F_14132B860_sub_141726890(u64, u64, u64, u64);
u64 F_1417268E4_sub_141726890(u64, u64, u64, u64);
u64 F_141726F30_sub_141726890(u64, u64, u64, u64);
u64 F_141727330_sub_141726890(u64, u64, u64, u64);
u64 F_141726AD4_sub_141726AB9(u64, u64, u64, u64);
u64 F_142492350_sub_141726AB9(u64, u64, u64, u64);
extern u8 g_rip_142BB84B8;
u64 F_141726BDE_sub_141726B60(u64, u64, u64, u64);
u64 F_141726BFC_sub_141726B60(u64, u64, u64, u64);
u64 F_141726C08_sub_141726B60(u64, u64, u64, u64);
u64 F_141726C0F_sub_141726B60(u64, u64, u64, u64);
u64 F_141726D2C_sub_141726B60(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141726C49(u64, u64, u64, u64);
u64 F_1404FF610_sub_141726C49(u64, u64, u64, u64);
u64 F_140B84DF0_sub_141726C49(u64, u64, u64, u64);
u64 F_141726CB0_sub_141726C49(u64, u64, u64, u64);
extern u8 g_rip_142BB84C0;
extern u8 g_rip_142BB84D0;
u64 F_141726D21_sub_141726CA3(u64, u64, u64, u64);
u64 F_141726D21_sub_141726CFD(u64, u64, u64, u64);
u64 F_141726F06_sub_141726EE0(u64, u64, u64, u64);
u64 F_141726F0A_sub_141726EE0(u64, u64, u64, u64);
u64 F_141726F24_sub_141726EE0(u64, u64, u64, u64);
extern u8 g_rip_142CD3DC0;
u64 F_1407D5AC0_sub_141727130(u64, u64, u64, u64);
u64 F_1408634B0_sub_141727130(u64, u64, u64, u64);
u64 F_141726F30_sub_141727130(u64, u64, u64, u64);
u64 F_1417272A3_sub_141727130(u64, u64, u64, u64);
u64 F_1417272A8_sub_141727130(u64, u64, u64, u64);
u64 F_1417272B0_sub_141727130(u64, u64, u64, u64);
u64 F_1417272CA_sub_141727130(u64, u64, u64, u64);
extern u8 g_rip_1431AF858;
u64 F_14058E490_sub_141727850(u64, u64, u64, u64);
u64 F_1406D6D40_sub_141727850(u64, u64, u64, u64);
u64 F_141727895_sub_141727850(u64, u64, u64, u64);
extern u8 g_rip_1425E7B90;
extern u8 g_rip_1425E8448;
extern u8 g_rip_14269E964;
u64 F_14024ABA0_sub_141727983(u64, u64, u64, u64);
u64 F_1404DEDF0_sub_141727983(u64, u64, u64, u64);
u64 F_14058F7F0_sub_141727983(u64, u64, u64, u64);
u64 F_1406CCB60_sub_141727983(u64, u64, u64, u64);
u64 F_141727A31_sub_141727983(u64, u64, u64, u64);
u64 F_141727A0F_sub_141727A32(u64, u64, u64, u64);
u64 F_14058F130_sub_141727A50(u64, u64, u64, u64);
u64 F_140590520_sub_141727A50(u64, u64, u64, u64);
u64 F_141727AE3_sub_141727A50(u64, u64, u64, u64);
u64 F_1406CCB60_sub_141727A80(u64, u64, u64, u64);
u64 F_140962600_sub_141727A80(u64, u64, u64, u64);
u64 F_141727ADE_sub_141727A80(u64, u64, u64, u64);
extern u8 g_rip_142802C78;
u64 F_1404FDC3C_sub_141727B50(u64, u64, u64, u64);
u64 F_140591120_sub_141727B50(u64, u64, u64, u64);
u64 F_1408EFAD0_sub_141727B50(u64, u64, u64, u64);
u64 F_140963320_sub_141727B50(u64, u64, u64, u64);
u64 F_141727B3F_sub_141727B50(u64, u64, u64, u64);
u64 F_14058F7F0_sub_141727E50(u64, u64, u64, u64);
u64 F_141727E40_sub_141727E50(u64, u64, u64, u64);
u64 F_14050E884_sub_141727FAA(u64, u64, u64, u64);
u64 F_141727FCC_sub_141727FAA(u64, u64, u64, u64);
u64 F_141727FF8_sub_141727FAA(u64, u64, u64, u64);
u64 F_1405905C0_sub_1417282F0(u64, u64, u64, u64);
u64 F_141728326_sub_1417282F0(u64, u64, u64, u64);
extern u8 g_rip_142802E40;
u64 F_14058E490_sub_141728470(u64, u64, u64, u64);
u64 F_1414EE110_sub_141728470(u64, u64, u64, u64);
u64 F_141728549_sub_141728470(u64, u64, u64, u64);
u64 F_14058F6B0_sub_1417284D0(u64, u64, u64, u64);
u64 F_14058F7F0_sub_1417284D0(u64, u64, u64, u64);
u64 F_1417284B0_sub_1417284D0(u64, u64, u64, u64);
u64 F_1417284B2_sub_1417284D0(u64, u64, u64, u64);
u64 F_14172889B_sub_141728840(u64, u64, u64, u64);
u64 F_1417288AD_sub_141728840(u64, u64, u64, u64);
u64 F_1401FE710_sub_141728870(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141728870(u64, u64, u64, u64);
u64 F_141728861_sub_141728870(u64, u64, u64, u64);
u64 F_141728988_sub_141728870(u64, u64, u64, u64);
u64 F_141728B29_sub_141728B10(u64, u64, u64, u64);
extern u8 g_rip_142C324E8;
u64 F_14020AD90_sub_14173DA50(u64, u64, u64, u64);
u64 F_14173D870_sub_14173DA50(u64, u64, u64, u64);
u64 F_14173DB3F_sub_14173DA50(u64, u64, u64, u64);
u64 F_14173DB63_sub_14173DA50(u64, u64, u64, u64);
u64 F_14173E670_sub_14173DA50(u64, u64, u64, u64);
u64 F_14173DEEA_sub_14173DE50(u64, u64, u64, u64);

u64 sub_141701D15(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u64*)rsp); rsp += 8;
    if (!zf) return F_141701CBC_sub_141701D15(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) + (0x774827eULL)));
    zf = ((u32)((((u32)(rbx)) + (0x774827eULL))) == 0); sf = ((u32)((((u32)(rbx)) + (0x774827eULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x9a7b1a2eULL);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u64)(long long)(-7LL))));
    zf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-7LL)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u64)(long long)(-7LL)))) >> (31)) & 1; cf = 0; of = 0;
    rax = 0; rdx = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(((i32)(*(u16*)(r13 + 0x48f98015)) * (i32)(0x5e2045c7ULL)));
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if ((sf == of)) return F_141701D4C_sub_141701D15(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x20));
    rax = (u64)(((rax) ^ (0x6dcULL)));
    zf = ((u64)(((rax) ^ (0x6dcULL))) == 0); sf = ((u64)(((rax) ^ (0x6dcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141702E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x1140) = (u16)(xmm[2]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141702E5B_sub_141702E40(rcx, rdx, r8, r9);
    rax = F_1424DE330_sub_141702E40(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1431AF6E8));
    return rax;
}

u64 sub_141702EFA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + 0xff300dd) = (u8)(((*(u8*)(rsi + 0xff300dd)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rsi + 0xff300dd)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rsi + 0xff300dd)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(&g_rip_142B8BE5C) = (u8)(((*(u8*)(&g_rip_142B8BE5C)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141702F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[7] = (u64)(*(u16*)(&g_rip_1427BCC44));
    rdi = (u64)(*(u16*)(&g_rip_1431AF788));
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(*(u16*)(&g_rip_142B8BE54)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14170353B_sub_141702F10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_14276F590));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14170353B_sub_141702F10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x12));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141702F62;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14170353B_sub_141702F10(rcx, rdx, r8, r9);
    L_141702F62:;
    rcx = (u64)(*(u16*)(rsi + 0x28));
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141702FD8;
    rdx = (u64)(rbp + 0x40);
    r8 = (u64)(u32)(0xfffULL);
    L_141702F80:;
    rax = (u64)(u32)(*(u8*)(rcx));
    rcx = (u64)(rcx + 1);
    *(u8*)(rdx) = (u8)((u8)(rax));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141702FA0;
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141702F80;
    *(u8*)(rdx) = (u8)((u8)(r8));
    L_141702FA0:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rdi);
    rax = F_1408E3EE0_sub_141702F10(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x1cc) = (u16)(((*(u16*)(rdi + 0x1cc)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x1cc)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x1cc)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x28);
    rax = (u64)(*(u16*)(rdi + 0x28));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xb8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rdi + 0x28);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x68)))(rcx, rdx, r8, r9);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return F_141702FEC_sub_141702F10(rcx, rdx, r8, r9);
    L_141702FD8:;
    *(u16*)(rdi + 0x1cc) = (u16)(((*(u16*)(rdi + 0x1cc)) & (0xfffffffeULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x1cc)) & (0xfffffffeULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x1cc)) & (0xfffffffeULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x28);
    return rax;
}

u64 sub_141703080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsi + 0x38));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp + 0x40) = (u8)(0ULL);
    r8 = (u64)(*(u16*)(r11));
    rax = (u64)(rbp + 0x40);
    rcx = (u64)(u32)(0x1000ULL);
    L_1417030A0:;
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1417030B0;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417030A0;
    L_1417030B0:;
    rcx = (u64)(rbp + 0x1040);
    rcx = (u64)(((rcx) - (rax)));
    zf = ((u64)(rcx) == (u64)(rax)); cf = ((u64)(rcx) < (u64)(rax)); sf = ((u64)(((rcx) - (rax))) >> (63)) & 1; of = 0;
    if (zf) goto L_1417030E1;
    rdx = (u64)(u32)(*(u8*)(r8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417030DE;
    L_1417030C4:;
    { u64 _a = (u64)(rcx), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1417030D2;
    *(u8*)(rax) = (u8)((u8)(rdx));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    rcx = (u64)((rcx) - 1); zf = ((u64)(rcx) == 0);
    L_1417030D2:;
    rdx = (u64)(u32)(*(u8*)(r8 + 1));
    r8 = (u64)((r8) + 1); zf = ((u64)(r8) == 0);
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417030C4;
    L_1417030DE:;
    *(u8*)(rax) = (u8)(0ULL);
    L_1417030E1:;
    rcx = (u64)(rbp + 0x40);
    rax = (u64)(u32)(0x1000ULL);
    rdx = (u64)((u64)(&g_rip_142800FAC));
    L_1417030F1:;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141703101;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417030F1;
    L_141703101:;
    r8 = (u64)(rbp + 0x1040);
    r8 = (u64)(((r8) - (rcx)));
    zf = ((u64)(r8) == (u64)(rcx)); cf = ((u64)(r8) < (u64)(rcx)); sf = ((u64)(((r8) - (rcx))) >> (63)) & 1; of = 0;
    if (zf) return F_14170312C_sub_141703080(rcx, rdx, r8, r9);
    L_141703110:;
    { u64 _a = (u64)(r8), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141703121;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rcx) = (u8)((u8)(rax));
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    r8 = (u64)((r8) - 1); zf = ((u64)(r8) == 0);
    L_141703121:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141703110;
    *(u8*)(rcx) = (u8)(0ULL);
    return rax;
}

u64 sub_141703130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rcx));
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_141703090_sub_141703130(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rbp + 0x40);
    rcx = (u64)(rbx);
    rax = F_1408E3EE0_sub_141703130(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x1cc) = (u16)(((*(u16*)(rbx + 0x1cc)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x1cc)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x1cc)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141703210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) - ((u32)(rcx))));
    zf = ((u16)(*(u16*)(rdi)) == (u16)((u32)(rcx))); cf = ((u16)(*(u16*)(rdi)) < (u16)((u32)(rcx))); sf = ((u16)(((*(u16*)(rdi)) - ((u32)(rcx)))) >> (15)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) - ((u32)(rax))));
    zf = ((u16)(*(u16*)(rsp + 0x40)) == (u16)((u32)(rax))); cf = ((u16)(*(u16*)(rsp + 0x40)) < (u16)((u32)(rax))); sf = ((u16)(((*(u16*)(rsp + 0x40)) - ((u32)(rax)))) >> (15)) & 1; of = 0;
    xmm[1] = (u64)(*(u16*)(rcx + r13 + 0x10));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + r13 + 0x20));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + r13 + 0x30));
    *(u16*)(rsp + 0x70) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rcx + r13 + 0x40));
    *(u8*)(rbp - 0x80) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rcx + r13 + 0x41));
    *(u16*)(rbp - 0x7f) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + r13 + 0x51));
    *(u16*)(rbp - 0x6f) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rcx + r13 + 0x61));
    *(u8*)(rbp - 0x5f) = (u8)((u8)(rax));
    xmm[0] = (u64)(*(u16*)(rcx + r13 + 0x62));
    *(u16*)(rbp - 0x5e) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + r13 + 0x72));
    *(u16*)(rbp - 0x4e) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + r13 + 0x82));
    *(u16*)(rbp - 0x3e) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + r13 + 0x92));
    *(u16*)(rbp - 0x2e) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + r13 + 0xa2));
    *(u16*)(rbp - 0x1e) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + r13 + 0xb2));
    *(u16*)(rbp - 0xe) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rcx + r13 + 0xc2));
    *(u16*)(rbp + 2) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + r13 + 0xd2));
    *(u16*)(rbp + 0x12) = (u16)(xmm[1]);
    rax = (u64)(u32)(*(u8*)(rcx + r13 + 0xe2));
    *(u8*)(rbp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + r13 + 0xe4));
    *(u16*)(rbp + 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142C1F9F8));
    *(u16*)(rbp + 0x28) = (u16)(rbx);
    *(u16*)(rbp + 0x30) = (u16)(rbx);
    *(u16*)(rbp + 0x38) = (u16)(rbx);
    r12 = (u64)(*(u16*)(rcx + r13 + 0xf0));
    rdi = (u64)(*(u16*)(rcx + r13 + 0xe8));
    rcx = (u64)((u64)(&g_rip_142C1F9F9));
    r12 = (u64)(((r12) << (4ULL)));
    zf = ((u64)(((r12) << (4ULL))) == 0); sf = ((u64)(((r12) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(r12 + rdi);
    r12 = (u64)(((long long)(r12) >> (4ULL & 0x3F)));
    zf = ((u64)(((long long)(r12) >> (4ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r12) >> (4ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141703326;
    L_141703310:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141703310;
    L_141703326:;
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C1F9F8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_141703210(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rbp + 0x28) = (u16)(rax);
    rax = (u64)(0x7fffffffffffffffULL);
    rcx = (u64)(r12);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x38) = (u16)(rcx);
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1417033AE;
    L_141703370:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417033A1;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u8*)(rbx + 0xc) = (u8)((u8)(rax));
    { u64 _a = (u64)(rdi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1417033A1;
    rcx = (u64)(rbx);
    rax = F_1423635C0_sub_141703210(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417033A1;
    r8 = (u64)(u32)(*(u16*)(rdi + 8));
    rcx = (u64)(rbx);
    rax = F_142363660_sub_141703210(rcx, rdx, r8, r9);
    L_1417033A1:;
    rbx = (u64)(((rbx) + (0x10ULL)));
    zf = ((u64)(((rbx) + (0x10ULL))) == 0); sf = ((u64)(((rbx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x10ULL)));
    zf = ((u64)(((rdi) + (0x10ULL))) == 0); sf = ((u64)(((rdi) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141703370;
    L_1417033AE:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x30) = (u16)(r12);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425E1615));
    rcx = (u64)(r14);
    rax = F_14243EC00_sub_141703210(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp + 0x24));
    rdx = (u64)((u64)(&g_rip_1425FA430));
    rcx = (u64)(rbp - 0x7f);
    *(u16*)(r14 + 0x360) = (u16)((u32)(rax));
    rax = F_14050E884_sub_141703210(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r14);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = F_14243EBB0_sub_141703210(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(r15 + 0xc);
    rax = F_141704D60_sub_141703210(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141703532;
    rdx = (u64)(rbp + 0x40);
    r9 = (u64)(u32)(0xfffULL);
    r8 = (u64)(rbp - 0x5e);
    L_141703420:;
    rcx = (u64)(u32)(*(u8*)(r8));
    r8 = (u64)(r8 + 1);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 1);
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141703440;
    r9 = (u64)(((r9) - (1ULL)));
    zf = ((u64)(r9) == (u64)(1ULL)); cf = ((u64)(r9) < (u64)(1ULL)); sf = ((u64)(((r9) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141703420;
    *(u8*)(rdx) = (u8)((u8)(rbx));
    L_141703440:;
    r8 = (u64)(u32)(1ULL);
    rdx = (u64)(rbp - 0x5e);
    rcx = (u64)(rax);
    rax = F_1408E3EE0_sub_141703210(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_1408F0490_sub_141703210(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[0] = (u64)(xmm[9]);
    xmm[2] = (u64)(*(u16*)(&g_rip_142B8BE54));
    rsi = (u64)(*(u16*)(rbp + 0x10d0));
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _r = (u32)((u32)(r15)) & (u32)((u32)(r15)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417034CD;
    rcx = (u64)(r14 + 0x28);
    r8 = (u64)(*(u16*)(rbp + 0x10d8));
    r9 = (u64)(u32)(r15 + 7);
    xmm[0] = (u64)(xmm[8]);
    rdx = (u64)(u32)(r15 + 1);
    *(u8*)(rsp + 0x30) = (u8)(1ULL);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[2]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    { u16 _a = (u16)(*(u16*)(rsi + 0x40)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_1417034C8;
    r8 = (u64)(*(u16*)(rbp + 0x10e0));
    L_1417034C8:;
    rax = F_1408CA9B0_sub_141703210(rcx, rdx, r8, r9);
    L_1417034CD:;
    rcx = (u64)(rbp + 0x28);
    rax = F_140A420E0_sub_141703210(rcx, rdx, r8, r9);
    goto L_1417034E0;
    rcx = (u64)(r14);
    rax = F_1408EB060_sub_141703210(rcx, rdx, r8, r9);
    L_1417034E0:;
    r15 = (u64)(u32)(((u32)(r15)) + 1); zf = ((u32)((u32)(r15)) == 0);
    r13 = (u64)(((r13) + (0x100ULL)));
    zf = ((u64)(((r13) + (0x100ULL))) == 0); sf = ((u64)(((r13) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r15)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_1417031E0_sub_141703210(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_1431AF760));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14170353B;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14170353B;
    rax = (u64)(u32)(*(u8*)(rbx + 0x12));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141703520;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14170353B;
    L_141703520:;
    rax = (u64)(*(u16*)(rbx + 0x28));
    rcx = (u64)(rbx + 0x28);
    xmm[1] = (u64)(xmm[7]);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14170353D;
    L_141703532:;
    rcx = (u64)(rbp + 0x28);
    rax = F_140A420E0_sub_141703210(rcx, rdx, r8, r9);
    L_14170353B:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14170353D:;
    xmm[9] = (u64)(*(u16*)(rsp + 0x1150));
    xmm[8] = (u64)(*(u16*)(rsp + 0x1160));
    xmm[6] = (u64)(*(u16*)(rsp + 0x1180));
    r15 = (u64)(*(u16*)(rsp + 0x1190));
    r14 = (u64)(*(u16*)(rsp + 0x1198));
    r13 = (u64)(*(u16*)(rsp + 0x11a0));
    r12 = (u64)(*(u16*)(rsp + 0x11a8));
    rbx = (u64)(*(u16*)(rsp + 0x11e8));
    xmm[7] = (u64)(*(u16*)(rsp + 0x1170));
    xmm[10] = (u64)(*(u16*)(rsp + 0x1140));
    rsp = (u64)(((rsp) + (0x11b0ULL)));
    zf = ((u64)(((rsp) + (0x11b0ULL))) == 0); sf = ((u64)(((rsp) + (0x11b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(0x502396adULL);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142800FC1));
    rax = (u64)(u32)(0x44ULL);
    L_1417035C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417035C0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142800FC0));
    rdx = (u64)(u32)(rax + 3);
    *(u16*)(rsp + 0x20) = (u16)(0xe2ULL);
    rcx = (u64)(u32)(0xd8ULL);
    rax = F_14020ACA0_sub_141703210(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1424DD620_sub_141703210(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417039A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(r14 + 0x2c0));
    { u16 _a = (u16)(*(u16*)(r14 + 0x2c4)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) return F_141703A80_sub_1417039A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x248));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417039D5;
    *(u16*)(rbp - 0x39) = (u16)(7ULL);
    return F_141703A87_sub_1417039A0(rcx, rdx, r8, r9);
    L_1417039D5:;
    rax = (u64)(*(u16*)(rax));
    rdx = (u64)(rbp + 0x2f);
    rbx = (u64)(u32)(*(u16*)(r14 + 0x2c0));
    rcx = (u64)(rsi);
    *(u16*)(rsp + 0xd8) = (u16)(rdi);
    rdi = (u64)(*(u16*)(rbp + 0x67));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    r9 = (u64)(rbp - 9);
    *(u8*)(rsp + 0x20) = (u8)(1ULL);
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rbp + 0x17);
    return rax;
}

u64 sub_141703B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431AF5D0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)(1ULL);
    if (zf) return F_141703C7A_sub_141703B30(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_141703B6C_sub_141703B30(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rdi + 1);
    rax = F_1417036B0_sub_141703B30(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u8)(rax));
    return F_141703C75_sub_141703B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141703E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(r14);
    { u64 _a = (u64)(r14), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141704076_sub_141703E40(rcx, rdx, r8, r9);
    L_141703E50:;
    rax = (u64)(u32)(*(u8*)(rsi));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141703E63;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141703E63;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141703E50;
    L_141703E63:;
    { u64 _a = (u64)(rsi), _b = (u64)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_141704076_sub_141703E40(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    rdi = (u64)(((rdi) - (r14)));
    zf = ((u64)(rdi) == (u64)(r14)); cf = ((u64)(rdi) < (u64)(r14)); sf = ((u64)(((rdi) - (r14))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(0xdULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf != of)) return F_141703F18_sub_141703E40(rcx, rdx, r8, r9);
    r11 = (u64)((u64)(&g_rip_1428009B8));
    r10 = (u64)(u32)(0xdULL);
    r11 = (u64)(((r11) - (r14)));
    zf = ((u64)(r11) == (u64)(r14)); cf = ((u64)(r11) < (u64)(r14)); sf = ((u64)(((r11) - (r14))) >> (63)) & 1; of = 0;
    rdx = (u64)(r14);
    r8 = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(u32)((u32)(r12));
    r9 = (u64)(u32)(*(u8*)(r11 + rdx));
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) { rcx = (u64)(u32)((u32)(rbx)); }
    { u8 _a = (u8)((u8)(r8)), _b = (u8)(0x5aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)(((!zf && (sf == of)) ? 1 : 0));
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) & ((u8)(rax))));
    zf = ((u8)((((u8)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(r8)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(r8)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r12));
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x41ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((sf == of)) { rcx = (u64)(u32)((u32)(rbx)); }
    { u8 _a = (u8)((u8)(r9)), _b = (u8)(0x5aULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141704130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141704176_sub_141704130(rcx, rdx, r8, r9);
    L_141704145:;
    rax = (u64)(u32)(*(u8*)(rdi));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141704150;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14170415B;
    L_141704150:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    rbx = (u64)(((rbx) - (1ULL)));
    zf = ((u64)(rbx) == (u64)(1ULL)); cf = ((u64)(rbx) < (u64)(1ULL)); sf = ((u64)(((rbx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141704145;
    return F_141704176_sub_141704130(rcx, rdx, r8, r9);
    L_14170415B:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141704176_sub_141704130(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + rbx - 1));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14170416D_sub_141704130(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417041D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    rax = F_1419E2E90_sub_1417041D0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u8)(rax));
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_141704205_sub_1417041D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_141704740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431AF5D0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(2ULL);
    if (zf) goto L_141704769;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_141703B30_sub_141704740(rcx, rdx, r8, r9);
    L_141704769:;
    rsi = (u64)(rdi + 0x24);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142800C81));
    rax = (u64)(u32)(0x44ULL);
    L_141704780:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141704780;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142800C80));
    rdx = (u64)(u32)(rax + 0x1d);
    *(u16*)(rsp + 0x20) = (u16)(0x3cdULL);
    rcx = (u64)(u32)(rax + 8);
    rax = F_14020ACA0_sub_141704740(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142800AB0));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    r9 = (u64)(u32)(0x4000ULL);
    rdx = (u64)((u64)(&g_rip_1431AF738));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_141705660_sub_141704740(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14170485F_sub_141704740(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) return F_1417047F5_sub_141704740(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142800AD0));
    return rax;
}

u64 sub_141704890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x37);
    rsp = (u64)(((rsp) - (0xf0ULL)));
    zf = ((u64)(rsp) == (u64)(0xf0ULL)); cf = ((u64)(rsp) < (u64)(0xf0ULL)); sf = ((u64)(((rsp) - (0xf0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x28));
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    r9 = (u64)(*(u16*)(rcx + 0x20));
    r14 = (u64)(rdx);
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 0x18)));
    rsi = (u64)(rcx);
    rcx = (u64)((u64)(&g_rip_142800A40));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(*(u16*)(r13 + rdx*8 + 0x2850b30));
    rax = F_140211050_sub_141704890(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417049D3;
    *(u16*)(rsp + 0x128) = (u16)(r12);
    r8 = (u64)(u32)(r15 + 9);
    r12 = (u64)((u64)(&g_rip_1425F3668));
    *(u16*)(rsp + 0x38) = (u16)(r15);
    rdx = (u64)((u64)(&g_rip_142800A80));
    *(u16*)(rsp + 0x30) = (u16)(r12);
    rcx = (u64)(rsp + 0x30);
    *(u16*)(rbp - 0x79) = (u16)(r15);
    *(u16*)(rbp - 0x71) = (u16)((u32)(r15));
    *(u16*)(rbp - 0x6d) = (u16)(0xffffffffULL);
    rax = F_1405B9030_sub_141704890(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_1428008D8));
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x69) = (u16)(rax);
    rdx = (u64)(rbp + 0x17);
    rax = (u64)(rsp + 0x30);
    *(u16*)(rbp - 0x61) = (u16)(rax);
    rax = (u64)(*(u16*)(r14));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x69);
    rcx = (u64)(rbp - 0x59);
    xmm[0] = (u64)(*(u16*)(rax));
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbp - 0x59) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x49) = (u16)(xmm[1]);
    rax = F_141C50240_sub_141704890(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    rax = F_1405B8C70_sub_141704890(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x71));
    *(u16*)(rbp - 0x6d) = (u16)((u32)(r15));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417049A9;
    rdi = (u64)(u32)(0x78ULL);
    L_141704972:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(rbp + 0x67);
    rcx = (u64)(rsp + 0x30);
    if ((!cf && !zf)) { rax = (u64)(u32)((u32)(rdi)); }
    r8 = (u64)(u32)((u32)(rax));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405B88B0_sub_141704890(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp - 0x6d));
    rax = (u64)(u32)(*(u16*)(rbp - 0x71));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1417049A5;
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(((rdx) + (*(u16*)(rbp + 0x67))));
    zf = ((u64)(((rdx) + (*(u16*)(rbp + 0x67)))) == 0); sf = ((u64)(((rdx) + (*(u16*)(rbp + 0x67)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u8*)(rdx));
    *(u8*)(rdx) = (u8)((u8)(rax));
    rcx = (u64)(u32)(*(u16*)(rbp - 0x6d));
    rax = (u64)(u32)(*(u16*)(rbp - 0x71));
    L_1417049A5:;
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    if (!zf) goto L_141704972;
    L_1417049A9:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x75)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x30) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0x128));
    if (zf) goto L_1417049D3;
    r9 = (u64)(rbp - 0x75);
    r8 = (u64)(rbp - 0x79);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(rsp + 0x30);
    rax = F_1405B8B60_sub_141704890(rcx, rdx, r8, r9);
    L_1417049D3:;
    rbx = (u64)(*(u16*)(&g_rip_1431AF740));
    rdi = (u64)(u32)(1ULL);
    *(u16*)(&g_rip_1431AF5D0) = (u16)((u32)(rdi));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141704BEA_sub_141704890(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141704BEA_sub_141704890(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x12));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141704A16;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_141704BEA_sub_141704890(rcx, rdx, r8, r9);
    L_141704A16:;
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141704A28;
    rcx = (u64)(rsi);
    rax = F_141703AC0_sub_141704890(rcx, rdx, r8, r9);
    return F_141704BF3_sub_141704890(rcx, rdx, r8, r9);
    L_141704A28:;
    { u8 _a = (u8)(*(u8*)(r14 + 8)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141704B29;
    L_141704A32:;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431AF5D0)), _b = (u16)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141704A6D;
    rdi = (u64)(u32)(4ULL);
    rcx = (u64)(u32)(rdi - 2);
    rax = F_1417036B0_sub_141704890(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x39);
    rbx = (u64)(u32)((u8)(rax));
    rax = F_140A53F10_sub_141704890(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431AF5D0));
    *(u16*)(rbp - 0x19) = (u16)((u32)(rcx));
    rcx = (u64)(rbp - 0x39);
    *(u16*)(rbp - 0x15) = (u16)((u32)(rdi));
    rax = F_1402BC910_sub_141704890(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141704AA1;
    L_141704A6D:;
    rbx = (u64)(*(u16*)(&g_rip_1431AF740));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141704AA1;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141704AA1;
    rax = (u64)(u32)(*(u8*)(rbx + 0x12));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141704A99;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141704AA1;
    L_141704A99:;
    rcx = (u64)(rbx);
    rax = F_1408EB060_sub_141704890(rcx, rdx, r8, r9);
    L_141704AA1:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1416FEFA0_sub_141704890(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(&g_rip_1431AF6E8));
    *(u8*)(&g_rip_1431AF6F0) = (u8)((u8)(r15));
    *(u8*)(&g_rip_1431AF5E0) = (u8)((u8)(r15));
    *(u16*)(&g_rip_1431AF5D0) = (u16)((u32)(r15));
    *(u8*)(&g_rip_142D1E318) = (u8)((u8)(r15));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141704AEE;
    rcx = (u64)(rbx);
    rax = F_141702C80_sub_141704890(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141704890(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431AF6E8) = (u16)(r15);
    L_141704AEE:;
    rcx = (u64)(*(u16*)(&g_rip_1431AF738));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141704B19;
    rcx = (u64)(*(u16*)(rcx));
    { u8 _a = (u8)(*(u8*)(rcx + 0x23c)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141704B12;
    *(u8*)(rcx + 0x23c) = (u8)(1ULL);
    rax = F_1402A4040_sub_141704890(rcx, rdx, r8, r9);
    L_141704B12:;
    *(u16*)(&g_rip_1431AF738) = (u16)(r15);
    L_141704B19:;
    *(u16*)(&g_rip_142BB7EC0) = (u16)((u32)(rdi));
    rax = F_141042130_sub_141704890(rcx, rdx, r8, r9);
    return F_141704BF3_sub_141704890(rcx, rdx, r8, r9);
    L_141704B29:;
    { u8 _a = (u8)(*(u8*)(r14 + 0x49)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(r14 + 0x49);
    if (zf) goto L_141704A32;
    return rax;
}

u64 sub_141704C10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r8);
    r9 = (u64)(rdx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) return F_141704C93_sub_141704C10(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rcx + 0x239)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_141704C86_sub_141704C10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x298));
    rcx = (u64)(((rcx) + (0x280ULL)));
    zf = ((u64)(((rcx) + (0x280ULL))) == 0); sf = ((u64)(((rcx) + (0x280ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x29c)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) return F_141704C93_sub_141704C10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141704C86_sub_141704C10(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x2a0));
    { u64 _a = (u64)(rdx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141704C86_sub_141704C10(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rdx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(r8)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)((u32)(r8));
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) { rdi = (u64)(rdx); }
    rdx = (u64)(r9);
    r8 = (u64)(u32)((u32)(rdi));
    rax = F_1405B8210_sub_141704C10(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x2a0) = (u16)(((*(u16*)(rbx + 0x2a0)) + (rdi)));
    zf = ((u16)(((*(u16*)(rbx + 0x2a0)) + (rdi))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x2a0)) + (rdi))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rdi);
    return rax;
}

u64 sub_141705010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x106a578ULL) + (cf ? 1 : 0)));
    r8 = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_141705010(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431AF788) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_1425E229C));
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_141705010(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((u64)(&g_rip_14276F590));
    r8 = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_141705010(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431AF790) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_1426C68D0));
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_141705010(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((u64)(&g_rip_14276F590));
    r8 = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_141705010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417050B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1aaa68bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(&g_rip_142800FA0));
    *(u16*)(rsp + 0x44) = (u16)((u16)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_142800FA2));
    *(u8*)(rsp + 0x46) = (u8)((u8)(rax));
    *(u16*)(&g_rip_1431AF798) = (u16)(rbx);
    rax = (u64)(u32)(rdi + 0x31);
    rcx = (u64)(rsi);
    *(u8*)(rsp + 0x45) = (u8)((u8)(rax));
    rdx = (u64)(rsp + 0x40);
    rax = (u64)(*(u16*)(rsi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_1417050B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((u64)(&g_rip_142777200));
    r8 = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_1417050B0(rcx, rdx, r8, r9);
    rbp = (u64)(u32)(rdi + 0xc);
    rcx = (u64)(u32)(rbp - 7);
    *(u16*)(r15 + rcx*8) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_142800FA4));
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x60)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_1417050B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rdx = (u64)((u64)(&g_rip_14276F590));
    r8 = (u64)(*(u16*)(rcx + 0x38));
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141705165_sub_1417050B0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    *(u16*)(r15 + rbp*8) = (u16)(rbx);
    return rax;
}

u64 sub_141705580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(&g_rip_1431AF740));
    rbx = (u64)(rdx);
    rsi = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141705629_sub_141705580(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141705629_sub_141705580(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rdi + 0x12));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417055B8;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_141705629_sub_141705580(rcx, rdx, r8, r9);
    L_1417055B8:;
    rcx = (u64)(u32)(3ULL);
    rax = F_1417036B0_sub_141705580(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141705629_sub_141705580(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1431AF5D0) = (u16)((u32)(rsi));
    rdx = (u64)((u64)(&g_rip_1431AF5E0));
    r8 = (u64)(u32)(0x100ULL);
    return rax;
}

u64 sub_141705A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r15 + 0x48)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141705A7E;
    rcx = (u64)(r15 + 0x48);
    rax = F_1423635C0_sub_141705A60(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rcx = (u64)(r15 + 0x48);
    rdx = (u64)(rdi);
    rax = F_142363660_sub_141705A60(rcx, rdx, r8, r9);
    L_141705A7E:;
    rcx = (u64)(r14);
    rax = F_1424384F0_sub_141705A60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_1431AF6E8));
    rsi = (u64)(u32)(((u32)(rsi)) + 1); zf = ((u32)((u32)(rsi)) == 0);
    rcx = (u64)(u32)((u32)(rsi));
    { u64 _a = (u64)(rcx), _b = (u64)(*(u16*)(rax + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_1417059F0_sub_141705A60(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    return rax;
}

u64 sub_141705A9F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x81ULL) - (cf ? 1 : 0)));
    rcx = (u64)((u64)(&g_rip_142800C81));
    rax = (u64)(u32)(0x44ULL);
    L_141705AB0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141705AB0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142800C80));
    rdx = (u64)(u32)(rax + 0x1d);
    *(u16*)(rsp + 0x20) = (u16)(0x46bULL);
    rcx = (u64)(u32)(rax + 8);
    rax = F_14020ACA0_sub_141705A9F(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142800AB0));
    r9 = (u64)(u32)(0x4000ULL);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)((u64)(&g_rip_1431AF738));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_1431AF5E0));
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_141705660_sub_141705A9F(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(i32)((u32)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141705B87_sub_141705A9F(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141705B2E;
    rdx = (u64)((u64)(&g_rip_142800AD0));
    rdx = (u64)(*(u16*)(rdx + r8*8));
    return F_141705B35_sub_141705A9F(rcx, rdx, r8, r9);
    L_141705B2E:;
    rdx = (u64)((u64)(&g_rip_142800C60));
    return rax;
}

u64 sub_141705B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10fb12bULL) + (cf ? 1 : 0)));
    rcx = (u64)((u64)(&g_rip_142800EF8));
    rax = F_140211050_sub_141705B30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141705B79_sub_141705B30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141705B79_sub_141705B30(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((((u32)(r8)) - (1ULL)));
    zf = ((u32)((u32)(r8)) == (u32)(1ULL)); cf = ((u32)((u32)(r8)) < (u32)(1ULL)); sf = ((u32)((((u32)(r8)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141705B79_sub_141705B30(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171082D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_13FFFFC00));
    rdi = (u64)(u32)((u32)(r8));
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rax))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rdi)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)((u64)(&g_rip_1400C1534));
    rax = (u64)(u32)((u32)(rdi));
    rax = (u64)(((rax) >> (0xeULL)));
    zf = ((u64)(((rax) >> (0xeULL))) == 0); sf = ((u64)(((rax) >> (0xeULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdx + rax*4));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_141710880_sub_14171082D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417178DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rcx = (u64)((u64)(&g_rip_1431AF7C4));
    rax = F_1404FDC3C_sub_1417178DE(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_1431AF7C4)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1417178D7_sub_1417178DE(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_1431AF7C4));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_1431AF7C0) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_1417178DE(rcx, rdx, r8, r9);
    return F_1417178D7_sub_1417178DE(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417179E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rax = F_1417178B0_sub_1417179E0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141717A71;
    rax = (u64)(*(u16*)(0x58));
    rcx = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rdx = (u64)(u32)(0x110ULL);
    rdi = (u64)(*(u16*)(rax + rcx*8));
    rdi = (u64)(((rdi) + (rdx)));
    zf = ((u64)(((rdi) + (rdx))) == 0); sf = ((u64)(((rdi) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D27294)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) goto L_141717A7E;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142D27290)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141717A71;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142CA8300)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_141717AB8_sub_1417179E0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142CA82FC)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141717A71;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E474)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_141717AF6_sub_1417179E0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142D1E470)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141717A71;
    rax = (u64)(u32)(*(u16*)(rdi));
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E46C)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_141717B34_sub_1417179E0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142D1E468)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141717A71;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141717A71:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141717A7E:;
    rcx = (u64)((u64)(&g_rip_142D27294));
    return rax;
}

u64 sub_141717B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_141717B90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717BF0;
    rdx = (u64)((u64)(&g_rip_142777228));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_141717B90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717BF0;
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_141717B90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717BF0;
    rdx = (u64)((u64)(&g_rip_14276F288));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_141717B90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717BF0;
    rdx = (u64)((u64)(&g_rip_14276F280));
    rcx = (u64)(rbx);
    rax = F_14050E884_sub_141717B90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717BF0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141717BF0:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(0x4078c0e9e7546044) = (u8)((u8)(rax));
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_142446310_sub_141717B90(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141717C53_sub_141717B90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x4c8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141717C4B;
    rcx = (u64)(rbx + 0x4d0);
    r9 = (u64)(u32)(0x5caULL);
    r8 = (u64)((u64)(&g_rip_142801020));
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_141717B90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141717C4B;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = F_1413EA310_sub_141717B90(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141717C53_sub_141717B90(rcx, rdx, r8, r9);
    L_141717C4B:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_141717CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x308)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(u32)((u8)(r8));
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (zf) return F_141717D6C_sub_141717CC0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rcx + 0x550)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141717D1A_sub_141717CC0(rcx, rdx, r8, r9);
    rax = F_14130E400_sub_141717CC0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x308));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x550) = (u16)(rax);
    rax = F_141319A10_sub_141717CC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x550));
    rax = F_141314B80_sub_141717CC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141718060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x48) = (u16)((u16)(rbx));
    *(u8*)(rsp + 0x40) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rbx));
    rax = F_141A569A0_sub_141718060(rcx, rdx, r8, r9);
    goto L_14171808F;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14171808F:;
    *(u16*)(rdi + 0x4e8) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x4e0) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u64*)(rcx + 0x5ffc053a)))(rcx, rdx, r8, r9);
    rdx = ((i32)rax < 0) ? 0xFFFFFFFFULL : 0ULL;
    rbx = (rbx & ~0xFFULL) | (u8)(0xb9ULL);
    return rax;
}

u64 sub_141718770(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(rcx + 0x530)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (zf) goto L_14171878F;
    { u16 _a = (u16)(*(u16*)(rcx + 0x308)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x530) = (u16)(xmm[1]);
    if (!zf) return F_141717040_sub_141718770(rcx, rdx, r8, r9);
    L_14171878F:;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rcx + 0x4c8) = (u16)(1ULL);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (0x4d0ULL)));
    zf = ((u64)(((rcx) + (0x4d0ULL))) == 0); sf = ((u64)(((rcx) + (0x4d0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    *(u16*)(rbx + 0x4f8) = (u16)(rdi);
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x500) = (u16)(rdi);
    return rax;
}

u64 sub_141718900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - ((u32)(rax))));
    zf = ((u32)((u32)(rsp)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rsp)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rsp)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r14 = (u64)(rcx);
    r15 = (u64)(r8);
    rcx = (u64)(u32)(*(u16*)(rdx));
    rsi = (u64)(rdx);
    rax = F_140709280_sub_141718900(rcx, rdx, r8, r9);
    r13 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141718E2A_sub_141718900(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(rsp + 0x70);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rax);
    rax = F_1405DBEB0_sub_141718900(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0x70));
    rax = F_140709510_sub_141718900(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141718E2A_sub_141718900(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x61d0) = (u16)(rbx);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x6198) = (u16)(rdi);
    *(u16*)(rsp + 0x6190) = (u16)(r12);
    rax = F_1407094F0_sub_141718900(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_142446110_sub_141718900(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_141A552D0_sub_141718900(rcx, rdx, r8, r9);
    r12 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141718E12_sub_141718900(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x528));
    *(u16*)(rsp + 0x6180) = (u16)(xmm[6]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417189AE;
    rax = F_1405D8520_sub_141718900(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x528) = (u16)(rdi);
    L_1417189AE:;
    rcx = (u64)(r13);
    rax = F_1405CBD20_sub_141718900(rcx, rdx, r8, r9);
    r9 = (u64)(rbp + 0x60e8);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CCEE50));
    rax = F_1408634B0_sub_141718900(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141718C16_sub_141718900(rcx, rdx, r8, r9);
    rax = F_1405D0B50_sub_141718900(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_1417189E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    *(u16*)(r14 + 0x528) = (u16)(rax);
    rcx = (u64)(rbp - 0x70);
    rax = F_1405C3860_sub_1417189E0(rcx, rdx, r8, r9);
    *(u8*)(rbp - 0x28) = (u8)(((*(u8*)(rbp - 0x28)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x28)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x28)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rbp - 0x30) = (u16)(r12);
    rax = F_141A55350_sub_1417189E0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rbp - 0x70);
    rax = F_1405F1B90_sub_1417189E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x528));
    rdx = (u64)(rbp - 0x70);
    rax = F_1405E1A20_sub_1417189E0(rcx, rdx, r8, r9);
    rcx = (u64)(r13);
    rax = F_1405CBD20_sub_1417189E0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x2040);
    *(u16*)(rbp + 0x2020) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x2028) = (u16)(rcx);
    rdx = (u64)(rbp + 0x4050);
    rcx = (u64)(*(u16*)(&g_rip_142CD2AF8));
    rbx = (u64)(0x8000000000000400ULL);
    *(u16*)(rbp + 0x4040) = (u16)(rcx);
    rcx = (u64)(rbp + 0x2020);
    *(u16*)(rbp + 0x2024) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x2030) = (u16)(rdi);
    *(u16*)(rbp + 0x2038) = (u16)(rbx);
    *(u16*)(rbp + 0x4048) = (u16)((u32)(rax));
    rax = F_140238250_sub_1417189E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x4050)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 8) = (u16)(rax);
    *(u16*)(rbp - 0x10) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp) = (u16)(rdi);
    *(u16*)(rbp + 8) = (u16)(rbx);
    *(u16*)(rbp + 0x2010) = (u16)(rdi);
    *(u16*)(rbp + 0x2018) = (u16)(0xffffffffULL);
    if (zf) return F_141718B92_sub_1417189E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x6070));
    return rax;
}

u64 sub_141718B40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(rax + 0x60);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x4050);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x10));
    { u16 _a = (u16)(*(u16*)(rbp + 0x4050)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141718AC0_sub_141718B40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_141718B89_sub_141718B40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 8));
    return rax;
}

u64 sub_141718B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x4068)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141718BBF;
    rcx = (u64)(*(u16*)(rbp + 0x4058));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_141718B90(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x4058) = (u16)(rdi);
    L_141718BBF:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x2038)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141718BE5;
    rcx = (u64)(*(u16*)(rbp + 0x2028));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_141718B90(rcx, rdx, r8, r9);
    L_141718BE5:;
    rcx = (u64)(*(u16*)(r14 + 0x528));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405E6170_sub_141718B90(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp - 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141718C26;
    rcx = (u64)(*(u16*)(rbp - 0x48));
    rdx = (u64)((u64)(&g_rip_142BEC8E0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141718B90(rcx, rdx, r8, r9);
    goto L_141718C26;
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)(r13);
    rcx = (u64)(r12);
    rax = F_1405D0CC0_sub_141718B90(rcx, rdx, r8, r9);
    L_141718C26:;
    rcx = (u64)(u32)(*(u16*)(rsi + 4));
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141718D0D_sub_141718B90(rcx, rdx, r8, r9);
    rax = F_140709280_sub_141718B90(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141718D0D_sub_141718B90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 4));
    rcx = (u64)(rbp - 0x80);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rax);
    rax = F_1405DBEB0_sub_141718B90(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp - 0x80));
    rax = F_140709510_sub_141718B90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141718D0D_sub_141718B90(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1407094F0_sub_141718B90(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_142446110_sub_141718B90(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rax);
    rax = F_141A552D0_sub_141718B90(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141718D0F_sub_141718B90(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x80);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_1405D0CC0_sub_141718B90(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(r12);
    rax = F_141A55370_sub_141718B90(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(xmm[6]);
    r8 = (u64)(u32)(rsi + 0x5b);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rsi));
    rdx = (u64)(u32)(0xffffffffULL);
    return rax;
}

u64 sub_141718CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r12);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_141A569A0_sub_141718CE0(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    rax = F_141A56630_sub_141718CE0(rcx, rdx, r8, r9);
    r12 = (u64)(rbx);
    goto L_141718D0F;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141718D0F:;
    rax = (u64)(*(u16*)(r14));
    rdx = (u64)(r12);
    rcx = (u64)(r14);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x218)))(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r14 + 0x4e4)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(5ULL);
    r8 = (u64)(u32)(*(u16*)(r14 + 0x560));
    r9 = (u64)(u32)(0xffffULL);
    if (!zf) { rdx = (u64)(u32)((u32)(rsi)); }
    { u16 _a = (u16)((u16)(r8)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141718D47_sub_141718CE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417190D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x210ULL)));
    zf = ((u64)(rsp) == (u64)(0x210ULL)); cf = ((u64)(rsp) < (u64)(0x210ULL)); sf = ((u64)(((rsp) - (0x210ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x4c8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r15 = (u64)(u32)((u32)(rdx));
    r14 = (u64)(u32)((long long)(signed char)((u8)(r8)));
    rsi = (u64)(rcx);
    if (!zf) return F_14171943C_sub_1417190D0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(r14)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) return F_14171943C_sub_1417190D0(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rax + 0x18) = (u16)(rbp);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    *(u16*)(rax - 0x28) = (u16)(r13);
    rax = F_1405C38F0_sub_1417190D0(rcx, rdx, r8, r9);
    rax = F_1412686F0_sub_1417190D0(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171920B_sub_1417190D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rdx = (u64)(*(u16*)(rcx + 0x208));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719151;
    rdx = (u64)(((rdx) + (0x60ULL)));
    zf = ((u64)(((rdx) + (0x60ULL))) == 0); sf = ((u64)(((rdx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x60);
    rax = F_1405C41A0_sub_1417190D0(rcx, rdx, r8, r9);
    return F_14171920B_sub_1417190D0(rcx, rdx, r8, r9);
    L_141719151:;
    rax = (u64)(*(u16*)(rax + 0x188));
    rdx = (u64)(rsp + 0xd0);
    rcx = (u64)(u32)(*(u8*)(rax + 0xb5));
    rax = (u64)(rsp + 0xe8);
    *(u16*)(rsp + 0xd0) = (u16)(rax);
    rax = (u64)(0x8000000000000023ULL);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rcx));
    rcx = (u64)(rbp + 0xe9a0);
    *(u16*)(rsp + 0xe0) = (u16)(rax);
    *(u16*)(rsp + 0xd8) = (u16)(r13);
    rax = F_141250BD0_sub_1417190D0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    return rax;
}

u64 sub_1417191A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rax + rbx*8)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xc3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1417191E1;
    L_1417191C0:;
    r8 = (u64)(u32)(*(u16*)(rbx + 4));
    rcx = (u64)(rsp + 0x60);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rax = F_1406012D0_sub_1417191A8(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1417191C0;
    rbx = (u64)(*(u16*)(rsp + 0xd0));
    L_1417191E1:;
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0xe0)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171920B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE6BE0));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1417191A8(rcx, rdx, r8, r9);
    L_14171920B:;
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x60) = (u16)((u32)(r15));
    rcx = (u64)(rsp + 0xc0);
    *(u8*)(rsp + 0x64) = (u8)((u8)(r14));
    rax = F_1412509C0_sub_1417191A8(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_14171922A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7b) = (u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) return F_1417193F6_sub_14171922A(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x208) = (u16)(r12);
    return rax;
}

u64 sub_1417192A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(2ULL);
    rcx = (u64)(rsp + 0x60);
    rax = F_1405F1B90_sub_1417192A0(rcx, rdx, r8, r9);
    rax = F_1405D0B50_sub_1417192A0(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x60);
    *(u16*)(rsi + 0x528) = (u16)(rax);
    rcx = (u64)(rax);
    rax = F_1405E1A20_sub_1417192A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171933E_sub_1417192A0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(r13));
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbp);
    rax = F_1412469F0_sub_1417192A0(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    return rax;
}

u64 sub_1417192F7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = F_140884B80_sub_1417192F7(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719337;
    rcx = (u64)(rax);
    rax = F_1407E4860_sub_1417192F7(rcx, rdx, r8, r9);
    rcx = (u64)(r14);
    rax = F_14140C3C0_sub_1417192F7(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171932F;
    rcx = (u64)(*(u16*)(rsi + 0x528));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_1405CF670_sub_1417192F7(rcx, rdx, r8, r9);
    L_14171932F:;
    rcx = (u64)(rbx);
    rax = F_1407E4A60_sub_1417192F7(rcx, rdx, r8, r9);
    L_141719337:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_1417192D2_sub_1417192F7(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x528));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = F_1405E6170_sub_1417192F7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)(r12);
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x218)))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x560));
    r8 = (u64)(u32)(0xffffULL);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rsi + 0x4ec) = (u16)(r13);
    *(u16*)(rsi + 0x4e4) = (u16)(1ULL);
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141719391;
    xmm[0] = (u64)(xmm[1]);
    goto L_141719394;
    L_141719391:;
    xmm[0] = (u64)(0);
    L_141719394:;
    *(u16*)(rsp + 0x58) = (u16)(xmm[1]);
    rcx = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x50) = (u16)((u32)(r13));
    if (!zf) { rcx = (u64)(u32)((u32)(rdx)); }
    *(u16*)(rsp + 0x48) = (u16)((u16)(r13));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x40) = (u8)((u8)(r13));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)((u32)(r13));
    rdx = (u64)(u32)(0xffffffffULL);
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(r12);
    rax = F_141A569A0_sub_1417192F7(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    rax = F_141A56630_sub_1417192F7(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(rsi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x240)))(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x208));
    { u16 _a = (u16)(*(u16*)(rsp + 0x98)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r13 = (u64)(*(u16*)(rsp + 0x200));
    rdi = (u64)(*(u16*)(rsp + 0x248));
    rbp = (u64)(*(u16*)(rsp + 0x240));
    return rax;
}

u64 sub_141719473(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)((((u8)(*(u8*)(rax - 0x73)) >> ((0xdULL) & 7)) | ((u8)(*(u8*)(rax - 0x73)) << ((8 - ((0xdULL) & 7)) & 7))));
    if (!zf) return F_14171941C_sub_141719473(rcx, rdx, r8, r9);
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(rbx - 0x5fd11716) = (u16)(((*(u16*)(rbx - 0x5fd11716)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rbx - 0x5fd11716)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx - 0x5fd11716)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xffULL) + (cf ? 1 : 0)));
    r15 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171958E_sub_141719473(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x70) = (u16)(rdi);
    rcx = (u64)(u32)((u32)(rbp));
    rax = F_14070CD80_sub_141719473(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x31);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CD0970));
    rax = F_1408634B0_sub_141719473(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    return rax;
}

u64 sub_1417194B5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141719589_sub_1417194B5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141719634(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rax));
    rax = F_1405DE4F0_sub_141719634(rcx, rdx, r8, r9);
    goto L_14171965D;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    r9 = (r9 & ~0xFFULL) | (u8)(3ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    r8 = (u64)(u32)(0xffffffffULL);
    rcx = (u64)(rsp + 0x38);
    rdx = (u64)(u32)((u32)(rax));
    rax = F_1405DE540_sub_141719634(rcx, rdx, r8, r9);
    L_14171965D:;
    rcx = (u64)(rax);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(*(u16*)(rcx));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x220)))(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x308));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417196CB;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rcx = (u64)(u32)(r9 + 2);
    rax = F_1405E64C0_sub_141719634(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1405CCD70_sub_141719634(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417196A2;
    rcx = (u64)(rbx);
    rax = F_1405CCD70_sub_141719634(rcx, rdx, r8, r9);
    rsi = (u64)(u32)((u32)(rax));
    L_1417196A2:;
    rcx = (u64)(*(u16*)(rdi + 0x308));
    r8 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(u32)((u8)(rbp));
    rax = F_1405D6510_sub_141719634(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_1405C85F0_sub_141719634(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x308));
    rdx = (u64)(u32)((u32)(rax));
    rax = F_1405E66A0_sub_141719634(rcx, rdx, r8, r9);
    L_1417196CB:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x1a4));
    rbx = (u64)(rcx);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_141719879_sub_141719634(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rcx + 0x520)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_141719879_sub_141719634(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rcx + 0x4a0));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_141719832_sub_141719634(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx + 0x4b0));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141719770;
    rcx = (u64)(((rcx) + (0x4a8ULL)));
    zf = ((u64)(((rcx) + (0x4a8ULL))) == 0); sf = ((u64)(((rcx) + (0x4a8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142801020));
    r9 = (u64)(u32)(0x3b9ULL);
    rdx = (u64)(u32)(8ULL);
    rax = F_141484370_sub_141719634(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141719879_sub_141719634(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx - 0x28));
    rcx = (u64)(rbx - 0x28);
    rdx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x258)))(rcx, rdx, r8, r9);
    return F_141719879_sub_141719634(rcx, rdx, r8, r9);
    L_141719770:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x4d0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1417197E2;
    rcx = (u64)(((rcx) + (0x4f0ULL)));
    zf = ((u64)(((rcx) + (0x4f0ULL))) == 0); sf = ((u64)(((rcx) + (0x4f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142801020));
    r9 = (u64)(u32)(0x3beULL);
    rdx = (u64)(u32)(0x10ULL);
    rax = F_141484370_sub_141719634(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x4d0));
    rbp = (u64)(rax);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141719879_sub_141719634(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x4d8));
    rdx = (u64)(rsp + 0x20);
    rax = F_142529ED0_sub_141719634(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsp + 0x24));
    rdx = (u64)(rbx + 0x4d8);
    r8 = (u64)(rbp);
    *(u16*)(rbx + 0x4e0) = (u16)(xmm[0]);
    rcx = (u64)(rbx - 0x28);
    rax = F_1417188E0_sub_141719634(rcx, rdx, r8, r9);
    return F_141719879_sub_141719634(rcx, rdx, r8, r9);
    L_1417197E2:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x4d8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14171981E_sub_141719634(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (0x4f0ULL)));
    zf = ((u64)(((rcx) + (0x4f0ULL))) == 0); sf = ((u64)(((rcx) + (0x4f0ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142801020));
    return rax;
}

u64 sub_141719821(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x74000000ULL)));
    zf = ((u32)((((u32)(rax)) + (0x74000000ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x74000000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdx);
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x28LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x28LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x28LL)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141718160_sub_141719821(rcx, rdx, r8, r9);
    return F_141719879_sub_141719821(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_141719856_sub_141719821(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x4e8));
    rcx = (u64)(((rcx) + ((u64)(long long)(-0x28LL))));
    zf = ((u64)(((rcx) + ((u64)(long long)(-0x28LL)))) == 0); sf = ((u64)(((rcx) + ((u64)(long long)(-0x28LL)))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x4e4));
    return rax;
}

u64 sub_141719A30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x10) = (u8)((u8)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x10)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsi = (u64)(u32)((u8)(rdx));
    if (!zf) goto L_141719A50;
    rax = (u64)(*(u16*)(rcx + 8));
    cf = ((u64)(rax) >> ((rsi) & 63)) & 1;
    if (cf) return F_141719BB3_sub_141719A30(rcx, rdx, r8, r9);
    L_141719A50:;
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rcx));
    *(u16*)(rsp + 0x60) = (u16)(rbp);
    rbp = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(r14);
    r14 = (u64)(0x7fffffffffffffffULL);
    r10 = (u64)(*(u16*)(rbx + 0x10));
    rdi = (u64)(*(u16*)(rbx));
    r8 = (u64)(r10);
    r8 = (u64)(((r8) & (r14)));
    zf = ((u64)(((r8) & (r14))) == 0); sf = ((u64)(((r8) & (r14))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (rdi)));
    zf = ((u64)(rbp) == (u64)(rdi)); cf = ((u64)(rbp) < (u64)(rdi)); sf = ((u64)(((rbp) - (rdi))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141719B83_sub_141719A30(rcx, rdx, r8, r9);
    r9 = (u64)(r8 + 1);
    { u64 _a = (u64)(r9), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) return F_141719B83_sub_141719A30(rcx, rdx, r8, r9);
    rax = (u64)(0x3fffffffffffffffULL);
    rdx = (u64)(r10);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8 + rdx);
    { u64 _a = (u64)(rax), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    r9 = (u64)(u32)(0x811c9dc5ULL);
    if (!cf) { rcx = (u64)(rdx); }
    rdx = (u64)((u64)(&g_rip_142C215A1));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141719E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x73)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141719A30_sub_141719E50(rcx, rdx, r8, r9);
    rax = F_1401FE820_sub_141719E50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141719E70_sub_141719E50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_14171A380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB80B8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    if (zf) goto L_14171A3A6;
    rdx = (u64)((u64)(&g_rip_142801B40));
    rax = F_140591120_sub_14171A380(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171A3A6:;
    rdx = (u64)(u32)(1ULL);
    rax = F_1405905C0_sub_14171A380(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rdx = (u64)(u32)(((u32)(rdx)) - 1); zf = ((u32)((u32)(rdx)) == 0);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB8118)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14171A3DD_sub_14171A380(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB80B8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171A3E5_sub_14171A380(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB80F0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14171A640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14171A660;
    rsi = (u64)(*(u16*)(rdx + 0x80));
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(&g_rip_142BB8150) = (u16)(rsi);
    *(u16*)(&g_rip_142BB8158) = (u16)((u32)(rax));
    return F_14171A6F5_sub_14171A640(rcx, rdx, r8, r9);
    L_14171A660:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14171A6F5_sub_14171A640(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) return F_14171A69F_sub_14171A640(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BB8150) = (u16)(rbx);
    *(u16*)(&g_rip_142BB8158) = (u16)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_142801CC0));
    return rax;
}

u64 sub_14171A6AB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + rcx + 0x48) = (u8)(((*(u8*)(rbp + rcx + 0x48)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rcx + 0x48)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rcx + 0x48)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rdx + 0x10));
    *(u16*)(&g_rip_142BB8150) = (u16)(rdx);
    goto L_14171A6C5;
    *(u16*)(&g_rip_142BB8150) = (u16)(rbx);
    rdx = (u64)(rbx);
    L_14171A6C5:;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(&g_rip_142BB8158) = (u16)((u32)(rbx));
    rax = (u64)(u32)((u32)(rbx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_14171A6EB_sub_14171A6AB(rcx, rdx, r8, r9);
    L_14171A6D3:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171A6EB_sub_14171A6AB(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdx + 0x80));
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(&g_rip_142BB8158) = (u16)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14171A6D3;
    return rax;
}

u64 sub_14171AA90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB8168)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14171AAB0_sub_14171AA90(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142801E80));
    return rax;
}

u64 sub_14171ACFB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_14050E884_sub_14171ACFB(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(u32)((u32)(rbx));
    rdx = (rdx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    goto L_14171AD0D;
    rdx = (u64)(u32)((u32)(rbx));
    L_14171AD0D:;
    rcx = (u64)(rbp);
    rax = F_14058F540_sub_14171ACFB(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB8168)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171AD4F_sub_14171ACFB(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB81A0)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14171AD4F_sub_14171ACFB(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1428024A8));
    rcx = (u64)(rsi);
    rax = F_1409815D0_sub_14171ACFB(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171AD4F_sub_14171ACFB(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425EA654));
    return rax;
}

u64 sub_14171AE70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142BB81D8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(rcx);
    if (zf) return F_14171AE96_sub_14171AE70(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142801FB8));
    rax = F_140591120_sub_14171AE70(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14171AE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(&g_rip_142BB8210));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171AEEB_sub_14171AE90(rcx, rdx, r8, r9);
    rax = F_1401FE190_sub_14171AE90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171AEEB_sub_14171AE90(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1428025A0));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171AE90(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171AEEB_sub_14171AE90(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_14269F570));
    return rax;
}

u64 sub_14171B590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) return F_14171B60B_sub_14171B590(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x9e8d49feULL);
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1425F0FF0));
    rcx = (u64)(rbx);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(rbx + 0x18);
    return rax;
}

u64 sub_14171B610(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r14 + 0x270) = (u16)(0ULL);
    rcx = (u64)(*(u16*)(&g_rip_142CA8510));
    rax = F_1402A7F00_sub_14171B610(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 9)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171B655_sub_14171B610(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    return rax;
}

u64 sub_14171B6C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rbp = (u64)(rax - 0x57);
    rsp = (u64)(((rsp) - (0x88ULL)));
    zf = ((u64)(rsp) == (u64)(0x88ULL)); cf = ((u64)(rsp) < (u64)(0x88ULL)); sf = ((u64)(((rsp) - (0x88ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r12 = (u64)(u32)((u32)(r9));
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rcx);
    if (zf) return F_14171BAC2_sub_14171B6C0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rcx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171BAC2_sub_14171B6C0(rcx, rdx, r8, r9);
    *(u16*)(rax + 8) = (u16)(rbx);
    rcx = (u64)(rbp - 0x21);
    *(u16*)(rax + 0x10) = (u16)(r13);
    r13 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rax + 0x18) = (u16)(r14);
    *(u16*)(rax - 0x28) = (u16)(r15);
    r15 = (u64)(u32)((u32)(r13));
    rax = (u64)(rbp - 9);
    *(u16*)(rbp - 0x19) = (u16)(r13);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    if (!zf) { r15 = (u64)(rdx); }
    rax = (u64)(0x800000000000000fULL);
    return rax;
}

u64 sub_14171B720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rcx*4 + 0x6d) = (u8)(((*(u8*)(rax + rcx*4 + 0x6d)) + (0xf7ULL)));
    zf = ((u8)(((*(u8*)(rax + rcx*4 + 0x6d)) + (0xf7ULL))) == 0); sf = ((u8)(((*(u8*)(rax + rcx*4 + 0x6d)) + (0xf7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0x400ULL);
    *(u16*)(rbp - 0x11) = (u16)(rax);
    rax = F_1401FE710_sub_14171B720(rcx, rdx, r8, r9);
    rax = F_14171C410_sub_14171B720(rcx, rdx, r8, r9);
    r8 = (u64)(rax);
    rdx = (u64)((u64)(&g_rip_1428024D0));
    rcx = (u64)(rbp - 0x21);
    rax = F_14023BCF0_sub_14171B720(rcx, rdx, r8, r9);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171B86F_sub_14171B720(rcx, rdx, r8, r9);
    rbx = (u64)((u64)(&g_rip_1428024E8));
    rbx = (u64)(((rbx) - (*(u16*)(rbp - 0x21))));
    zf = ((u64)(rbx) == (u64)(*(u16*)(rbp - 0x21))); cf = ((u64)(rbx) < (u64)(*(u16*)(rbp - 0x21))); sf = ((u64)(((rbx) - (*(u16*)(rbp - 0x21)))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x21);
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14171B7DD_sub_14171B720(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbp - 0x19));
    r14 = (u64)(((r14) + (0xcULL)));
    zf = ((u64)(((r14) + (0xcULL))) == 0); sf = ((u64)(((r14) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(r14);
    rax = F_1401FE710_sub_14171B720(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x19));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14171B79D_sub_14171B720(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x21));
    r8 = (u64)(u32)(r13 + 0xc);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14171B7D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x10e6d20ULL) + (cf ? 1 : 0)));
    return F_14171B87B_sub_14171B7D0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbp - 0x19));
    rsi = (u64)(((rsi) + (0xcULL)));
    zf = ((u64)(((rsi) + (0xcULL))) == 0); sf = ((u64)(((rsi) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsi);
    rax = F_1401FE710_sub_14171B7D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x19));
    { u64 _a = (u64)(rbx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_14171B80E_sub_14171B7D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x21));
    r8 = (u64)(u32)(0xcULL);
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax + rbx);
    return rax;
}

u64 sub_14171BE48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(r11 - 0x78);
    rsp = (u64)(((rsp) - (0x150ULL)));
    zf = ((u64)(rsp) == (u64)(0x150ULL)); cf = ((u64)(rsp) < (u64)(0x150ULL)); sf = ((u64)(((rsp) - (0x150ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BB8240));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r15 = (u64)(rcx);
    rdi = (u64)(u32)((u32)(r12));
    r14 = (u64)(u32)((u32)(r12));
    *(u8*)(rax) = (u8)(0ULL);
    *(u16*)(&g_rip_142BB8248) = (u16)(r12);
    { u16 _a = (u16)(*(u16*)(rcx + 0x28)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_14171C02C_sub_14171BE48(rcx, rdx, r8, r9);
    *(u16*)(r11 + 8) = (u16)(rbx);
    *(u16*)(r11 + 0x10) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(r12));
    *(u16*)(r11 + 0x18) = (u16)(r13);
    r13 = (u64)((u64)(&g_rip_1428025DC));
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14171BECF_sub_14171BE48(rcx, rdx, r8, r9);
    rbx = (u64)(rdi + 1);
    return rax;
}

u64 sub_14171C171(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(((i32)(*(u16*)(rbp + 0x481d79ff)) * (i32)(0x8948d68bULL)));
    if (!cf) return F_14171C1DD_sub_14171C171(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x68) = (u16)((u32)(rsi));
    rax = (u64)(rdx);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_14171C1B9_sub_14171C171(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C1A7;
    rax = (u64)(*(u16*)(rax + 0x10));
    goto L_14171C1AA;
    L_14171C1A7:;
    rax = (u64)(rsi);
    L_14171C1AA:;
    *(u16*)(rbx + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_14171C470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (!zf) return F_14171C5B7_sub_14171C470(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171C5B7_sub_14171C470(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x80)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171C4D5_sub_14171C470(rcx, rdx, r8, r9);
    rax = F_1401FE190_sub_14171C470(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171C4D5_sub_14171C470(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142802470));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171C470(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171C4D5_sub_14171C470(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171C4D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)(0x88ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x48000000));
    rdx = (u64)(u32)((u32)(rcx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171C5A4_sub_14171C4D0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x88));
    rax = (u64)(u32)(rdi - 1);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14171C522_sub_14171C4D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171C56D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    *(u16*)(rbx + 0x88) = (u16)((u32)(rsi));
    r8 = (u64)(u32)((u32)(rsi));
    { u32 _a = (u32)((u32)(rsi)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) return F_14171C59A_sub_14171C56D(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171C59A_sub_14171C56D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx + 0x80));
    *(u16*)(rbx + 0x88) = (u16)((*(u16*)(rbx + 0x88)) + 1); zf = ((u16)(*(u16*)(rbx + 0x88)) == 0);
    { u16 _a = (u16)(*(u16*)(rbx + 0x88)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14171C6DE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14171C7DE_sub_14171C6DE(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x70)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14171C71C;
    rax = F_1401FE190_sub_14171C6DE(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C71C;
    rdx = (u64)((u64)(&g_rip_142735618));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171C6DE(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C71C;
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rbx + 0x70) = (u16)(rax);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rsi));
    L_14171C71C:;
    rcx = (u64)(*(u16*)(rbx + 0x70));
    rdx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171C7CB_sub_14171C6DE(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rbx + 0x78));
    rax = (u64)(u32)(rdi - 1);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14171C75D_sub_14171C6DE(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rcx + 0x80));
    rax = (u64)(u32)(r8 + 1);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_14171C760(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_14171C7CB_sub_14171C760(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14171C783;
    rdx = (u64)(rsi);
    *(u16*)(rbx + 0x70) = (u16)(rsi);
    *(u16*)(rbx + 0x78) = (u16)((u32)(rsi));
    rax = (u64)(rdx);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171C783:;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) return F_14171C7A9_sub_14171C760(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C797;
    rax = (u64)(*(u16*)(rax + 0x10));
    goto L_14171C79A;
    L_14171C797:;
    rax = (u64)(rsi);
    L_14171C79A:;
    *(u16*)(rbx + 0x70) = (u16)(rax);
    rcx = (u64)(rax);
    return rax;
}

u64 sub_14171C850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(u32)((u32)(r8));
    rbp = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    if (!zf) return F_14171C9E2_sub_14171C850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171C870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (!sf) return F_14171C8B5_sub_14171C870(rcx, rdx, r8, r9);
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rsi + 1)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) return F_14171C9E2_sub_14171C870(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(r14);
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171C89F_sub_14171C870(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (0x90ULL)));
    zf = ((u64)(((rcx) + (0x90ULL))) == 0); sf = ((u64)(((rcx) + (0x90ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14171C922(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_14171C9CA_sub_14171C922(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(rcx + 8));
    rax = (u64)(u32)(rdi - 1);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14171C95D_sub_14171C922(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rdx + 0x80));
    rax = (u64)(u32)(r9 + 1);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rax = (u64)(r8);
    *(u16*)(rcx) = (u16)(r8);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_14171C94E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_14171C9CA_sub_14171C94E(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14171C988;
    *(u16*)(rcx) = (u16)(r14);
    r8 = (u64)(r14);
    *(u16*)(rcx + 8) = (u16)((u32)(r14));
    rax = (u64)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171C988:;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((zf || (sf != of))) goto L_14171C9AC;
    rdx = (u64)(*(u16*)(rdx + 8));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171C99C;
    rdx = (u64)(*(u16*)(rdx + 0x10));
    goto L_14171C99F;
    L_14171C99C:;
    rdx = (u64)(r14);
    L_14171C99F:;
    *(u16*)(rcx) = (u16)(rdx);
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rcx + 8) = (u16)((u32)(r14));
    { u32 _a = (u32)((u32)(r14)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    L_14171C9AC:;
    if ((sf == of)) return F_14171C9C4_sub_14171C94E(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171C9C4_sub_14171C94E(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdx + 0x80));
    return rax;
}

u64 sub_14171C9B7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdx)); rdx = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + (0ULL)));
    zf = ((u8)(((*(u8*)(rax)) + (0ULL))) == 0); sf = ((u8)(((*(u8*)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rbx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) | ((u8)(rdi))));
    zf = ((u8)(((*(u8*)(r9)) | ((u8)(rdi)))) == 0); sf = ((u8)(((*(u8*)(r9)) | ((u8)(rdi)))) >> (7)) & 1; cf = 0; of = 0;
    if (!sf) return F_14171C9CA_sub_14171C9B7(rcx, rdx, r8, r9);
    if ((sf != of)) return F_14171C9B0_sub_14171C9B7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171CBDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + rdi - 0x38) = (u16)((*(u16*)(rbx + rdi - 0x38)) + 1); zf = ((u16)(*(u16*)(rbx + rdi - 0x38)) == 0);
    if (!zf) return F_14171CBF6_sub_14171CBDE(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r8 + 0x80));
    return rax;
}

u64 sub_14171CC50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171CCA2_sub_14171CC50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(0ULL);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171CC9F_sub_14171CC50(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_14171CC84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsi);
    rax = F_14050E884_sub_14171CC84(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171CC9F;
    rbx = (u64)(*(u16*)(rbx + 0x80));
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171CC80_sub_14171CC84(rcx, rdx, r8, r9);
    L_14171CC9F:;
    *(u16*)(rdi) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_14171CD88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rdx);
    if (!zf) goto L_14171CDCA;
    { u16 _a = (u16)(*(u16*)(rcx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14171CDCA;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171CDCA;
    rdx = (u64)((u64)(&g_rip_142802498));
    rcx = (u64)(rax);
    rax = F_1409815D0_sub_14171CD88(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171CDCA;
    rdx = (u64)((u64)(&g_rip_1425EA654));
    rcx = (u64)(rax);
    rax = F_14050E884_sub_14171CD88(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14171CDCA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    { u8 _a = (u8)(*(u8*)(rbp + rcx + 0x448d3554)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) - (0x4dba9243ULL)));
    zf = ((u16)(*(u16*)(rsi)) == (u16)(0x4dba9243ULL)); cf = ((u16)(*(u16*)(rsi)) < (u16)(0x4dba9243ULL)); sf = ((u16)(((*(u16*)(rsi)) - (0x4dba9243ULL))) >> (15)) & 1; of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14171CE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171CEA8_sub_14171CE40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171CEA8_sub_14171CE40(rcx, rdx, r8, r9);
    rax = F_1401FE190_sub_14171CE40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171CEA8_sub_14171CE40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1428025A0));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171CE40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171CEA8_sub_14171CE40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142802498));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171CE40(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171CEA8_sub_14171CE40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171CEA8_sub_14171CE40(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_1425EA654));
    return rax;
}

u64 sub_14171D050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14171D063;
    rax = F_140981E20_sub_14171D050(rcx, rdx, r8, r9);
    rax = F_140981D50_sub_14171D050(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BB80F0) = (u16)(rsi);
    L_14171D063:;
    rbx = (u64)(*(u16*)(&g_rip_142BB80E8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171D09F;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14171D08B;
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14171D050(rcx, rdx, r8, r9);
    L_14171D08B:;
    rdx = (u64)(u32)(0x28ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_14171D050(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142BB80E8) = (u16)(rsi);
    L_14171D09F:;
    rcx = (u64)(*(u16*)(&g_rip_142BB81A0));
    *(u16*)(&g_rip_142BB80B8) = (u16)((u32)(rsi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171D0C2_sub_14171D050(rcx, rdx, r8, r9);
    rax = F_140981E20_sub_14171D050(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171D240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(rdx);
    { u8 _r = (u8)((u8)(rdi)) & (u8)((u8)(rdi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14171D332_sub_14171D240(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    rbp = (u64)((u64)(&g_rip_142BB8228));
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rsi = (u64)(u32)((u8)(rdi));
    rcx = (u64)(u32)((u16)(rsi));
    rax = F_142363200_sub_14171D240(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171D2E7_sub_14171D240(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u16)(rsi));
    rax = F_1409918F0_sub_14171D240(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171D2E7_sub_14171D240(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    rdx = (u64)(rsi);
    rax = F_1401FE710_sub_14171D240(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = (u64)(*(u16*)(rbx));
    r14 = (u64)(u32)((u8)(rdi));
    *(u8*)(rcx + rax) = (u8)(0x25ULL);
    rcx = (u64)(rbx);
    rax = (u64)(*(u16*)(rbx));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    rax = (u64)(u32)((u32)(r14));
    rax = (u64)(((rax) >> (4ULL)));
    zf = ((u64)(((rax) >> (4ULL))) == 0); sf = ((u64)(((rax) >> (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 8) = (u16)(rsi);
    return rax;
}

u64 sub_14171D3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x60) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171D3D1_sub_14171D3B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rbx + 0x58) = (u16)((u32)(rax));
    rcx = (u64)(*(u16*)(rcx + 0x80));
    return rax;
}

u64 sub_14171D446(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171D440_sub_14171D446(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x40));
    rax = F_1401FE190_sub_14171D446(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171D464;
    *(u16*)(rdi + 0x5c) = (u16)((u32)(rbx));
    goto L_14171D4B1;
    L_14171D464:;
    rdx = (u64)((u64)(&g_rip_142802470));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171D446(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171D47D;
    *(u16*)(rdi + 0x5c) = (u16)((u32)(rbx));
    goto L_14171D4B1;
    L_14171D47D:;
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdi + 0xa0) = (u16)(rax);
    *(u16*)(rdi + 0xa8) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x5c) = (u16)((u32)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171D4B1;
    rcx = (u64)(u32)((u32)(rbx));
    L_14171D4A0:;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rdi + 0x5c) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rax + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171D4A0;
    L_14171D4B1:;
    rcx = (u64)(*(u16*)(rdi + 0x40));
    *(u16*)(rdi + 0x60) = (u16)((u32)(rbx));
    rax = F_1401FE190_sub_14171D446(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171D4D0;
    L_14171D4C2:;
    *(u16*)(rdi + 0x64) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171D4D0:;
    rdx = (u64)((u64)(&g_rip_142802480));
    rcx = (u64)(rax);
    rax = F_140981690_sub_14171D446(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171D4C2;
    rax = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rdi + 0xa0) = (u16)(rax);
    *(u16*)(rdi + 0xa8) = (u16)((u32)(rbx));
    *(u16*)(rdi + 0x64) = (u16)((u32)(rbx));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171D511;
    L_14171D500:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    *(u16*)(rdi + 0x64) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x80));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171D500;
    L_14171D511:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171D600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    if (!zf) return F_14171D661_sub_14171D600(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx + 0x40));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171D661_sub_14171D600(rcx, rdx, r8, r9);
    rax = F_1401FE190_sub_14171D600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171D661_sub_14171D600(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171D960(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x7b)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) return F_14171D9F7_sub_14171D960(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1428023D1));
    rax = (u64)(u32)(0x44ULL);
    L_14171D980:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171D980;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_1428023D0));
    rdx = (u64)(u32)(rax + 0x1d);
    *(u16*)(rsp + 0x20) = (u16)(0x1d9ULL);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_14020ACA0_sub_14171D960(rcx, rdx, r8, r9);
    rdx = (u64)(0x800000000000000fULL);
    rcx = (u64)(rax + 0x18);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax) = (u16)(rcx);
    rdx = (u64)(u32)(0x8000ULL);
    *(u16*)(rax + 8) = (u16)(r15);
    *(u8*)(rcx) = (u8)((u8)(r15));
    rcx = (u64)(rax);
    *(u16*)(rbx + 0x38) = (u16)(rax);
    rax = F_1401FE710_sub_14171D960(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171DBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(&g_rip_143170652)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_142524380_sub_14171DBE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171E200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428025E8));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(u32)((u32)(rdx));
    rax = (u64)((u64)(&g_rip_142802800));
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rsi = (u64)(rcx);
    rax = (u64)((u64)(&g_rip_1428028E8));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rcx + 0x358));
    rax = (u64)(*(u16*)(rcx + 0x360));
    rbp = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14171E29B;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_14171E260:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rdi);
    rax = F_14171FC60_sub_14171E200(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171E28D;
    rcx = (u64)(rdi);
    rax = F_14171F970_sub_14171E200(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431AF820));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rdi);
    rax = F_142362720_sub_14171E200(rcx, rdx, r8, r9);
    L_14171E28D:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14171E260;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    L_14171E29B:;
    rcx = (u64)(*(u16*)(rsi + 0x300));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171E2B6;
    rax = F_141A4D110_sub_14171E200(rcx, rdx, r8, r9);
    L_14171E2B6:;
    rcx = (u64)(rsi + 0x408);
    rax = F_14114FE90_sub_14171E200(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi + 0x368)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14171E2F1;
    rcx = (u64)(*(u16*)(rsi + 0x358));
    rdx = (u64)((u64)(&g_rip_142C323C8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14171E200(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x358) = (u16)(0ULL);
    L_14171E2F1:;
    rcx = (u64)(rsi);
    rax = F_1408E7DA0_sub_14171E200(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r14)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14171E336_sub_14171E200(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r14)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171E329_sub_14171E200(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14171E35D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rax = F_14171F970_sub_14171E35D(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14171E3A5_sub_14171E35D(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rdi)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171E398;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171E3A5_sub_14171E35D(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431AF820));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_142362720_sub_14171E35D(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171E398:;
    rdx = (u64)(u32)(0xe8ULL);
    return rax;
}

u64 sub_14171E655(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(r8);
    *(u16*)(rsp + 0x20) = (u16)(0x1fULL);
    rbx = (u64)(rdx);
    r8 = (u64)((u64)(&g_rip_142C32398));
    r14 = (u64)(rcx);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431AF820));
    r9 = (u64)(u32)(0xfffffffeULL);
    rax = F_142362620_sub_14171E655(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171E6AC_sub_14171E655(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171EA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142F33FC8));
    rax = F_1404FDC3C_sub_14171EA50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142F33FC8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171E9F1_sub_14171EA50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142F33FC8));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142F33FC4) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14171EA50(rcx, rdx, r8, r9);
    return F_14171E9F1_sub_14171EA50(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142CA8300));
    rax = F_1404FDC3C_sub_14171EA50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CA8300)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171EA07_sub_14171EA50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142CA8300));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CA82FC) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14171EA50(rcx, rdx, r8, r9);
    return F_14171EA07_sub_14171EA50(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D1E474));
    rax = F_1404FDC3C_sub_14171EA50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E474)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171EA1D_sub_14171EA50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D1E474));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D1E470) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14171EA50(rcx, rdx, r8, r9);
    return F_14171EA1D_sub_14171EA50(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_142D1E46C));
    rax = F_1404FDC3C_sub_14171EA50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142D1E46C)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171EA33_sub_14171EA50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142D1E46C));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142D1E468) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_14171EA50(rcx, rdx, r8, r9);
    return F_14171EA33_sub_14171EA50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171EC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x41000001ULL);
    *(u16*)(rdi + 0x378) = (u16)((u32)(rax));
    rdx = (u64)(u32)(0xabULL);
    rcx = (u64)(rbx);
    rax = F_140986BC0_sub_14171EC10(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171EC6E;
    r8 = (u64)(r12);
    *(u16*)(rsp + 0x88) = (u16)(0ULL);
    rdx = (u64)(rsp + 0x88);
    rcx = (u64)(rax);
    rax = F_14097FBD0_sub_14171EC10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x88));
    *(u16*)(r15 + 0x370) = (u16)((u32)(rax));
    *(u16*)(r15 + 0x39c) = (u16)((u32)(rax));
    *(u16*)(r15 + 0x3a0) = (u16)((u32)(rax));
    *(u16*)(r15 + 0x3a4) = (u16)((u32)(rax));
    L_14171EC6E:;
    { u16 _r = (u16)(*(u16*)(rbx + 0x130)) & (u16)(0x10000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171ECA8;
    rcx = (u64)(u32)(*(u16*)(r15 + 0x4a0));
    rax = (u64)(u32)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x138));
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14171ECA8;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (0xfULL)));
    zf = ((u32)((((u32)(rax)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r15);
    *(u16*)(r15 + 0x4a0) = (u16)((u32)(rax));
    rax = F_1408ED010_sub_14171EC10(rcx, rdx, r8, r9);
    L_14171ECA8:;
    r14 = (u64)(*(u16*)(rbx + 0x80));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14171EE70_sub_14171EC10(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x80) = (u16)(rbp);
    *(u16*)(rsp + 0x90) = (u16)(rsi);
    *(u16*)(rsp + 0x98) = (u16)(rdi);
    return rax;
}

u64 sub_14171EDC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(((rdx) & (r13)));
    zf = ((u64)(((rdx) & (r13))) == 0); sf = ((u64)(((rdx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14171EDF0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rsi);
    rax = F_14171F710_sub_14171EDC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(*(u16*)(rsi));
    L_14171EDF0:;
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14171EDFB;
    rdx = (u64)(*(u16*)(rax + rdi*8));
    goto L_14171EDFE;
    L_14171EDFB:;
    rdx = (u64)(rbx);
    L_14171EDFE:;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)((*(u16*)(rsi + 8)) + 1); zf = ((u16)(*(u16*)(rsi + 8)) == 0);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    r8 = (u64)(r12);
    rax = F_1409644B0_sub_14171EDC0(rcx, rdx, r8, r9);
    r8 = (u64)(r12);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1417200F0_sub_14171EDC0(rcx, rdx, r8, r9);
    r8 = (u64)(r12);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_141720840_sub_14171EDC0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbp + 0x88));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171ED80_sub_14171EDC0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(r14 + 0x88));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171ECE0_sub_14171EDC0(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171F3E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x358));
    rcx = (u64)(r8);
    r9 = (u64)(rax*8);
    rax = (u64)(r8 + r9);
    { u64 _a = (u64)(r8), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14171F40E_sub_14171F3E0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14171F40E_sub_14171F3E0(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14171F870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdx + 0xc)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rdx);
    if (!zf) return F_14171F88A_sub_14171F870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 0x18));
    return rax;
}

u64 sub_14171FF10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_141A55C70_sub_14171FF10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14171FF90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r15) = (u8)(((*(u8*)(r15)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r15)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r15)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x30) = (u8)(((*(u8*)(rax + 0x30)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x30) = (u16)(xmm[1]);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rbx + 0x40) = (u8)(0ULL);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    *(u8*)(rax + 0x19) = (u8)(((*(u8*)(rax + 0x19)) - (0xe4ULL)));
    zf = ((u8)(*(u8*)(rax + 0x19)) == (u8)(0xe4ULL)); cf = ((u8)(*(u8*)(rax + 0x19)) < (u8)(0xe4ULL)); sf = ((u8)(((*(u8*)(rax + 0x19)) - (0xe4ULL))) >> (7)) & 1; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(0x58));
    rdi = (u64)(rcx);
    r8 = (u64)(u32)(*(u16*)(&g_rip_142CBA0E0));
    rbx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(0x110ULL);
    r8 = (u64)(*(u16*)(rax + r8*8));
    rax = (u64)(u32)(*(u16*)(rcx + r8));
    { u16 _a = (u16)(*(u16*)(&g_rip_142F33FD0)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!zf && (sf == of))) return F_141720022_sub_14171FF90(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(&g_rip_142F33FCC)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_141720015_sub_14171FF90(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1408E1990_sub_14171FF90(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141720010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142F33FD0));
    rax = F_1404FDC3C_sub_141720010(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142F33FD0)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14171FFF4_sub_141720010(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(&g_rip_142D20970));
    rcx = (u64)((u64)(&g_rip_142F33FD0));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_142D20970) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142F33FCC) = (u16)((u32)(rax));
    rax = F_1404FDBDC_sub_141720010(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417200C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x58ULL);
    *(u8*)(0x79b71da4c42438f7) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x4dULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x4dULL)); cf = ((u8)((u8)(rax)) < (u8)(0x4dULL)); sf = ((u8)((((u8)(rax)) - (0x4dULL))) >> (7)) & 1; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_1417200EE_sub_1417200C0(rcx, rdx, r8, r9);
    *(u16*)(r8 + 0x88) = (u16)(((*(u16*)(r8 + 0x88)) - (1ULL)));
    zf = ((u16)(*(u16*)(r8 + 0x88)) == (u16)(1ULL)); cf = ((u16)(*(u16*)(r8 + 0x88)) < (u16)(1ULL)); sf = ((u16)(((*(u16*)(r8 + 0x88)) - (1ULL))) >> (15)) & 1; of = 0;
    if (!zf) return F_1417200EE_sub_1417200C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r8 + 0x80));
    return rax;
}

u64 sub_1417200F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    { u16 _r = (u16)(*(u16*)(rdx + 0x90)) & (u16)(0x2000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    r15 = (u64)(r8);
    r14 = (u64)(rdx);
    rdi = (u64)(rcx);
    if (zf) return F_1417203CB_sub_1417200F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdx + 0xa0));
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720135;
    rdx = (u64)(*(u16*)(rdx + 0xc0));
    rax = F_1408F2780_sub_1417200F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0xa0));
    L_141720135:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720152;
    rdx = (u64)(*(u16*)(r14 + 0xd0));
    r8 = (u64)(r15);
    rcx = (u64)(rdi);
    rax = F_140980420_sub_1417200F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0xa0));
    L_141720152:;
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14172019B_sub_1417200F0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(r14 + 0xb0));
    return rax;
}

u64 sub_141720160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14172022A_sub_141720160(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x40));
    rax = F_14171E940_sub_141720160(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rax = F_141A552D0_sub_141720160(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    return rax;
}

u64 sub_141720190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rbp + 0x44000000)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(rsi + 2);
    return F_1417201E0_sub_141720190(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14172022A_sub_141720190(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14 + 0xe0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14172022A_sub_141720190(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) return F_14172022A_sub_141720190(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x40));
    return rax;
}

u64 sub_1417201C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_141A552E0_sub_1417201C0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14172022A_sub_1417201C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(rsi + 1);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141720290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x78ULL)));
    zf = ((u8)((((u8)(rax)) & (0x78ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x78ULL))) >> (7)) & 1; cf = 0; of = 0;
    if ((cf || zf)) { rax = (u64)(rcx); }
    xmm[2] = (u64)(*(u16*)(rax));
    *(u16*)(rdi + 0x84) = (u16)(xmm[2]);
    rax = (u64)(u32)(*(u16*)(r14 + 0xa0));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14172031D_sub_141720290(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r14 + 0xac));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x68) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0x78) = (u16)(xmm[1]);
    if (!cf) goto L_1417202CE;
    xmm[2] = (u64)(0);
    goto L_1417202E3;
    L_1417202CE:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(rsp + 0x68);
    rcx = (u64)(rsp + 0x78);
    if ((cf || zf)) { rax = (u64)(rcx); }
    xmm[2] = (u64)(*(u16*)(rax));
    L_1417202E3:;
    rcx = (u64)(*(u16*)(rdi + 0x38));
    *(u16*)(rdi + 0x88) = (u16)(xmm[2]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14172031D_sub_141720290(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141720340(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1417203A1;
    r8 = (u64)(r15);
    rdx = (u64)(rsi);
    rcx = (u64)(rdi);
    rax = F_14097FCF0_sub_141720340(rcx, rdx, r8, r9);
    goto L_1417203A1;
    rax = F_14095D700_sub_141720340(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi + 0x80));
    rbp = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417203A1;
    L_141720370:;
    { u16 _r = (u16)(*(u16*)(rbx + 0x90)) & (u16)(0x100ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720395;
    r9 = (u64)(r15);
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_140963E90_sub_141720340(rcx, rdx, r8, r9);
    L_141720395:;
    rbx = (u64)(*(u16*)(rbx + 0x88));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141720370;
    L_1417203A1:;
    rsi = (u64)(*(u16*)(rsi + 0x88));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_141720332_sub_141720340(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(rdi + 0x28);
    r8 = (u64)(r15);
    rdx = (u64)(r14);
    return rax;
}

u64 sub_1417203C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x75) = (u16)((*(u16*)(rax - 0x75)) - 1); zf = ((u16)(*(u16*)(rax - 0x75)) == 0);
    if (zf) goto L_1417203E9;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsi = (u64)(u32)(((i32)(*(u16*)(rdx)) * (i32)(0x12ULL)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0xcfULL)));
    zf = ((u8)((((u8)(rax)) | (0xcfULL))) == 0); sf = ((u8)((((u8)(rax)) | (0xcfULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)(0x5d4f79b6ULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    L_1417203E9:;
    *(u16*)(rsp + 0x20) = (u16)(xmm[6]);
    rcx = (u64)(((rcx) + (0x28ULL)));
    zf = ((u64)(((rcx) + (0x28ULL))) == 0); sf = ((u64)(((rcx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[6] = (u64)(xmm[1]);
    rax = F_1408F5E00_sub_1417203C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xaULL);
    xmm[3] = (u64)(xmm[6]);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_1408E6C50_sub_1417203C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720428;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141A568D0_sub_1417203C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_141A570D0_sub_1417203C0(rcx, rdx, r8, r9);
    L_141720428:;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14172046A_sub_1417203C0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405E6170_sub_1417203C0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720458;
    rax = (u64)(*(u16*)(rbx + 0xe0));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720454;
    { u16 _a = (u16)(*(u16*)(rax + 0x88)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141720458;
    L_141720454:;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    return F_14172045A_sub_1417203C0(rcx, rdx, r8, r9);
    L_141720458:;
    rdx = (rdx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_1417207B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1417207D8_sub_1417207B2(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = F_14131A330_sub_1417207B2(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x58));
    return rax;
}

u64 sub_141720CB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x84ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x84ULL) & 7)) & 7))));
    r8 = (u64)(((r8) + (*(u16*)(rax))));
    zf = ((u64)(((r8) + (*(u16*)(rax)))) == 0); sf = ((u64)(((r8) + (*(u16*)(rax)))) >> (63)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720CC9;
    rax = F_1405D8520_sub_141720CB0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x48) = (u16)(rsi);
    L_141720CC9:;
    rcx = (u64)(r12);
    rax = F_1405CBD20_sub_141720CB0(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142CCEE50));
    rax = F_1408634B0_sub_141720CB0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141720F25_sub_141720CB0(rcx, rdx, r8, r9);
    rax = F_1405D0B50_sub_141720CB0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    *(u16*)(r14 + 0x48) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_1405C3860_sub_141720CB0(rcx, rdx, r8, r9);
    *(u8*)(rbp - 0x48) = (u8)(((*(u8*)(rbp - 0x48)) | (1ULL)));
    zf = ((u8)(((*(u8*)(rbp - 0x48)) | (1ULL))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x48)) | (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r13);
    *(u16*)(rbp - 0x50) = (u16)(r13);
    rax = F_141A55350_sub_141720CB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(rsp + 0x70);
    rax = F_1405F1B90_sub_141720CB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14 + 0x48));
    rdx = (u64)(rsp + 0x70);
    rax = F_1405E1A20_sub_141720CB0(rcx, rdx, r8, r9);
    rcx = (u64)(r12);
    rax = F_1405CBD20_sub_141720CB0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x2020);
    *(u16*)(rbp + 0x2000) = (u16)(0xffffffffULL);
    *(u16*)(rbp + 0x2008) = (u16)(rcx);
    rdx = (u64)(rbp + 0x4030);
    rcx = (u64)(*(u16*)(&g_rip_142CD2AF8));
    rbx = (u64)(0x8000000000000400ULL);
    *(u16*)(rbp + 0x4020) = (u16)(rcx);
    rcx = (u64)(rbp + 0x2000);
    *(u16*)(rbp + 0x2004) = (u16)((u32)(rax));
    *(u16*)(rbp + 0x2010) = (u16)(rsi);
    *(u16*)(rbp + 0x2018) = (u16)(rbx);
    *(u16*)(rbp + 0x4028) = (u16)((u32)(rax));
    rax = F_140238250_sub_141720CB0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 0x4030)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rbp - 0x10);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    *(u16*)(rbp - 0x30) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rbp - 0x20) = (u16)(rsi);
    *(u16*)(rbp - 0x18) = (u16)(rbx);
    *(u16*)(rbp + 0x1ff0) = (u16)(rsi);
    *(u16*)(rbp + 0x1ff8) = (u16)(0xffffffffULL);
    if (zf) goto L_141720EA4;
    r13 = (u64)(u32)(*(u16*)(rbp + 0x60b8));
    L_141720DE0:;
    rcx = (u64)(*(u16*)(rbp + 0x6050));
    rdx = (u64)(rbp + 0x4030);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x28)))(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(r14 + 0x48));
    rcx = (u64)(rax);
    rsi = (u64)(rax);
    rax = F_140609690_sub_141720CB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140605D40_sub_141720CB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((long long)(signed char)((u8)(rax)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u32)(rbx));
    rcx = (u64)(rdi);
    rax = F_1405CE480_sub_141720CB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rax = F_140605D40_sub_141720CB0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141720E4C;
    rax = (u64)(*(u16*)(r15 + 8));
    rax = (u64)(((rax) >> (0x3aULL)));
    zf = ((u64)(((rax) >> (0x3aULL))) == 0); sf = ((u64)(((rax) >> (0x3aULL))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720E4C;
    rcx = (u64)(*(u16*)(r14 + 0x48));
    r8 = (u64)(u32)((u32)(r13));
    rdx = (u64)(r15);
    rcx = (u64)(*(u16*)(rcx + 0xa0));
    rax = F_1412A54D0_sub_141720CB0(rcx, rdx, r8, r9);
    L_141720E4C:;
    rcx = (u64)(*(u16*)(rbp + 0x6050));
    rdx = (u64)(rbp + 0x4030);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbp - 0x30));
    { u16 _a = (u16)(*(u16*)(rbp + 0x4030)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141720DE0;
    { u16 _a = (u16)(*(u16*)(rbp - 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r13 = (u64)(*(u16*)(rsp + 0x48));
    if ((sf != of)) goto L_141720E9C;
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_141720CB0(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(rsi);
    goto L_141720E9E;
    L_141720E9C:;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141720E9E:;
    rdi = (u64)(u32)(*(u16*)(rbp + 0x60a8));
    L_141720EA4:;
    { u16 _a = (u16)(*(u16*)(rbp + 0x4048)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_141720ED1_sub_141720CB0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x4038));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_141720CB0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x4038) = (u16)(rsi);
    return rax;
}

u64 sub_141721590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141721651_sub_141721590(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rcx + 0x40));
    rbx = (u64)(u32)((u8)(r8));
    rbx = (u64)(u32)((((u32)(rbx)) ^ (1ULL)));
    zf = ((u32)((((u32)(rbx)) ^ (1ULL))) == 0); sf = ((u32)((((u32)(rbx)) ^ (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14171E940_sub_141721590(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_141A552D0_sub_141721590(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141721651_sub_141721590(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = F_1417208B0_sub_141721590(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rax = F_141A56630_sub_141721590(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0xe0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141721624;
    rcx = (u64)(rbx);
    rax = F_140A44CE0_sub_141721590(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x90ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141721590(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xe0) = (u16)(0ULL);
    L_141721624:;
    { u16 _a = (u16)(*(u16*)(rdi + 0xc0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(u32)(0x2fULL);
    rcx = (u64)(rdi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408E6A40_sub_141721590(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141721872(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 0x2f) = (u8)(((*(u8*)(rdx + 0x2f)) + ((u8)(rbx))));
    zf = ((u8)(((*(u8*)(rdx + 0x2f)) + ((u8)(rbx)))) == 0); sf = ((u8)(((*(u8*)(rdx + 0x2f)) + ((u8)(rbx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408E6A40_sub_141721872(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    return F_1417219E1_sub_141721872(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x38);
    rax = F_140BDA500_sub_141721872(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x90) = (u16)(xmm[0]);
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    rax = F_141861390_sub_141721872(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1417218D3_sub_141721872(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_1417218C6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_141721030_sub_1417218C6(rcx, rdx, r8, r9);
    rbp = (u64)(u32)((u8)(rax));
    goto L_1417218D6;
    rbp = (rbp & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1417218D6:;
    rsi = (u64)(((i32)(*(u16*)(rsp + 0x90)) * (i32)(0xf0ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x88));
    rsi = (u64)(((rsi) + (rcx)));
    zf = ((u64)(((rsi) + (rcx))) == 0); sf = ((u64)(((rsi) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_141721996_sub_1417218C6(rcx, rdx, r8, r9);
    rbx = (u64)(rcx + 0xd0);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_141721921_sub_1417218C6(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 8));
    return rax;
}

u64 sub_1417226D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp + 0x3f98)), _b = (u16)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) return F_141722703_sub_1417226D5(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x3f88));
    rdx = (u64)((u64)(&g_rip_1425E6A50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0xffULL);
    rax = F_14020AD90_sub_1417226D5(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x3f88) = (u16)(r15);
    return rax;
}

u64 sub_141722B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141722C8F_sub_141722B50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141722C15_sub_141722B50(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141722BC8_sub_141722B50(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141722B7B;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141722B7B:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x70));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x6c));
    return rax;
}

u64 sub_141722CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141722CC6_sub_141722CA0(rcx, rdx, r8, r9);
    rax = (u64)(*(u64*)rsp); rsp += 8;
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

u64 sub_141722D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141722ED1_sub_141722D10(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_141722D10(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x80));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141722E91_sub_141722D10(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141722D4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141722E14_sub_141722D4C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141722DC1_sub_141722D4C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141722D6E;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141722D6E:;
    rcx = (u64)(u32)(*(u16*)(rsi + 0x88));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x84));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r9)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rcx = (u64)(u32)(((u32)(rcx)) - 1); zf = ((u32)((u32)(rcx)) == 0);
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_141722F3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140806F90_sub_141722F3C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723084_sub_141722F3C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723015_sub_141722F3C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141722FC9_sub_141722F3C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_141722F7B_sub_141722F3C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14172312C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723267_sub_14172312C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417231F5_sub_14172312C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417231A9_sub_14172312C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14172315B;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172315B:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x58));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x54));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141723300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rax = F_140806F90_sub_141723300(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_14172344D_sub_141723300(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417233D5_sub_141723300(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723389_sub_141723300(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14172333B;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172333B:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x70));
    return rax;
}

u64 sub_1417234BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141723654_sub_1417234BE(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141723670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14080F6E0_sub_141723670(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141723814_sub_141723670(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_1417236A1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) return F_141723814_sub_1417236A1(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14080F6E0_sub_1417236A1(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417237DF_sub_1417236A1(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14172383A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(0x140808b4cff0ebe) = (u8)((u8)(rax));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1417239D7_sub_14172383A(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14172384D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1417239D7_sub_14172384D(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14080F6E0_sub_14172384D(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x50));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417239A2_sub_14172384D(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723931_sub_14172384D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141723A03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141723B91_sub_141723A03(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    return rax;
}

u64 sub_141723A1F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) return F_141723B91_sub_141723A1F(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14080F6E0_sub_141723A1F(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 8));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723B5C_sub_141723A1F(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723AF0_sub_141723A1F(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723AAA_sub_141723A1F(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_141723A61_sub_141723A1F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141723BC3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141723D78_sub_141723BC3(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    return rax;
}

u64 sub_141723BDF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) return F_141723D78_sub_141723BDF(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14080F6E0_sub_141723BDF(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x68));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723D39_sub_141723BDF(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723CBE_sub_141723BDF(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723C75_sub_141723BDF(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_141723C22_sub_141723BDF(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141723CEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (sf) return F_141723D44_sub_141723CEA(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0xa0);
    rax = F_14022D4A0_sub_141723CEA(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xa8));
    rcx = (u64)(*(u16*)(rdi + 0xa0));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141723D29;
    xmm[0] = (u64)(*(u16*)(rsi + 0x6c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141723D29:;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141723DA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14080F6E0_sub_141723DA2(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141723F80_sub_141723DA2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141723F80_sub_141723DA2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141723DD7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14080F6E0_sub_141723DD7(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x80));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141723F3B_sub_141723DD7(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141723FE7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x80));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724150_sub_141723FE7(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417240D1_sub_141723FE7(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_14172407D_sub_141723FE7(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14172401F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172401F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0x88));
    return rax;
}

u64 sub_141724119(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14172413B_sub_141724119(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x84));
    return rax;
}

u64 sub_1417241A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (rcx & ~0xFFULL) | (u8)(0x27ULL);
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) ^ (*(u8*)(rbp + 0x1f))));
    zf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rbp + 0x1f)))) == 0); sf = ((u8)((((u8)(rcx)) ^ (*(u8*)(rbp + 0x1f)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    { u8 _d = (u8)(*(u8*)(rax + 0*8 + 0x4853402b)); if (_d) { u8 _q = (u8)rax / _d; rdx = (u64)((u8)rax % _d); rax = (u64)_q; } }
    rsp = (u64)(u32)((((u32)(rsp)) - (0x40ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x40ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x40ULL)); sf = ((u32)((((u32)(rsp)) - (0x40ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14080F6E0_sub_1417241A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141724393_sub_1417241A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    return rax;
}

u64 sub_141724318(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14172433E_sub_141724318(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417243B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140806F90_sub_1417243B0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141724598_sub_1417243B0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x10);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    return rax;
}

u64 sub_1417244D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) + ((u8)(rdx))));
    zf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) == 0); sf = ((u8)((((u8)(rbx)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rcx + rdx*4));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140806F90_sub_1417244D1(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 0x10);
    rcx = (u64)(rax);
    rax = F_140863340_sub_1417244D1(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_140806F90_sub_1417244D1(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xf0);
    rax = F_14022D4A0_sub_1417244D1(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xf8));
    rcx = (u64)(*(u16*)(rdi + 0xf0));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14172454E_sub_1417244D1(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x9c));
    return rax;
}

u64 sub_14172453B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) return F_141724566_sub_14172453B(rcx, rdx, r8, r9);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    xmm[0] = (u64)(*(u16*)(rax + 4));
    return rax;
}

u64 sub_1417245E7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1417247A8_sub_1417245E7(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_1417245E7(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x98));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724773_sub_1417245E7(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417246F4_sub_1417245E7(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141724625(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_14172469D_sub_141724625(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14172463F;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(0);
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172463F:;
    rax = (u64)(u32)(*(u16*)(rsi + 0xa0));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x9c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(rax - 1);
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (7ULL)));
    zf = ((u32)((((u32)(rax)) & (7ULL))) == 0); sf = ((u32)((((u32)(rax)) & (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rax))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(rax))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(rcx)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(((rax) >> (3ULL)));
    zf = ((u64)(((rax) >> (3ULL))) == 0); sf = ((u64)(((rax) >> (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + rdi));
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rdx = (u64)(((rdx) >> ((u8)(rcx))));
    zf = ((u64)(((rdx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14172473E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14172475E_sub_14172473E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x9c));
    return rax;
}

u64 sub_1417247EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_1417249B8_sub_1417247EC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x10);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1417249B8_sub_1417247EC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140806F90_sub_1417247EC(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xb0));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724983_sub_1417247EC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724904_sub_1417247EC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14172494E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14172496E_sub_14172494E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0xb4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_1417249FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141724BC8_sub_1417249FC(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141724BC8_sub_1417249FC(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_1417249FC(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xb0));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724B93_sub_1417249FC(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724B14_sub_1417249FC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141724B5E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_141724B7E_sub_141724B5E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0xb4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141724C0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141724DD8_sub_141724C0C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x10);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141724DD8_sub_141724C0C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140806F90_sub_141724C0C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xc8));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724DA3_sub_141724C0C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724D24_sub_141724C0C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141724D6E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_141724D8E_sub_141724D6E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0xcc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141724E1C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141724FE8_sub_141724E1C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141724FE8_sub_141724E1C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_141724E1C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xc8));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724FB3_sub_141724E1C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141724F34_sub_141724E1C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141724F7E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_141724F9E_sub_141724F7E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0xcc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14172502C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_1417251F8_sub_14172502C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_1417251F8_sub_14172502C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_14172502C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xe0));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417251C3_sub_14172502C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141725144_sub_14172502C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14172518E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1417251AE_sub_14172518E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0xe4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141725200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x24));
    xmm[0] = (u64)(*(u16*)(rcx + rdi - 0x1c));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    if ((cf || zf)) return F_141725280_sub_141725200(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(*(u8*)(rcx + rbx*4 + 0x4d)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    { u8 _r = (u8)(*(u8*)(rax - 0x77)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140815EF0_sub_141725200(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14172523C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141725408_sub_14172523C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141725408_sub_14172523C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_14172523C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0xf8));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417253D3_sub_14172523C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141725354_sub_14172523C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14172539E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1417253BE_sub_14172539E(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0xfc));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141725410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x28));
    xmm[0] = (u64)(*(u16*)(rcx + rdi - 0x1c));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsi + 0x623ffaa2));
    rcx = (u64)(u32)(((i32)(*(u16*)(rax - 0x77)) * (i32)(0x5718245cULL)));
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_140815EF0_sub_141725410(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14172544C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141725618_sub_14172544C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141725618_sub_14172544C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_14172544C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x110));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417255E3_sub_14172544C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141725564_sub_14172544C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417255AE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1417255CE_sub_1417255AE(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x114));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14172565C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141725828_sub_14172565C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141725828_sub_14172565C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_14172565C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x128));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417257F3_sub_14172565C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141725774_sub_14172565C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417257BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1417257DE_sub_1417257BE(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x12c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_14172586C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141725A38_sub_14172586C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141725A38_sub_14172586C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_14172586C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x140));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141725A03_sub_14172586C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141725984_sub_14172586C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417259CE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_1417259EE_sub_1417259CE(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x144));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141725A7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) return F_141725C48_sub_141725A7C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 0x1c);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141725C48_sub_141725A7C(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_140815EF0_sub_141725A7C(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x158));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141725C13_sub_141725A7C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141725B94_sub_141725A7C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141725BDE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_141725BFE_sub_141725BDE(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rsi + 0x15c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141725C50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x38));
    xmm[0] = (u64)(*(u16*)(rcx + rdi - 0x1c));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | (0x16f2904ULL)));
    zf = ((u32)((((u32)(rax)) | (0x16f2904ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0x16f2904ULL))) >> (31)) & 1; cf = 0; of = 0;
    if ((!cf && !zf)) return F_141725CB9_sub_141725C50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r9 = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142D06510));
    return rax;
}

u64 sub_141725C8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x48ff13d8ULL) - (cf ? 1 : 0)));
    rdi = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141725D2A_sub_141725C8C(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_1417239F0_sub_141725C8C(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_1417234B0_sub_141725C8C(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 4) = (u16)((u32)(rax));
    rax = F_1417241B0_sub_141725C8C(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(xmm[0]);
    rax = F_141723670_sub_141725C8C(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141725CE2_sub_141725C8C(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    return rax;
}

u64 sub_141725E60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    r9 = (u64)(rsp + 0x40);
    rdx = (u64)(u32)((u32)(rcx));
    rsi = (u64)(u32)((u32)(rcx));
    rcx = (u64)((u64)(&g_rip_142D07E40));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1408634B0_sub_141725E60(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141725F77_sub_141725E60(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)((u32)(rsi));
    rax = (u64)((long long)(short)(*(u16*)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141725E98;
    rax = (u64)((u64)(&g_rip_1425E1615));
    goto L_141725E9B;
    L_141725E98:;
    rax = (u64)(((rax) + (rbx)));
    zf = ((u64)(((rax) + (rbx))) == 0); sf = ((u64)(((rax) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    L_141725E9B:;
    rcx = (u64)(rbx + 0x1c);
    return rax;
}

u64 sub_141725E9C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x1c);
    *(u16*)(rdi + 8) = (u16)(rax);
    rax = F_141722CF0_sub_141725E9C(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) return F_141725F65_sub_141725E9C(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_142802B28));
    *(u16*)(rdi + 0x10) = (u16)(rax);
    rcx = (u64)(rbx + 0x1c);
    xmm[0] = (u64)(*(u16*)(rbx + 4));
    *(u16*)(rdi + 0x18) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rbx + 0xc));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    rax = F_1417245C0_sub_141725E9C(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x1c);
    *(u16*)(rdi + 0x24) = (u16)(xmm[0]);
    rax = F_1417249E0_sub_141725E9C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1417260E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    if (zf) goto L_141726104;
    rcx = (u64)(*(u16*)(rcx + 0x30));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141726108;
    L_141726104:;
    rcx = (u64)(((rcx) + (0x30ULL)));
    zf = ((u64)(((rcx) + (0x30ULL))) == 0); sf = ((u64)(((rcx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141726108:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141726138_sub_1417260E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141726130;
    rcx = (u64)(*(u16*)(rdi + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_1417260E0(rcx, rdx, r8, r9);
    L_141726130:;
    *(u16*)(rdi + 0x30) = (u16)(1ULL);
    return rax;
}

u64 sub_141726160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rsi = (u64)(u32)((u32)(rdx));
    rcx = (u64)(((rcx) + (0x58ULL)));
    zf = ((u64)(((rcx) + (0x58ULL))) == 0); sf = ((u64)(((rcx) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141726430_sub_141726160(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14172618D;
    rcx = (u64)(*(u16*)(rdi + 0x30));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141726191;
    L_14172618D:;
    rcx = (u64)(rdi + 0x30);
    L_141726191:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417261C1;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417261B9;
    rcx = (u64)(*(u16*)(rdi + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141726160(rcx, rdx, r8, r9);
    L_1417261B9:;
    *(u16*)(rdi + 0x30) = (u16)(1ULL);
    L_1417261C1:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417261D4;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141726160(rcx, rdx, r8, r9);
    L_1417261D4:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)(0x29ULL);
    *(u8*)(rcx - 0x5969938a) = (u8)((u8)(rbx));
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rax = F_1407D5AB0_sub_141726160(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141726411_sub_141726160(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rdi - 8);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) return F_141726411_sub_141726160(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1407D5AB0_sub_141726160(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x38));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417263D7_sub_141726160(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_141726305_sub_141726160(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141726250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_C4D7D656_sub_141726250(rcx, rdx, r8, r9);
    cf = 1;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + (*(u8*)(rdx + rdx + 0x48))));
    zf = ((u8)((((u8)(rdx)) + (*(u8*)(rdx + rdx + 0x48)))) == 0); sf = ((u8)((((u8)(rdx)) + (*(u8*)(rdx + rdx + 0x48)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rbx + 0x40));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r9 = (u64)(u32)((((u32)(r9)) - ((u32)(rax))));
    zf = ((u32)((u32)(r9)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r9)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r9)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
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
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x40)))) >> (31)) & 1; of = 0;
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
    rax = F_1407D5AB0_sub_141726250(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(*(u16*)(rax + 0x28));
    rax = (u64)(*(u16*)(rcx + 0x30));
    rax = (u64)(u32)(*(u16*)(rax + rdx*4));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_1407D5AB0_sub_141726250(rcx, rdx, r8, r9);
    rdx = (u64)(rdi - 8);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141726250(rcx, rdx, r8, r9);
    rdi = (u64)((long long)(i32)((u32)(rax)));
    rax = F_1407D5AB0_sub_141726250(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rdi)));
    zf = ((u64)(((rdx) ^ (rdi))) == 0); sf = ((u64)(((rdx) ^ (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(*(u16*)(rax + 0x58));
    rax = (u64)(0xff51afd7ed558ccdULL);
    rdx = (u64)(((long long)(rdx) * (long long)(rax)));
    rsi = (u64)(*(u16*)(r10 + 0x50));
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    r9 = (u64)(*(u16*)(r10 + 0x58));
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rdx)));
    zf = ((u64)(((rcx) ^ (rdx))) == 0); sf = ((u64)(((rcx) ^ (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r11 = (u64)(rsi - 1);
    rax = (u64)(rcx);
    rax = (u64)(((rax) >> (0x21ULL)));
    zf = ((u64)(((rax) >> (0x21ULL))) == 0); sf = ((u64)(((rax) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) ^ (rcx)));
    zf = ((u64)(((rax) ^ (rcx))) == 0); sf = ((u64)(((rax) ^ (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1417263A4_sub_141726250(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(r10 + 0x68));
    { u64 _r = (u64)(r10) & (u64)(r10); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14172638A_sub_141726250(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-3LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_141726390(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 3) = (u8)((((u8)(*(u8*)(rcx + 3)) >> ((0xc0ULL) & 7)) | ((u8)(*(u8*)(rcx + 3)) << ((8 - ((0xc0ULL) & 7)) & 7))));
    rax = (u64)(((rax) & (r11)));
    zf = ((u64)(((rax) & (r11))) == 0); sf = ((u64)(((rax) & (r11))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(r9 + rax*8));
    rdx = (u64)(r9 + rax*8);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_141726380_sub_141726390(rcx, rdx, r8, r9);
    rdx = (u64)(r9 + rsi*8);
    rcx = (u64)(r9 + rsi*8);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1417263C4;
    rax = (u64)(u32)(*(u16*)(rbx + 0x3c));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_1417263C4:;
    rax = (u64)(u32)(*(u16*)(rdx + 4));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rbx + 0x40))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rbx + 0x40))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rbx + 0x40))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rbx + 0x40)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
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
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141726410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = F_1407D5AB0_sub_141726410(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    rax = (u64)(u32)(*(u16*)(rcx + rdi - 8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141726483_sub_141726410(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsi);
    rax = F_141727620_sub_141726410(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142C323F8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_141726480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf != of)) return F_1417264A6_sub_141726480(rcx, rdx, r8, r9);
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141726490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rbx = (u64)(rcx + 0x30);
    if (zf) goto L_1417264A9;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_1417264AC;
    L_1417264A9:;
    rcx = (u64)(rbx);
    L_1417264AC:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1417264D9_sub_141726490(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417264D2;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141726490(rcx, rdx, r8, r9);
    L_1417264D2:;
    *(u16*)(rbx) = (u16)(1ULL);
    return rax;
}

u64 sub_1417266D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rax = F_14167A060_sub_1417266D0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141726731_sub_1417266D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141726731_sub_1417266D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_142BB84B0));
    r8 = (u64)((u64)(&g_rip_142BB84B0));
    rdx = (u64)(u32)(*(u16*)(rbx + 8));
    rcx = (u64)(r8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141726731_sub_1417266D0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) return F_14172670E_sub_1417266D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141726830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x60ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x60ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x60ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rcx + 0x7e) = (u8)(((*(u8*)(rcx + 0x7e)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x7e)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x7e)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rdi)); rdi = (u64)(u32)(_xt); }
    if (zf) return F_1417267C9_sub_141726830(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) ^ (0x1f640a2ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x1f640a2ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x1f640a2ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141726845(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u16*)(r8));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(u32)(*(u16*)(r9));
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rbp = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rdx);
    *(u16*)(rsp + 0x30) = (u16)(r15);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141726873;
    rcx = (u64)(r14);
    rax = F_1407E4860_sub_141726845(rcx, rdx, r8, r9);
    L_141726873:;
    r15 = (u64)(u32)(*(u16*)(rdi));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141726897_sub_141726845(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_1417268E4_sub_141726845(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rbp + 0xe));
    return rax;
}

u64 sub_141726890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141727330_sub_141726890(rcx, rdx, r8, r9);
    return F_1417268E4_sub_141726890(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbp + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_1417268E4_sub_141726890(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(*(u8*)(rbp + 0xd));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(rsi);
    rcx = (u64)(r14);
    rsi = (u64)(u32)(*(u8*)(rbp + 0xe));
    rax = F_14070DA90_sub_141726890(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r15));
    rbx = (u64)(rax);
    rax = F_14132B860_sub_141726890(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u8*)(rbp + 0xc));
    r9 = (u64)(u32)((u32)(r15));
    r8 = (u64)(rbx);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    rdx = (u64)(u32)((u32)(rax));
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rax = F_141726F30_sub_141726890(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141726AB9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!cf) return F_141726AD4_sub_141726AB9(rcx, rdx, r8, r9);
    *(u16*)(r13 + rcx*4 + 0x4c) = (u16)(((*(u16*)(r13 + rcx*4 + 0x4c)) + (rcx)));
    zf = ((u16)(((*(u16*)(r13 + rcx*4 + 0x4c)) + (rcx))) == 0); sf = ((u16)(((*(u16*)(r13 + rcx*4 + 0x4c)) + (rcx))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_142492350_sub_141726AB9(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_141726B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BB84B0));
    rsi = (u64)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141726B9E;
    rdx = (u64)(u32)(*(u16*)(r15));
    L_141726B72:;
    rcx = (u64)(u32)(*(u16*)(rax + 0x20));
    rsi = (u64)(rax);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_141726B82;
    rax = (u64)(*(u16*)(rax + 8));
    goto L_141726B86;
    L_141726B82:;
    rax = (u64)(*(u16*)(rax + 0x10));
    L_141726B86:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141726B72;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141726B9E;
    rbx = (u64)(rsi);
    if ((cf || zf)) return F_141726D2C_sub_141726B60(rcx, rdx, r8, r9);
    r14 = (u64)(rsi + 0x10);
    return F_141726C0F_sub_141726B60(rcx, rdx, r8, r9);
    L_141726B9E:;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(&g_rip_142BB84B8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_141726C08_sub_141726B60(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsi + 0x18)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141726BBB;
    rax = (u64)(*(u16*)(rsi));
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141726BBB;
    rbx = (u64)(*(u16*)(rsi + 0x10));
    return F_141726BFC_sub_141726B60(rcx, rdx, r8, r9);
    L_141726BBB:;
    rbx = (u64)(*(u16*)(rsi + 8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141726BDE_sub_141726B60(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141726BFC_sub_141726B60(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141726C49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C32440));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(0x5588ULL);
    rax = F_14020ACA0_sub_141726C49(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141726CB0_sub_141726C49(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r15));
    rcx = (u64)(rbx + 0x28);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    r8 = (u64)(u32)(0x5560ULL);
    rax = F_1404FF610_sub_141726C49(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x170);
    *(u16*)(rbx + 0x160) = (u16)(r12);
    *(u16*)(rbx + 0x168) = (u16)(r12);
    rax = F_140B84DF0_sub_141726C49(rcx, rdx, r8, r9);
    *(u8*)(rbx + 0x5570) = (u8)((u8)(r12));
    return rax;
}

u64 sub_141726CA3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x5570) = (u8)((u8)(rax));
    rdi = (u64)((u64)(&g_rip_142BB84B0));
    *(u16*)(&g_rip_142BB84D0) = (u16)((*(u16*)(&g_rip_142BB84D0)) + 1); zf = ((u16)(*(u16*)(&g_rip_142BB84D0)) == 0);
    *(u16*)(rbx) = (u16)(rsi);
    *(u16*)(rbx + 8) = (u16)(r12);
    *(u16*)(rbx + 0x10) = (u16)(r12);
    *(u8*)(rbx + 0x18) = (u8)((u8)(r12));
    { u64 _a = (u64)(rsi), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141726CE2;
    *(u16*)(&g_rip_142BB84B0) = (u16)(rbx);
    *(u16*)(&g_rip_142BB84B8) = (u16)(rbx);
    *(u16*)(&g_rip_142BB84C0) = (u16)(rbx);
    return F_141726D21_sub_141726CA3(rcx, rdx, r8, r9);
    L_141726CE2:;
    *(u16*)(r14) = (u16)(rbx);
    return rax;
}

u64 sub_141726CFD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142BB84B8) = (u16)((u32)(rcx));
    rcx = (u64)(*(u16*)(&g_rip_142BB84C0));
    { u64 _a = (u64)(rsi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_141726D21_sub_141726CFD(rcx, rdx, r8, r9);
    rax = (u64)(rsi + 0x10);
    return rax;
}

u64 sub_141726EE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(&g_rip_142BB84B0));
    r8 = (u64)((u64)(&g_rip_142BB84B0));
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(r8);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141726F24_sub_141726EE0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax + 0x20)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (cf) return F_141726F06_sub_141726EE0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 8));
    return F_141726F0A_sub_141726EE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141727130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u8*)(rcx + 0x104));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x1bULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141727188;
    rcx = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(u32)(*(u8*)(rcx + rax + 0x1727710));
    r8 = (u64)(u32)(*(u16*)(rcx + rax*4 + 0x17276e8));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14172718A;
    rcx = (rcx & ~0xFFULL) | (u8)(2ULL);
    goto L_14172718A;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    goto L_14172718A;
    rcx = (rcx & ~0xFFULL) | (u8)(3ULL);
    goto L_14172718A;
    rcx = (rcx & ~0xFFULL) | (u8)(4ULL);
    goto L_14172718A;
    rcx = (rcx & ~0xFFULL) | (u8)(7ULL);
    goto L_14172718A;
    rcx = (rcx & ~0xFFULL) | (u8)(6ULL);
    goto L_14172718A;
    rcx = (rcx & ~0xFFULL) | (u8)(5ULL);
    goto L_14172718A;
    rcx = (rcx & ~0xFFULL) | (u8)(8ULL);
    goto L_14172718A;
    L_141727188:;
    rcx = (rcx & ~0xFFULL) | (u8)(9ULL);
    L_14172718A:;
    r8 = (u64)(u32)(*(u8*)(rbx + 0x5548));
    rdi = (rdi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417271BC;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3564)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1417271BC;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x3560));
    rdi = (u64)(u32)((u32)(rsi));
    rdi = (u64)(u32)((((u32)(rdi)) >> (9ULL)));
    zf = ((u32)((((u32)(rdi)) >> (9ULL))) == 0); sf = ((u32)((((u32)(rdi)) >> (9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (rdi & ~0xFFULL) | (u8)((((u8)(rdi)) & (1ULL)));
    zf = ((u8)((((u8)(rdi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rdi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((((u32)(rsi)) >> (0xaULL)));
    zf = ((u32)((((u32)(rsi)) >> (0xaULL))) == 0); sf = ((u32)((((u32)(rsi)) >> (0xaULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) & (1ULL)));
    zf = ((u8)((((u8)(rsi)) & (1ULL))) == 0); sf = ((u8)((((u8)(rsi)) & (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_1417271BC:;
    { u8 _a = (u8)((u8)(rdi)), _b = (u8)((u8)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) return F_1417272A8_sub_141727130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rcx));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1417272CA_sub_141727130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) return F_1417272B0_sub_141727130(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141727225;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) return F_1417272CA_sub_141727130(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1417272A8_sub_141727130(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbx + 0x14c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(u32)(0x20d00ULL);
    if (zf) goto L_141727204;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x148));
    L_141727204:;
    r8 = (u64)(rbx + 0x158);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rsp + 0x20) = (u8)((u8)(rsi));
    rax = F_141726F30_sub_141727130(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141727225:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x114));
    r9 = (u64)(rsp + 0x58);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x60) = (u16)(r14);
    rcx = (u64)((u64)(&g_rip_142CD3DC0));
    rax = F_1408634B0_sub_141727130(rcx, rdx, r8, r9);
    r14 = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1417272A3_sub_141727130(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbx + 0x114));
    rax = F_1407D5AC0_sub_141727130(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1417272A3_sub_141727130(rcx, rdx, r8, r9);
    rcx = (u64)(rax + 8);
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    return rax;
}

u64 sub_141727850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_1406D6D40_sub_141727850(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(&g_rip_1431AF858));
    rcx = (u64)(rbx);
    rsi = (u64)(u32)((u8)(rbp));
    rsi = (u64)(u32)((((u32)(rsi)) + ((u32)(r14))));
    zf = ((u32)((((u32)(rsi)) + ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rsi)) + ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14058E490_sub_141727850(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_141727895_sub_141727850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141727983(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) { rcx = (u64)(u32)((u32)(rax)); }
    rax = F_1406CCB60_sub_141727983(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141727A0C;
    rcx = (u64)(*(u16*)(rax + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141727A0C;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417279BB;
    rdx = (u64)((u64)(&g_rip_14269E964));
    rax = F_1404DEDF0_sub_141727983(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1417279BB;
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7B90));
    goto L_141727A0F;
    L_1417279BB:;
    rcx = (u64)(*(u16*)(rsi + 0x50));
    r9 = (u64)(rsp + 0x3a);
    r8 = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x38) = (u16)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_1425E8448));
    rax = F_14024ABA0_sub_141727983(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(&g_rip_1431AF858));
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141727A0C;
    rax = (u64)(*(u16*)(&g_rip_1431AF850));
    rcx = (u64)(u32)(*(u16*)(rsp + 0x3a));
    rdx = (u64)(u32)(*(u16*)(rsp + 0x38));
    L_1417279F6:;
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141727A01;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(*(u16*)(rax + 2)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_141727A31_sub_141727983(rcx, rdx, r8, r9);
    L_141727A01:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_1417279F6;
    L_141727A0C:;
    xmm[1] = (u64)(0);
    L_141727A0F:;
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_141727983(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141727A32(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u8)(rcx));
    xmm[1] = (u64)(0);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    return F_141727A0F_sub_141727A32(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141727A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(1ULL);
    rbx = (u64)(rcx);
    rax = F_14058F130_sub_141727A50(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141727AE3_sub_141727A50(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rcx = (u64)(rbx);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140590520_sub_141727A50(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    return rax;
}

u64 sub_141727A80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rbx*2 + 0x48) = (u8)(((*(u8*)(rbx + rbx*2 + 0x48)) << (0x8dULL)));
    zf = ((u8)(((*(u8*)(rbx + rbx*2 + 0x48)) << (0x8dULL))) == 0); sf = ((u8)(((*(u8*)(rbx + rbx*2 + 0x48)) << (0x8dULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xfc69c6ULL)));
    zf = ((u32)((((u32)(rax)) | (0xfc69c6ULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xfc69c6ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1406CCB60_sub_141727A80(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_141727ADE_sub_141727A80(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_142802C60));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 - 1);
    rax = F_140962600_sub_141727A80(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141727B50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(1ULL);
    rdx = (u64)(rbx);
    *(u8*)(rsp + 0x20) = (u8)((u8)(rdi));
    rax = F_140963320_sub_141727B50(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rsp + 0x48));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141727B77;
    rcx = (u64)(rbx);
    rax = F_140591120_sub_141727B50(rcx, rdx, r8, r9);
    goto L_141727B7A;
    L_141727B77:;
    rdi = (u64)(rax);
    L_141727B7A:;
    xmm[1] = (u64)(*(u16*)(&g_rip_142B8BE5C));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E4458));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (cf) goto L_141727B92;
    xmm[1] = (u64)(xmm[0]);
    L_141727B92:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_1408EFAD0_sub_141727B50(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142802C78));
    rcx = (u64)(rbx);
    rax = F_140591120_sub_141727B50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)((u64)(&g_rip_142CA8300));
    rax = F_1404FDC3C_sub_141727B50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(&g_rip_142CA8300)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_141727B3F_sub_141727B50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141727E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(0);
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rcx); return *(u64*)&_fr; })());
    rcx = (u64)(rdi);
    rax = F_14058F7F0_sub_141727E50(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_141727E40_sub_141727E50(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    return rax;
}

u64 sub_141727FAA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141727FCC_sub_141727FAA(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_14050E884_sub_141727FAA(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_141727FF8_sub_141727FAA(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    return rax;
}

u64 sub_1417282F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) - (*(u8*)(rsi - 0x3fcc011a))));
    zf = ((u8)((u8)(rcx)) == (u8)(*(u8*)(rsi - 0x3fcc011a))); cf = ((u8)((u8)(rcx)) < (u8)(*(u8*)(rsi - 0x3fcc011a))); sf = ((u8)((((u8)(rcx)) - (*(u8*)(rsi - 0x3fcc011a)))) >> (7)) & 1; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rax = F_1405905C0_sub_1417282F0(rcx, rdx, r8, r9);
    rbx = (u64)(([&](){ u64 _ub = (u64)(xmm[0]); return (long long)(*(double*)&_ub); })());
    rbx = (u64)(u32)(((u32)(rbx)) - 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_141728326_sub_1417282F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141728470(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0x2dULL);
    rsi = (u64)(rcx);
    rax = F_14058E490_sub_141728470(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14172848D;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14172848D:;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    rdi = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(r14);
    rbp = (u64)(u32)((u32)(rdi));
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rbx));
    rcx = (u64)(u32)((u32)(rdi));
    rax = F_1414EE110_sub_141728470(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) return F_141728549_sub_141728470(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rbx));
    rdx = (u64)((u64)(&g_rip_142802E40));
    r8 = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_1417284D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    rax = F_14058F6B0_sub_1417284D0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_1417284F2;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rdx); return *(u64*)&_fr; })());
    goto L_141728507;
    L_1417284F2:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_141728507:;
    rcx = (u64)(rsi);
    rax = F_14058F7F0_sub_1417284D0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(rbx + rdi);
    rdx = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) << ((u8)(rcx))));
    zf = ((u64)(((rdx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rdx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141728529;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rdx); return *(u64*)&_fr; })());
    goto L_14172853E;
    L_141728529:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ double _fr = (double)(long long)(rax); return *(u64*)&_fr; })());
    xmm[1] = (u64)(([&](){ u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    L_14172853E:;
    rcx = (u64)(rsi);
    rax = F_14058F7F0_sub_1417284D0(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(((u32)(r14)) + 1); zf = ((u32)((u32)(r14)) == 0);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_1417284B2_sub_1417284D0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) return F_1417284B0_sub_1417284D0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(u32)(r14 + r14*2);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141728840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(u32)((((u32)(rbp)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbp)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xaeULL)));
    zf = ((u8)((((u8)(rax)) & (0xaeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xaeULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x20) = (u8)((*(u8*)(rbx + rcx*4 - 0x20)) - 1); zf = ((u8)(*(u8*)(rbx + rcx*4 - 0x20)) == 0);
    r15 = (u64)(rbx + rax);
    { u64 _a = (u64)(rax), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_1417288AD_sub_141728840(rcx, rdx, r8, r9);
    rbx = (u64)(rax + 0x10);
    rbp = (u64)(0x800000000000000fULL);
    rdi = (u64)(rbx - 0x10);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14172889B_sub_141728840(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    rax = (u64)(rbx + 8);
    return rax;
}

u64 sub_141728870(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rax)) + (cf ? 1 : 0)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rbp);
    rax = F_1401FE710_sub_141728870(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rax) = (u8)((u8)(r13));
    *(u16*)(rbx - 8) = (u16)(r13);
    *(u16*)(rbx + 0x18) = (u16)((u16)(r13));
    rbx = (u64)(((rbx) + (0x30ULL)));
    zf = ((u64)(((rbx) + (0x30ULL))) == 0); sf = ((u64)(((rbx) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x10);
    { u64 _a = (u64)(rax), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_141728861_sub_141728870(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r14 + 8) = (u16)(rsi);
    rax = (u64)(0x7fffffffffffffffULL);
    rsi = (u64)(((rsi) & (rax)));
    zf = ((u64)(((rsi) & (rax))) == 0); sf = ((u64)(((rsi) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r14) = (u16)(r12);
    *(u16*)(r14 + 0x10) = (u16)(rsi);
    { u16 _a = (u16)(*(u16*)(rbp + 8)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_141728988_sub_141728870(rcx, rdx, r8, r9);
    r15 = (u64)(r13);
    r12 = (u64)(r13);
    rcx = (u64)(*(u16*)(rbp));
    rsi = (u64)(*(u16*)(r14));
    rsi = (u64)(((rsi) + (r15)));
    zf = ((u64)(((rsi) + (r15))) == 0); sf = ((u64)(((rsi) + (r15))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rcx + r12));
    rbx = (u64)(*(u16*)(rcx + r12 + 8));
    rdi = (u64)(rbp);
    rdi = (u64)(((rdi) - (*(u16*)(rsi))));
    zf = ((u64)(rdi) == (u64)(*(u16*)(rsi))); cf = ((u64)(rdi) < (u64)(*(u16*)(rsi))); sf = ((u64)(((rdi) - (*(u16*)(rsi)))) >> (63)) & 1; of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_1401FE710_sub_141728870(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi));
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(rsi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141728920;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141728930;
    rdx = (u64)(rcx + rdi);
    r8 = (u64)(rbx);
    rax = F_1404FEE30_sub_141728870(rcx, rdx, r8, r9);
    goto L_141728930;
    L_141728920:;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141728930;
    r8 = (u64)(rbx);
    rdx = (u64)(rbp);
    rax = F_1404FEE30_sub_141728870(rcx, rdx, r8, r9);
    L_141728930:;
    rax = (u64)(*(u16*)(rsi));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    *(u8*)(rbx + rax) = (u8)(0ULL);
    *(u16*)(rsi + 8) = (u16)(rbx);
    rax = (u64)(*(u16*)(rbp));
    rcx = (u64)(*(u16*)(r12 + rax + 0x58));
    rax = (u64)(*(u16*)(r14));
    { u8 _a = (u8)(*(u8*)(rcx + 0x1a)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    *(u8*)(r15 + rax + 0x28) = (u8)((u8)(rcx));
    rax = (u64)(*(u16*)(rbp));
    rcx = (u64)(*(u16*)(r12 + rax + 0x58));
    rax = (u64)(*(u16*)(r14));
    { u8 _a = (u8)(*(u8*)(rcx + 0x1a)), _b = (u8)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (rcx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    *(u8*)(r15 + rax + 0x29) = (u8)((u8)(rcx));
    r12 = (u64)(((r12) + (0x78ULL)));
    zf = ((u64)(((r12) + (0x78ULL))) == 0); sf = ((u64)(((r12) + (0x78ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (0x30ULL)));
    zf = ((u64)(((r15) + (0x30ULL))) == 0); sf = ((u64)(((r15) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r13)));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbp + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141728B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf == of)) return F_141728B29_sub_141728B10(rcx, rdx, r8, r9);
    if ((sf != of)) return F_141728B29_sub_141728B10(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x9fULL)));
    zf = ((u8)((((u8)(rax)) + (0x9fULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x9fULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x37c26f91ULL);
    rdx = (rdx & ~0xFFULL) | (u8)(0xcULL);
    return rax;
}

u64 sub_14173DA50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431AF8E8)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    if (!zf) goto L_14173DA8D;
    rcx = (u64)(*(u16*)(&g_rip_1431AF8D0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173DA8D;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C324E8));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_14173DA50(rcx, rdx, r8, r9);
    L_14173DA8D:;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_1431AF910)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    r9 = (u64)(u32)((u32)(rbp));
    *(u16*)(&g_rip_1431AF8E8) = (u16)((u32)(rbp));
    if (!zf) goto L_14173DAC4;
    rcx = (u64)(*(u16*)(&g_rip_1431AF8F8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173DAC4;
    r8 = (u64)(u32)(rbp - 2);
    rdx = (u64)((u64)(&g_rip_142C324E8));
    rax = F_14020AD90_sub_14173DA50(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u16*)(&g_rip_1431AF8E8));
    L_14173DAC4:;
    rcx = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x48) = (u16)(rsi);
    *(u16*)(&g_rip_1431AF910) = (u16)((u32)(rcx));
    rdi = (u64)(u32)((u32)(rbp));
    r15 = (u64)(u32)(1ULL);
    *(u16*)(rsp + 0x20) = (u16)(r14);
    { u16 _a = (u16)(*(u16*)(rbx + 0x30)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_14173DB63_sub_14173DA50(rcx, rdx, r8, r9);
    rsi = (u64)(rbp);
    r14 = (u64)((u64)(&g_rip_1431AF8C8));
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14173DB03;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14173DB2E;
    rcx = (u64)(r14);
    rax = F_14173D870_sub_14173DA50(rcx, rdx, r8, r9);
    L_14173DB03:;
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(r14);
    rax = F_14173E670_sub_14173DA50(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(&g_rip_1431AF8C8));
    rax = (u64)(*(u16*)(&g_rip_1431AF8D0));
    r8 = (u64)(rax + rdx*8);
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    *(u16*)(&g_rip_1431AF8C8) = (u16)((u32)(rdx));
    return F_14173DB3F_sub_14173DA50(rcx, rdx, r8, r9);
    L_14173DB2E:;
    rax = (u64)(u32)((u32)(r9));
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    *(u16*)(&g_rip_1431AF8E8) = (u16)((u32)(r9));
    return rax;
}

u64 sub_14173DE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x28)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) return F_14173DEEA_sub_14173DE50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbp);
    return rax;
}

u64 sub_14173E020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x15890c50) = (u8)(((*(u8*)(rbx + 0x15890c50)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + 0x15890c50)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x15890c50)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdi + 0x418b4801) = (u8)(((*(u8*)(rdi + 0x418b4801)) - ((u8)(rax)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    return rax;
}

extern u8 g_rip_1425E7288;
extern u8 g_rip_1425E91A8;
u64 F_1414E1330_sub_141717495(u64, u64, u64, u64);
u64 F_1414E15E0_sub_141717495(u64, u64, u64, u64);
u64 F_1414E1610_sub_141717495(u64, u64, u64, u64);
u64 F_1414E1780_sub_141717495(u64, u64, u64, u64);
u64 F_142446F20_sub_141717495(u64, u64, u64, u64);
u64 F_14171BD9B_sub_14171BAF0(u64, u64, u64, u64);
extern u8 g_rip_1425E92B4;
extern u8 g_rip_1425EEEA8;
extern u8 g_rip_14277A7E8;
u64 F_14114FE20_sub_14171DCDA(u64, u64, u64, u64);
u64 F_141150980_sub_14171DCDA(u64, u64, u64, u64);
u64 F_1411509A0_sub_14171DCDA(u64, u64, u64, u64);
u64 F_141150AA0_sub_14171DCDA(u64, u64, u64, u64);
u64 F_1409644B0_sub_14171ECD0(u64, u64, u64, u64);
u64 F_1409870C0_sub_14171ECD0(u64, u64, u64, u64);
u64 F_14171F710_sub_14171ECD0(u64, u64, u64, u64);
u64 F_14171F890_sub_14171ECD0(u64, u64, u64, u64);
u64 F_1417200F0_sub_14171ECD0(u64, u64, u64, u64);
u64 F_141720840_sub_14171ECD0(u64, u64, u64, u64);
u64 F_142362620_sub_14171ECD0(u64, u64, u64, u64);
extern u8 g_rip_1425E7298;
u64 F_1417206C0_sub_14171F480(u64, u64, u64, u64);
u64 F_140209E60_sub_1417201F0(u64, u64, u64, u64);
u64 F_1408E6A40_sub_1417201F0(u64, u64, u64, u64);
u64 F_140A44CE0_sub_1417201F0(u64, u64, u64, u64);
u64 F_14172029A_sub_1417201F0(u64, u64, u64, u64);
u64 F_1417202A9_sub_1417201F0(u64, u64, u64, u64);
extern u8 g_rip_14171F840;
extern u8 g_rip_14171F860;
extern u8 g_rip_14171F870;
extern u8 g_rip_14269F9C4;
u64 F_141310870_sub_1417208A0(u64, u64, u64, u64);
u64 F_141315B40_sub_1417208A0(u64, u64, u64, u64);
u64 F_141315B70_sub_1417208A0(u64, u64, u64, u64);
u64 F_141317830_sub_1417208A0(u64, u64, u64, u64);
u64 F_1413179F0_sub_1417208A0(u64, u64, u64, u64);
u64 F_141319A10_sub_1417208A0(u64, u64, u64, u64);
u64 F_14131A330_sub_1417208A0(u64, u64, u64, u64);
u64 F_141720ABC_sub_1417208A0(u64, u64, u64, u64);
u64 F_141721A90_sub_1417208A0(u64, u64, u64, u64);
u64 F_141A55350_sub_1417208A0(u64, u64, u64, u64);
u64 F_141A56630_sub_1417208A0(u64, u64, u64, u64);
u64 F_141A568A0_sub_1417208A0(u64, u64, u64, u64);
u64 F_141A56E50_sub_1417208A0(u64, u64, u64, u64);
u64 F_141A56E60_sub_1417208A0(u64, u64, u64, u64);
u64 F_141A57070_sub_1417208A0(u64, u64, u64, u64);
u64 F_1634FE97C_sub_1417208A0(u64, u64, u64, u64);
extern u8 g_rip_1425E72E0;
extern u8 g_rip_1425E72F0;
extern u8 g_rip_1425E7310;
extern u8 g_rip_1425E7320;
extern u8 g_rip_1425E7340;
u64 F_141596610_sub_141721BE0(u64, u64, u64, u64);
u64 F_1417222EB_sub_141721BE0(u64, u64, u64, u64);
u64 F_141A564E0_sub_141721BE0(u64, u64, u64, u64);
u64 F_141596610_sub_141721FE0(u64, u64, u64, u64);
extern u8 g_rip_1431AF928;
u64 F_14109BFE0_sub_14173DC70(u64, u64, u64, u64);
u64 F_14173D740_sub_14173DC70(u64, u64, u64, u64);
u64 F_14173E560_sub_14173DC70(u64, u64, u64, u64);

u64 sub_141717495(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(0xff3674d8b48ffdc));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    { i32 _d = (i32)(*(u16*)(rdx + 4)); if (_d) { i32 _q = (i32)rax / _d; rdx = (u64)((i32)rax % _d); rax = (u64)_q; } }
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdi + 0x530)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(xmm[6]);
    rax = F_1414E1780_sub_141717495(rcx, rdx, r8, r9);
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E4458));
    { u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdi + 0x534)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0x108));
    if (zf) goto L_141717682;
    rcx = (u64)(*(u16*)(rbp + 0x67));
    r8 = (u64)(rbp - 0x59);
    *(u16*)(rsp + 0xc0) = (u16)(xmm[8]);
    rdx = (u64)(u32)(8ULL);
    *(u16*)(rsp + 0xb0) = (u16)(xmm[9]);
    *(u16*)(rsp + 0xa0) = (u16)(xmm[10]);
    *(u16*)(rsp + 0x90) = (u16)(xmm[11]);
    *(u16*)(rsp + 0x80) = (u16)(xmm[12]);
    *(u16*)(rsp + 0x70) = (u16)(xmm[13]);
    *(u16*)(rbp - 0x49) = (u16)(0ULL);
    *(u16*)(rbp - 0x41) = (u16)(0ULL);
    *(u16*)(rbp - 0x59) = (u16)(0ULL);
    *(u16*)(rbp - 0x51) = (u16)(0ULL);
    rax = F_1414E1330_sub_141717495(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x67));
    r8 = (u64)(rbp - 0x49);
    rdx = (u64)(u32)(7ULL);
    rax = F_1414E1330_sub_141717495(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rdi + 0x534));
    xmm[13] = (u64)(*(u16*)(&g_rip_1425E7288));
    xmm[9] = (u64)(*(u16*)(rbp - 0x49));
    xmm[3] = (u64)(xmm[13]);
    xmm[10] = (u64)(*(u16*)(rbp - 0x59));
    xmm[8] = (u64)(*(u16*)(rbp - 0x45));
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(xmm[10]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(*(u16*)(rbp - 0x55));
    xmm[7] = (u64)(*(u16*)(rbp - 0x41));
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(xmm[11]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[12] = (u64)(*(u16*)(rbp - 0x51));
    xmm[4] = (u64)(xmm[3]);
    xmm[5] = (u64)(xmm[3]);
    xmm[7] = (u64)(([&](){ u32 _ua = (u32)(xmm[7]), _ub = (u32)(xmm[12]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa - _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[5]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[3]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E91A8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if (!cf) goto L_14171761C;
    xmm[2] = (u64)(xmm[9]);
    xmm[0] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[7]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[9]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(xmm[8]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[7]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[2]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[5] = (u64)(([&](){ u32 _ua = (u32)(xmm[5]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[13]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    L_14171761C:;
    rcx = (u64)(*(u16*)(rbp + 0x67));
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(xmm[5]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    rdx = (u64)(u32)(7ULL);
    xmm[12] = (u64)(([&](){ u32 _ua = (u32)(xmm[12]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    r8 = (u64)(rbp - 0x39);
    *(u16*)(rbp - 0x39) = (u16)(xmm[10]);
    *(u16*)(rbp - 0x35) = (u16)(xmm[11]);
    *(u16*)(rbp - 0x31) = (u16)(xmm[12]);
    rax = F_1414E1610_sub_141717495(rcx, rdx, r8, r9);
    xmm[13] = (u64)(*(u16*)(rsp + 0x70));
    xmm[12] = (u64)(*(u16*)(rsp + 0x80));
    xmm[11] = (u64)(*(u16*)(rsp + 0x90));
    xmm[10] = (u64)(*(u16*)(rsp + 0xa0));
    xmm[9] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[8] = (u64)(*(u16*)(rsp + 0xc0));
    L_141717682:;
    rdx = (u64)(*(u16*)(rbp + 0x67));
    rcx = (u64)(rdi);
    rax = F_142446F20_sub_141717495(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x67);
    rax = F_1414E15E0_sub_141717495(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rsp + 0xd0));
    return rax;
}

u64 sub_14171BAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(i32)(short)rax;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x45010879) = (u8)(((*(u8*)(rbx + 0x45010879)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x45010879)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x45010879)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    r15 = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    if (zf) return F_14171BD9B_sub_14171BAF0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14171DCDA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x354) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x358) = (u16)(rsi);
    *(u16*)(rdi + 0x360) = (u16)(rsi);
    *(u16*)(rdi + 0x368) = (u16)(rsi);
    *(u16*)(rdi + 0x370) = (u16)(0xffffffffULL);
    *(u16*)(rdi + 0x374) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x378) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x37c) = (u16)(0x358637bdULL);
    *(u16*)(rdi + 0x380) = (u16)(0xc61c4000ULL);
    *(u16*)(rdi + 0x384) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x388) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x390) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x394) = (u16)(0x3a83126fULL);
    *(u16*)(rdi + 0x39c) = (u16)(0xffffffffffffffffULL);
    *(u16*)(rdi + 0x3a4) = (u16)(0xffffffffULL);
    *(u16*)(rdi + 0x3a8) = (u16)(0x461c4000ULL);
    *(u16*)(rdi + 0x3b0) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x3b4) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x3bc) = (u16)(rsi);
    *(u16*)(rdi + 0x3c4) = (u16)(rsi);
    *(u16*)(rdi + 0x3cc) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x3d0) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x3d8) = (u16)(rsi);
    *(u16*)(rdi + 0x3e0) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x3e8) = (u16)(rsi);
    *(u16*)(rdi + 0x3f0) = (u16)(0x3f800000ULL);
    *(u16*)(rdi + 0x3f8) = (u16)(0x4b189680ULL);
    *(u16*)(rdi + 0x400) = (u16)(rsi);
    rax = F_14114FE20_sub_14171DCDA(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x4a0) = (u16)(((*(u16*)(rdi + 0x4a0)) & (0xfffffff2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x4a0)) & (0xfffffff2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x4a0)) & (0xfffffff2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi + 0x408);
    *(u16*)(rdi + 0x4a0) = (u16)(((*(u16*)(rdi + 0x4a0)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rdi + 0x4a0)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + 0x4a0)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rdi + 0x4a4) = (u8)((u8)(rsi));
    *(u16*)(rdi + 0x4a8) = (u16)(rsi);
    *(u16*)(rdi + 0x4b0) = (u16)(rsi);
    *(u16*)(rdi + 0x4b8) = (u16)(rsi);
    *(u16*)(rdi + 0x4c0) = (u16)((u32)(rsi));
    *(u16*)(rdi + 0x374) = (u16)(0x4b189680ULL);
    *(u16*)(rdi + 0x378) = (u16)(0x4cbebc20ULL);
    rax = F_1411509A0_sub_14171DCDA(rcx, rdx, r8, r9);
    xmm[2] = (u64)(*(u16*)(&g_rip_14277A7E8));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E92B4));
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x28) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rdi + 0x460) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425EEEA8));
    *(u16*)(rdi + 0x468) = (u16)((u32)(rax));
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(0x3f333333ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rdi + 0x43c) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x444) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)(0x3f333333ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    rdx = (u64)(rsp + 0x20);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(0x3f333333ULL);
    xmm[0] = (u64)(xmm[1]);
    rcx = (u64)(rdi + 0x408);
    *(u16*)(rdi + 0x448) = (u16)(xmm[0]);
    xmm[0] = (u64)(xmm[1]);
    *(u16*)(rdi + 0x450) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x28));
    xmm[0] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    *(u16*)(rdi + 0x454) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x24) = (u16)(xmm[1]);
    *(u16*)(rdi + 0x45c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rax = F_141150980_sub_14171DCDA(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(rsi + 1);
    rcx = (u64)(rdi + 0x408);
    rax = F_141150AA0_sub_14171DCDA(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14171E600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[1]);
    return rax;
}

u64 sub_14171ECD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x58) = (u16)(r13);
    r13 = (u64)(0x7fffffffffffffffULL);
    L_14171ECE0:;
    rcx = (u64)(u32)(*(u16*)(r14 + 0x98));
    rcx = (u64)(u32)((((u32)(rcx)) - (0x72ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(0x72ULL)); cf = ((u32)((u32)(rcx)) < (u32)(0x72ULL)); sf = ((u32)((((u32)(rcx)) - (0x72ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14171ED67;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14171EE43;
    rax = (u64)(rsp + 0x34);
    *(u16*)(rsp + 0x28) = (u16)(r12);
    r9 = (u64)(rsp + 0x88);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(rsp + 0x38);
    rcx = (u64)(r14);
    rdx = (u64)(rsp + 0x30);
    rax = F_1409870C0_sub_14171ECD0(rcx, rdx, r8, r9);
    xmm[3] = (u64)(*(u16*)(rsp + 0x88));
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x34));
    xmm[2] = (u64)(*(u16*)(rsp + 0x38));
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[3]);
    *(u16*)(r15 + 0x4b4) = (u16)(xmm[3]);
    goto L_14171EE43;
    L_14171ED67:;
    rbp = (u64)(*(u16*)(r14 + 0x80));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171EE43;
    rsi = (u64)(r15 + 0x358);
    L_14171ED80:;
    r9 = (u64)(u32)(0xfffffffeULL);
    *(u16*)(rsp + 0x20) = (u16)(0x1fULL);
    r8 = (u64)((u64)(&g_rip_142C32398));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1431AF820));
    rax = F_142362620_sub_14171ECD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171EDB8;
    rdx = (u64)(r15);
    rcx = (u64)(rax);
    rax = F_14171F890_sub_14171ECD0(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    goto L_14171EDBA;
    L_14171EDB8:;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14171EDBA:;
    rax = (u64)(*(u16*)(rsi));
    rdi = (u64)(rsp + 0x40);
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(((rdx) & (r13)));
    zf = ((u64)(((rdx) & (r13))) == 0); sf = ((u64)(((rdx) & (r13))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (3ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (3ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14171EDF0;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rsi);
    rax = F_14171F710_sub_14171ECD0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(*(u16*)(rsi));
    L_14171EDF0:;
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14171EDFB;
    rdx = (u64)(*(u16*)(rax + rdi*8));
    goto L_14171EDFE;
    L_14171EDFB:;
    rdx = (u64)(rbx);
    L_14171EDFE:;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)((*(u16*)(rsi + 8)) + 1); zf = ((u16)(*(u16*)(rsi + 8)) == 0);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    r8 = (u64)(r12);
    rax = F_1409644B0_sub_14171ECD0(rcx, rdx, r8, r9);
    r8 = (u64)(r12);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_1417200F0_sub_14171ECD0(rcx, rdx, r8, r9);
    r8 = (u64)(r12);
    rdx = (u64)(rbp);
    rcx = (u64)(rbx);
    rax = F_141720840_sub_14171ECD0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rbp + 0x88));
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171ED80;
    L_14171EE43:;
    r14 = (u64)(*(u16*)(r14 + 0x88));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171ECE0;
    r13 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x98));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rbp = (u64)(*(u16*)(rsp + 0x80));
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171F2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0xf3ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0xf3ULL)); cf = ((u8)((u8)(rax)) < (u8)(0xf3ULL)); sf = ((u8)((((u8)(rax)) - (0xf3ULL))) >> (7)) & 1; of = 0;
    xmm[5] = (u64)(*(u16*)(rsp + 0x24));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[10]);
    xmm[10] = (u64)(*(u16*)(rsp + 0xb0));
    xmm[0] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[2] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[0]);
    xmm[9] = (u64)(xmm[3]);
    xmm[4] = (u64)(xmm[9]);
    xmm[4] = (u64)(xmm[9]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[4]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(xmm[9]);
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[9]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[9] = (u64)(*(u16*)(rsp + 0xc0));
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(*(u16*)(rbx + 0x48));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[7]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0x110));
    xmm[2] = (u64)(([&](){ u32 _ua = (u32)(xmm[2]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_1425E7298)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    return rax;
}

u64 sub_14171F480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rdi + 0x358));
    *(u16*)(rsp + 0x128) = (u16)(rsi);
    *(u16*)(rsp + 0x100) = (u16)(xmm[6]);
    xmm[6] = (u64)(xmm[2]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(rdi + 0x1f0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rsi = (u64)(rbx + rax*8);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14171F4CF;
    L_14171F4B3:;
    rcx = (u64)(*(u16*)(rbx));
    xmm[1] = (u64)(xmm[6]);
    rax = F_1417206C0_sub_14171F480(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14171F4B3;
    xmm[2] = (u64)(*(u16*)(rdi + 0x1c0));
    L_14171F4CF:;
    xmm[6] = (u64)(*(u16*)(&g_rip_1425E91A8));
    return rax;
}

u64 sub_1417201F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) ^ (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) ^ (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rdi + 0xe0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14172021B;
    rcx = (u64)(rbx);
    rax = F_140A44CE0_sub_1417201F0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x90ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_1417201F0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xe0) = (u16)(rsi);
    L_14172021B:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(r8 + 0x2f);
    rax = F_1408E6A40_sub_1417201F0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 0xa0));
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720255;
    xmm[0] = (u64)(*(u16*)(r14 + 0xa4));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E91A8));
    *(u16*)(rdi + 0x80) = (u16)(xmm[0]);
    rax = (u64)(u32)(*(u16*)(r14 + 0xa0));
    L_141720255:;
    xmm[3] = (u64)(*(u16*)(&g_rip_1425E4458));
    xmm[0] = (u64)(0);
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1417202A9_sub_1417201F0(rcx, rdx, r8, r9);
    xmm[1] = (u64)(*(u16*)(r14 + 0xa8));
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    *(u16*)(rsp + 0x68) = (u16)(0x3f800000ULL);
    *(u16*)(rsp + 0x78) = (u16)(xmm[1]);
    if (!cf) goto L_141720285;
    xmm[2] = (u64)(0);
    return F_14172029A_sub_1417201F0(rcx, rdx, r8, r9);
    L_141720285:;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[3]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    rax = (u64)(rsp + 0x68);
    return rax;
}

u64 sub_1417208A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x20ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x20ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_1634FE97C_sub_1417208A0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((long long)(short)(*(u16*)(rax + rcx*2 - 0x41)));
    *(u16*)(rax + 0x245c8948) = (u16)(((*(u16*)(rax + 0x245c8948)) - ((u32)(rbp))));
    zf = ((u16)(*(u16*)(rax + 0x245c8948)) == (u16)((u32)(rbp))); cf = ((u16)(*(u16*)(rax + 0x245c8948)) < (u16)((u32)(rbp))); sf = ((u16)(((*(u16*)(rax + 0x245c8948)) - ((u32)(rbp)))) >> (15)) & 1; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_1417208DD;
    *(u8*)(rdi + 0x48) = (u8)(((*(u8*)(rdi + 0x48)) + ((u8)(rdx)) + (cf ? 1 : 0)));
    rsp = (u64)(u32)((((u32)(rsp)) - (0x30ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rsp)) - (0x30ULL))) >> (31)) & 1; of = 0;
    rbx = (u64)(rcx);
    rsi = (u64)(u32)((u32)(r8));
    rcx = (u64)(*(u16*)(rcx + 0x38));
    rdi = (u64)(rdx);
    { u64 _a = (u64)(rdx), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_141720ABC_sub_1417208A0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720913;
    xmm[0] = (u64)(0);
    L_1417208DD:;
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    rax = F_141A57070_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A56E50_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A56E60_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_141A56630_sub_1417208A0(rcx, rdx, r8, r9);
    L_141720913:;
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720A1F;
    rcx = (u64)(rdi);
    *(u16*)(rbx + 0xc0) = (u16)((u32)(rsi));
    rax = F_141A55350_sub_1417208A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x40));
    rcx = (u64)(u32)(*(u8*)(rax + 0x2f1));
    rax = (u64)(u32)(*(u8*)(rax + 0x2f0));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(rax))));
    rax = (u64)(u32)(0x80808081ULL);
    rax = (u64)((u32)rax * (u32)((u32)(rcx))); rdx = 0;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)(u32)((((u32)(rdx)) >> (7ULL)));
    zf = ((u32)((((u32)(rdx)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rdx));
    xmm[1] = (u64)((u32)(rax));
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14269F9C4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rax = F_141A568A0_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(rsp + 0x20);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_14171F870));
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rax = F_141A57070_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)((u64)(&g_rip_14171F840));
    r8 = (u64)(rbx);
    rax = F_141A56E50_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)((u64)(&g_rip_14171F860));
    r8 = (u64)(rbx);
    rax = F_141A56E60_sub_1417208A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720AB0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417209E1;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(rdi + 1);
    rax = F_14131A330_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_141317830_sub_1417208A0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rbx + 0x58) = (u16)(rdi);
    L_1417209E1:;
    rdx = (u64)(*(u16*)(rbx + 0x38));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rax = F_141319A10_sub_1417208A0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx + 0x60));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbx + 0xbc)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(*(u16*)(rbx + 0x50));
    r8 = (u64)(u32)(r9 - 1);
    if (zf) goto L_141720A15;
    rax = F_141315B70_sub_1417208A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(rax);
    goto L_141720AB0;
    L_141720A15:;
    rax = F_141315B40_sub_1417208A0(rcx, rdx, r8, r9);
    goto L_141720AB0;
    L_141720A1F:;
    *(u8*)(rbx + 0xbc) = (u8)(((*(u8*)(rbx + 0xbc)) & (0xbfULL)));
    zf = ((u8)(((*(u8*)(rbx + 0xbc)) & (0xbfULL))) == 0); sf = ((u8)(((*(u8*)(rbx + 0xbc)) & (0xbfULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720A4B;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(r8 + 1);
    rax = F_14131A330_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_141317830_sub_1417208A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x58) = (u16)(rdi);
    L_141720A4B:;
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720AAA;
    rax = F_1413179F0_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    rax = F_141310870_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x50) = (u16)(rdi);
    rax = F_141721A90_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720AAA;
    rax = (u64)(*(u16*)(rbx + 0x58));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141720AA0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rax);
    rdx = (u64)(u32)(r8 + 1);
    rax = F_14131A330_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_141317830_sub_1417208A0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x50));
    *(u16*)(rbx + 0x58) = (u16)(rdi);
    L_141720AA0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141319A10_sub_1417208A0(rcx, rdx, r8, r9);
    L_141720AAA:;
    *(u16*)(rbx + 0xc0) = (u16)((u32)(rdi));
    L_141720AB0:;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)(rbx);
    return rax;
}

u64 sub_141721BE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x90);
    rsp = (u64)(((rsp) - (0x190ULL)));
    zf = ((u64)(rsp) == (u64)(0x190ULL)); cf = ((u64)(rsp) < (u64)(0x190ULL)); sf = ((u64)(((rsp) - (0x190ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x160) = (u16)(xmm[8]);
    rcx = (u64)(*(u16*)(rcx + 0x38));
    xmm[8] = (u64)(xmm[1]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_1417222EB_sub_141721BE0(rcx, rdx, r8, r9);
    rax = F_141A564E0_sub_141721BE0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_1417222EB_sub_141721BE0(rcx, rdx, r8, r9);
    xmm[8] = (u64)(([&](){ u32 _ua = (u32)(xmm[8]), _ub = (u32)(*(u16*)(rbx + 0x80)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbp - 0x50);
    xmm[2] = (u64)(*(u16*)(&g_rip_1425E7340));
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72F0));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E72E0));
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rbp - 0x50) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_1425E7310));
    *(u16*)(rsp + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E72F0));
    *(u16*)(rbp - 0x30) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x180) = (u16)(xmm[6]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(&g_rip_1425E7320));
    *(u16*)(rsp + 0x170) = (u16)(xmm[7]);
    *(u16*)(rsp + 0x150) = (u16)(xmm[9]);
    xmm[9] = (u64)(xmm[8]);
    xmm[9] = (u64)(([&](){ u32 _ua = (u32)(xmm[9]), _ub = (u32)(*(u16*)(rbx + 0xb0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rsp + 0x140) = (u16)(xmm[10]);
    xmm[10] = (u64)(xmm[8]);
    xmm[10] = (u64)(([&](){ u32 _ua = (u32)(xmm[10]), _ub = (u32)(*(u16*)(rbx + 0xb8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(xmm[9]);
    *(u16*)(rbp - 0x20) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x130) = (u16)(xmm[11]);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    xmm[11] = (u64)(xmm[8]);
    xmm[11] = (u64)(([&](){ u32 _ua = (u32)(xmm[11]), _ub = (u32)(*(u16*)(rbx + 0xb4)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[1] = (u64)(xmm[10]);
    xmm[1] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x68) = (u16)(xmm[1]);
    xmm[0] = (u64)(xmm[11]);
    xmm[0] = (u64)(xmm[2]);
    *(u16*)(rsp + 0x64) = (u16)(xmm[0]);
    rax = F_141596610_sub_141721BE0(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rbp - 0x20));
    xmm[2] = (u64)(*(u16*)(rsp + 0x2c));
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    xmm[6] = (u64)(*(u16*)(rbp - 0x30));
    xmm[1] = (u64)(*(u16*)(rsp + 0x24));
    xmm[5] = (u64)(*(u16*)(rbp - 0x40));
    xmm[4] = (u64)(*(u16*)(rbp - 0x50));
    xmm[3] = (u64)(*(u16*)(rsp + 0x4c));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[3]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[3] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x34));
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rsp + 0x3c));
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[7]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x48));
    xmm[2] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[2]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x44));
    rcx = (u64)(rsp + 0x60);
    xmm[2] = (u64)(*(u16*)(rsp + 0x5c));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    xmm[3] = (u64)(xmm[0]);
    xmm[2] = (u64)(xmm[2]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[2] = (u64)(xmm[7]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x58));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    return rax;
}

u64 sub_141721F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(*(u8*)(rbx + 0xbc));
    xmm[0] = (u64)(xmm[0]);
    rax = (u64)(u32)((u8)(rcx));
    xmm[0] = (u64)(xmm[7]);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0xeULL)));
    zf = ((u8)((((u8)(rax)) & (0xeULL))) == 0); sf = ((u8)((((u8)(rax)) & (0xeULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141721F2A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x54));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x58));
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[6]);
    xmm[3] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x5c));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[7]);
    *(u16*)(rsp + 0x40) = (u16)(xmm[2]);
    xmm[1] = (u64)(xmm[0]);
    xmm[3] = (u64)(xmm[1]);
    *(u16*)(rsp + 0x50) = (u16)(xmm[3]);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141721FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x70);
    rax = F_141596610_sub_141721FE0(rcx, rdx, r8, r9);
    xmm[7] = (u64)(*(u16*)(rbp - 0x60));
    xmm[6] = (u64)(*(u16*)(rbp - 0x70));
    xmm[5] = (u64)(*(u16*)(rbp - 0x80));
    xmm[4] = (u64)(*(u16*)(rsp + 0x70));
    xmm[2] = (u64)(*(u16*)(rsp + 0x2c));
    xmm[0] = (u64)(*(u16*)(rsp + 0x28));
    xmm[1] = (u64)(*(u16*)(rsp + 0x24));
    xmm[3] = (u64)(*(u16*)(rsp + 0x4c));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[1] = (u64)(xmm[1]);
    xmm[2] = (u64)(xmm[2]);
    xmm[1] = (u64)(xmm[5]);
    xmm[2] = (u64)(xmm[7]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[7]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[6]);
    xmm[2] = (u64)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rsp + 0x34));
    xmm[1] = (u64)(xmm[1]);
    xmm[1] = (u64)(xmm[5]);
    *(u16*)(rsp + 0x20) = (u16)(xmm[2]);
    xmm[2] = (u64)(*(u16*)(rsp + 0x3c));
    xmm[2] = (u64)(xmm[2]);
    xmm[2] = (u64)(xmm[7]);
    xmm[2] = (u64)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    xmm[0] = (u64)(xmm[0]);
    xmm[0] = (u64)(xmm[4]);
    xmm[1] = (u64)(xmm[0]);
    return rax;
}

u64 sub_14173DC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x30)), _b = (u16)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14173DD32;
    *(u16*)(rsp + 0x58) = (u16)(rbp);
    rdx = (u64)(u32)((u32)(rsi));
    rbp = (u64)((u64)(&g_rip_1431AF928));
    L_14173DC90:;
    rax = (u64)(*(u16*)(rdi + 0x28));
    rdx = (u64)(((rdx) << (5ULL)));
    zf = ((u64)(((rdx) << (5ULL))) == 0); sf = ((u64)(((rdx) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(*(u16*)(rdx + rax));
    *(u16*)(rsp + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rdx + rax + 0x10));
    *(u16*)(rsp + 0x30) = (u16)(xmm[0]);
    xmm[0] = (u64)(8ULL);
    rax = (u64)(u32)(xmm[0]);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14173DD1F;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14173DCCA;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14173DCF7;
    rcx = (u64)(rbp);
    rax = F_14173D740_sub_14173DC70(rcx, rdx, r8, r9);
    L_14173DCCA:;
    r8 = (u64)(*(u16*)(rsp + 0x48));
    rdx = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbp);
    rax = F_14173E560_sub_14173DC70(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431AF928));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (*(u16*)(&g_rip_1431AF930))));
    zf = ((u64)(((rax) + (*(u16*)(&g_rip_1431AF930)))) == 0); sf = ((u64)(((rax) + (*(u16*)(&g_rip_1431AF930)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(&g_rip_1431AF928) = (u16)((u32)(rcx));
    goto L_14173DD08;
    L_14173DCF7:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (5ULL)));
    zf = ((u64)(((rax) << (5ULL))) == 0); sf = ((u64)(((rax) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rbp)));
    zf = ((u64)(((rax) + (rbp))) == 0); sf = ((u64)(((rax) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(&g_rip_1431AF948) = (u16)((u32)(rcx));
    L_14173DD08:;
    xmm[0] = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rax) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    rcx = (u64)(u32)(*(u16*)(&g_rip_1431AF948));
    L_14173DD1F:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdx = (u64)(u32)((u32)(rbx));
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rdi + 0x30)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14173DC90;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    L_14173DD32:;
    rcx = (u64)(u32)(*(u16*)(rdi + 0x24));
    rax = (u64)(u32)(2ULL);
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14173DD50;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) { rax = (u64)(u32)((u32)(r14)); }
    rsi = (u64)(u32)((u32)(rax));
    L_14173DD50:;
    rcx = (u64)(u32)(rsi + 1);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_14109BFE0_sub_14173DC70(rcx, rdx, r8, r9);
    return rax;
}

u64 F_1402A4040_sub_141702DF0(u64, u64, u64, u64);
u64 F_1408EB060_sub_1417036B0(u64, u64, u64, u64);
u64 F_1408F0490_sub_1417036B0(u64, u64, u64, u64);
u64 F_140209E60_sub_141705B85(u64, u64, u64, u64);
u64 F_141702BF0_sub_141705B85(u64, u64, u64, u64);
u64 F_141702C80_sub_141705B85(u64, u64, u64, u64);
u64 F_1417036B0_sub_141705B85(u64, u64, u64, u64);
u64 F_141703B30_sub_141705B85(u64, u64, u64, u64);
u64 F_1402A4040_sub_141705DA0(u64, u64, u64, u64);
u64 F_1405D8520_sub_141716F10(u64, u64, u64, u64);
u64 F_1417176F0_sub_141716F10(u64, u64, u64, u64);
u64 F_142445B90_sub_141716F10(u64, u64, u64, u64);
extern u8 g_rip_142BB8268;
u64 F_14058F810_sub_14171B170(u64, u64, u64, u64);
extern u8 g_rip_142802420;
u64 F_1401FE710_sub_14171BB02(u64, u64, u64, u64);
u64 F_14020ACA0_sub_14171BB02(u64, u64, u64, u64);
u64 F_14020AD90_sub_14171BB02(u64, u64, u64, u64);
u64 F_14023BCF0_sub_14171BB02(u64, u64, u64, u64);
u64 F_1402A2F10_sub_14171BB02(u64, u64, u64, u64);
u64 F_1402A7F00_sub_14171BB02(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14171BB02(u64, u64, u64, u64);
u64 F_1408A4AE0_sub_14171BB02(u64, u64, u64, u64);
u64 F_1408A4FD0_sub_14171BB02(u64, u64, u64, u64);
u64 F_14171C410_sub_14171BB02(u64, u64, u64, u64);
u64 F_14171DB40_sub_14171CA00(u64, u64, u64, u64);
extern u8 g_rip_14171BE40;
extern u8 g_rip_142F2FE08;
u64 F_14171CD58_sub_14171CD5D(u64, u64, u64, u64);
u64 F_140528E84_sub_14171D64C(u64, u64, u64, u64);
u64 F_1401FE120_sub_14171E31D(u64, u64, u64, u64);
extern u8 g_rip_14277C9D8;
u64 F_1408EE330_sub_14171EFEE(u64, u64, u64, u64);
u64 F_1417203E0_sub_14171EFEE(u64, u64, u64, u64);
u64 F_141A57910_sub_14171EFEE(u64, u64, u64, u64);
u64 F_1404FEE30_sub_14171F409(u64, u64, u64, u64);
u64 F_14171F400_sub_14171F409(u64, u64, u64, u64);
u64 F_1408E6A40_sub_14171F87C(u64, u64, u64, u64);
u64 F_141721BE0_sub_14172072D(u64, u64, u64, u64);
u64 F_1407E4A60_sub_1417268E0(u64, u64, u64, u64);
extern u8 g_rip_142F2EE00;
extern u8 g_rip_142F2EE40;
extern u8 g_rip_1425E4320;
extern u8 g_rip_142802BA0;
extern u8 g_rip_142802CA0;
u64 F_140591120_sub_141727E6A(u64, u64, u64, u64);
u64 F_14109BFC0_sub_14173DFFC(u64, u64, u64, u64);
u64 F_14109BFD0_sub_14173E07A(u64, u64, u64, u64);

u64 sub_141702DF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx));
    { u8 _a = (u8)(*(u8*)(rcx + 0x23c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141702E08;
    *(u8*)(rcx + 0x23c) = (u8)(1ULL);
    return F_1402A4040_sub_141702DF0(rcx, rdx, r8, r9);
    L_141702E08:;
    return rax;
    return rax;
}

u64 sub_1417036B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rcx));
    r14 = (u64)((u64)(&g_rip_1431AF740));
    rdi = (u64)(u32)(1ULL);
    L_1417036E0:;
    rbx = (u64)((long long)(i32)((u32)(rdi)));
    rax = (u64)(u32)(rdi - 5);
    rbx = (u64)(*(u16*)(r14 + rbx*8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141703751;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!zf && (sf == of))) goto L_1417036FD;
    rdx = (u64)((u64)(&g_rip_14276FBD4));
    goto L_14170371A;
    L_1417036FD:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14170370B;
    rdx = (u64)((u64)(&g_rip_142777200));
    goto L_14170371A;
    L_14170370B:;
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-4LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-4LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-4LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_141703727;
    rdx = (u64)((u64)(&g_rip_14276F590));
    L_14170371A:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x38)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141703751;
    L_141703727:;
    rax = (u64)(u32)(*(u8*)(rbx + 0x12));
    { u8 _r = (u8)((u8)(rax)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141703733;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141703751;
    L_141703733:;
    rcx = (u64)(rbx);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141703741;
    rax = F_1408F0490_sub_1417036B0(rcx, rdx, r8, r9);
    goto L_141703746;
    L_141703741:;
    rax = F_1408EB060_sub_1417036B0(rcx, rdx, r8, r9);
    L_141703746:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1417036E0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141703753;
    L_141703751:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141703753:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141705B85(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_141705BCF;
    rcx = (u64)(u32)(3ULL);
    rax = F_1417036B0_sub_141705B85(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141705BA3;
    rcx = (u64)(u32)(1ULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141703B30_sub_141705B85(rcx, rdx, r8, r9);
    goto L_141705BCF;
    L_141705BA3:;
    rbx = (u64)(*(u16*)(&g_rip_1431AF6E8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141705BC4;
    rcx = (u64)(rbx);
    rax = F_141702C80_sub_141705B85(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0x68ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141705B85(rcx, rdx, r8, r9);
    L_141705BC4:;
    *(u16*)(&g_rip_1431AF6E8) = (u16)(0ULL);
    L_141705BCF:;
    rcx = (u64)(rsp + 0x38);
    rax = F_141702BF0_sub_141705B85(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x50));
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141705DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rcx + 0x23c)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141705DB5;
    *(u8*)(rcx + 0x23c) = (u8)(1ULL);
    return F_1402A4040_sub_141705DA0(rcx, rdx, r8, r9);
    L_141705DB5:;
    return rax;
    return rax;
}

u64 sub_141716F10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428015D0));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142801840));
    *(u16*)(rcx + 0x28) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142801928));
    *(u16*)(rcx + 0x1d8) = (u16)(rax);
    rcx = (u64)(*(u16*)(rcx + 0x528));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141716F4D;
    rax = F_1405D8520_sub_141716F10(rcx, rdx, r8, r9);
    L_141716F4D:;
    rcx = (u64)(rbx);
    rax = F_1417176F0_sub_141716F10(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_142445B90_sub_141716F10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141717C59(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171B170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(&g_rip_142BB8268));
    rax = F_14058F810_sub_14171B170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14171BB02(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rdx + rax + 0x79830000)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rdx + 0x48000002)) & (u16)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    *(u16*)(rax + 8) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x10) = (u16)(rdi);
    *(u16*)(rax + 0x18) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rax - 0x28) = (u16)(r13);
    rax = (u64)(rbp + 0x27);
    r13 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp + 0xf) = (u16)(rax);
    *(u16*)(rbp + 0x1f) = (u16)(r13);
    *(u16*)(rbp + 0x17) = (u16)(r12);
    *(u8*)(rbp + 0x27) = (u8)((u8)(r12));
    rax = F_1408A4AE0_sub_14171BB02(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1408A4FD0_sub_14171BB02(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rax = F_1408A4AE0_sub_14171BB02(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    rax = F_14171C410_sub_14171BB02(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdx = (u64)((u64)(&g_rip_142802420));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rcx = (u64)(rbp + 0xf);
    r9 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r15));
    r8 = (u64)(rax);
    rax = F_14023BCF0_sub_14171BB02(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1428023D1));
    rax = (u64)(u32)(0x44ULL);
    L_14171BBA0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171BBA0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r12));
    r8 = (u64)((u64)(&g_rip_1428023D0));
    rdx = (u64)(u32)(rax + 0x1d);
    *(u16*)(rsp + 0x20) = (u16)(0x2dfULL);
    rcx = (u64)(u32)(0x278ULL);
    rax = F_14020ACA0_sub_14171BB02(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbp + 0xf));
    r14 = (u64)(rax);
    { u8 _a = (u8)(*(u8*)(rdi)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14171BC2F;
    rbx = (u64)(0xffffffffffffffffULL);
    L_14171BBF0:;
    rbx = (u64)((rbx) + 1); zf = ((u64)(rbx) == 0);
    { u8 _a = (u8)(*(u8*)(rdi + rbx)), _b = (u8)((u8)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14171BBF0;
    rax = (u64)(rbp - 1);
    *(u16*)(rbp - 0x11) = (u16)(r12);
    rdx = (u64)(rbx);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rbp - 9) = (u16)(r13);
    *(u8*)(rbp - 1) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_14171BB02(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171BC50;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rax = F_1404FEE30_sub_14171BB02(rcx, rdx, r8, r9);
    goto L_14171BC50;
    L_14171BC2F:;
    rax = (u64)(rbp - 1);
    *(u16*)(rbp - 0x11) = (u16)(r12);
    rbx = (u64)(r12);
    *(u16*)(rbp - 0x19) = (u16)(rax);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp - 1) = (u8)((u8)(rbx));
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rbp - 9) = (u16)(r13);
    rax = F_1401FE710_sub_14171BB02(rcx, rdx, r8, r9);
    L_14171BC50:;
    rax = (u64)(*(u16*)(rbp - 0x19));
    rcx = (u64)(r14);
    *(u8*)(rbx + rax) = (u8)((u8)(r12));
    *(u16*)(rbp - 0x11) = (u16)(rbx);
    rax = F_1402A2F10_sub_14171BB02(rcx, rdx, r8, r9);
    rbx = (u64)(r14 + 0x238);
    rax = (u64)((u64)(&g_rip_1425F0FF0));
    rcx = (u64)(rbx);
    *(u16*)(r14) = (u16)(rax);
    rax = (u64)(rbx + 0x18);
    rdi = (u64)(*(u16*)(rbp - 0x11));
    r15 = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)(rdi);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(r12);
    *(u16*)(rbx + 0x10) = (u16)(r13);
    *(u8*)(rax) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_14171BB02(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rsp + 0x90));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171BCB5;
    rcx = (u64)(*(u16*)(rbx));
    r8 = (u64)(rdi);
    rdx = (u64)(r15);
    rax = F_1404FEE30_sub_14171BB02(rcx, rdx, r8, r9);
    L_14171BCB5:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(r14);
    *(u8*)(rdi + rax) = (u8)((u8)(r12));
    rax = (u64)((u64)(&g_rip_14171D8C0));
    *(u16*)(rbx + 8) = (u16)(rdi);
    *(u16*)(r14 + 0x260) = (u16)(rax);
    *(u16*)(r14 + 0x268) = (u16)(rsi);
    *(u16*)(r14 + 0x270) = (u16)((u16)(r12));
    rcx = (u64)(*(u16*)(&g_rip_142CA8510));
    rax = F_1402A7F00_sub_14171BB02(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0xc8));
    rbx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp - 9)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14171BD1B;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14171BB02(rcx, rdx, r8, r9);
    L_14171BD1B:;
    { u16 _r = (u16)(*(u16*)(rbp + 0x1f)) & (u16)(rbx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    *(u16*)(rsi + 0x70) = (u16)(r12);
    *(u16*)(rsi + 0x80) = (u16)(r12);
    *(u16*)(rsi + 0x90) = (u16)(r12);
    *(u16*)(rsi + 0xa0) = (u16)(r12);
    r12 = (u64)(*(u16*)(rsp + 0xd0));
    *(u16*)(rsi + 0x68) = (u16)(0xffffffffULL);
    *(u16*)(rsi + 8) = (u16)(1ULL);
    rax = (u64)(*(u16*)(&g_rip_1431AF7F0));
    *(u16*)(rsi + 0x48) = (u16)(rax);
    *(u16*)(&g_rip_1431AF7F0) = (u16)(rsi);
    *(u16*)(rsi + 0x50) = (u16)(1ULL);
    if (!zf) goto L_14171BD88;
    rcx = (u64)(*(u16*)(rbp + 0xf));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_14171BB02(rcx, rdx, r8, r9);
    L_14171BD88:;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x98ULL)));
    zf = ((u64)(((rsp) + (0x98ULL))) == 0); sf = ((u64)(((rsp) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171CA00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x68)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14171CA17;
    rax = (u64)(u32)(*(u16*)(rcx + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171CA17:;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14171CA32;
    { u16 _a = (u16)(*(u16*)(rcx + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14171CA32;
    rax = F_14171DB40_sub_14171CA00(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x60));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14171CA32:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171CD5D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx + 8) = (u16)((*(u16*)(rcx + 8)) + 1); zf = ((u16)(*(u16*)(rcx + 8)) == 0);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) return F_14171CD58_sub_14171CD5D(rcx, rdx, r8, r9);
    *(u16*)(rcx) = (u16)(rax);
    return rax;
    rax = (u64)((u64)(&g_rip_14171BE40));
    *(u16*)(&g_rip_142F2FE08) = (u16)(rax);
    return rax;
    return rax;
}

u64 sub_14171D64C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171D661;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140528E84_sub_14171D64C(rcx, rdx, r8, r9);
    L_14171D661:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171E31D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0x4c8ULL);
    rcx = (u64)(rsi);
    rax = F_1401FE120_sub_14171E31D(rcx, rdx, r8, r9);
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171E612(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[3] = (u64)(xmm[1]);
    xmm[3] = (u64)(xmm[3]);
    xmm[3] = (u64)(xmm[2]);
    xmm[3] = (u64)(xmm[3]);
    *(u16*)(rdx + 0x18) = (u16)(xmm[3]);
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rcx + 0x4ac)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(([&](){ u32 _ua = (u32)(xmm[4]), _ub = (u32)(*(u16*)(rcx + 0x4b0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x14) = (u16)(xmm[4]);
    rsp = (u64)(((rsp) + (0x18ULL)));
    zf = ((u64)(((rsp) + (0x18ULL))) == 0); sf = ((u64)(((rsp) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14171E930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_14277C9D8));
    return rax;
    return rax;
}

u64 sub_14171EFEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[6] = (u64)(xmm[1]);
    rax = F_1408EE330_sub_14171EFEE(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x300));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171F074;
    rax = (u64)(*(u16*)(rsi + 0x360));
    *(u16*)(rsp + 0x50) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsi + 0x358));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rdi = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14171F047;
    L_14171F023:;
    rcx = (u64)(*(u16*)(rbx));
    { u8 _r = (u8)(*(u8*)(rcx + 0xbc)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14171F037;
    xmm[1] = (u64)(xmm[6]);
    rax = F_1417203E0_sub_14171EFEE(rcx, rdx, r8, r9);
    L_14171F037:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14171F023;
    rcx = (u64)(*(u16*)(rsi + 0x300));
    L_14171F047:;
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0ULL);
    xmm[1] = (u64)(xmm[6]);
    *(u16*)(rsi + 0x4a8) = (u16)(xmm[6]);
    rax = F_141A57910_sub_14171EFEE(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    L_14171F074:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171F409(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) return F_14171F400_sub_14171F409(rcx, rdx, r8, r9);
    rdx = (u64)(rcx + 8);
    r8 = (u64)(((r8) - (rdx)));
    zf = ((u64)(r8) == (u64)(rdx)); cf = ((u64)(r8) < (u64)(rdx)); sf = ((u64)(((r8) - (rdx))) >> (63)) & 1; of = 0;
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FEE30_sub_14171F409(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x360) = (u16)((*(u16*)(rbx + 0x360)) - 1); zf = ((u16)(*(u16*)(rbx + 0x360)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14171F87C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x45) = (u8)(((*(u8*)(rdx + 0x45)) - ((u8)(rbx)) - (cf ? 1 : 0)));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1408E6A40_sub_14171F87C(rcx, rdx, r8, r9);
    return rax;
    return rax;
}

u64 sub_14172072D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    xmm[6] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141721BE0_sub_14172072D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141725620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x60ULL)));
    zf = ((u8)((((u8)(rax)) & (0x60ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x60ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x2c));
    xmm[0] = (u64)(*(u16*)(rcx + rdi - 0x1c));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417268E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x60));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14172690B;
    rcx = (u64)(r14);
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return F_1407E4A60_sub_1417268E0(rcx, rdx, r8, r9);
    L_14172690B:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141726930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(&g_rip_142F2EE00) = (u16)(rax);
    *(u16*)(&g_rip_142F2EE40) = (u16)(rax);
    return rax;
    return rax;
    return rax;
}

u64 sub_141726980(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1417269A5;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)((u16)(rax));
    rax = (u64)((u64)(&g_rip_142802BA0));
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
    L_1417269A5:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1417278E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141727E6A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)((u64)(&g_rip_142802CA0));
    rcx = (u64)(rdi);
    rax = F_140591120_sub_141727E6A(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1417281F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141728633(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14173DFFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0x12ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14173E006;
    rdx = (u64)(u32)(8ULL);
    L_14173E006:;
    rcx = (u64)(u32)(rdx + 1);
    return F_14109BFC0_sub_14173DFFC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14173E07A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (!zf) goto L_14173E087;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(rdx + 1);
    return F_14109BFD0_sub_14173E07A(rcx, rdx, r8, r9);
    L_14173E087:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14173E099;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(u32)(rdx + 1);
    return F_14109BFD0_sub_14173E07A(rcx, rdx, r8, r9);
    L_14173E099:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(0xbULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14173E0AB;
    rdx = (u64)(u32)(6ULL);
    rcx = (u64)(u32)(rdx + 1);
    return F_14109BFD0_sub_14173E07A(rcx, rdx, r8, r9);
    L_14173E0AB:;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(6ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rax = (u64)(u32)(3ULL);
    if (zf) { rdx = (u64)(u32)((u32)(rax)); }
    rcx = (u64)(u32)(rdx + 1);
    return F_14109BFD0_sub_14173E07A(rcx, rdx, r8, r9);
    return rax;
}

} // namespace wow
