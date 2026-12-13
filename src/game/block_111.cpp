#include "wow/types.h"

namespace wow {

extern void T_sub_141BDE570(void*);
void sub_141BDE570(u8* p) { T_sub_141BDE570(p + (32)); }
extern void T_sub_141BDE580(void*);
void sub_141BDE580(u8* p) { T_sub_141BDE580(p + (32)); }
extern void T_sub_141BE56E0(void*);
void sub_141BE56E0(u8* p) { T_sub_141BE56E0(p + (24)); }
extern void T_sub_141BEAFF0();
void sub_141BEAFF0() { T_sub_141BEAFF0(); }
extern void T_sub_141BF46D0();
void sub_141BF46D0() { T_sub_141BF46D0(); }
extern void T_sub_141BFA2F0(void*);
void sub_141BFA2F0(u8* p) { T_sub_141BFA2F0(p + (392)); }
extern void T_sub_141BFA300(void*);
void sub_141BFA300(u8* p) { T_sub_141BFA300(p + (432)); }

extern void T_sub_141BD7780(void*, u64, u64, u32);

extern void A_sub_141BD8830(void*, u32, i32, u32);

extern void A_sub_141BFA310(u32, u32); extern void B_sub_141BFA310(u32, u32); extern void C_sub_141BFA310(u32, u32); extern void D_sub_141BFA310(u32, u32); extern void T_sub_141BFA310(void*);
void sub_141BFA310(u8* p, u32 d) { A_sub_141BFA310(d, 0); B_sub_141BFA310(d, 0); C_sub_141BFA310(d, 0); D_sub_141BFA310(d, 0); T_sub_141BFA310(p + 0x250); }

extern u8 g_sub_141BE5440; extern void A_sub_141BE5440(void*, void*, i32, u32); extern void T_sub_141BE5440(void*);

extern void A_sub_141BFA2B0(void*); extern void T_sub_141BFA2B0(void*, void*);

extern void T_sub_141BD48C0(void*, void*, long long); void sub_141BD48C0(u64, void* b, void* c, i32 d) { T_sub_141BD48C0(b, c, (long long)d << 3); }




void sub_141BF5410(void (*fn)(u64, void*, void*), u64* a, void* b, void* c) { fn(*a, b, c); }









extern void A_sub_141BD8830(u64, u32, u32, u32); void sub_141BD8830(u8* p) { if (*p & 1) A_sub_141BD8830(*reinterpret_cast<u64*>(p) & ~1ULL, 0, (u32)-6, 0); *reinterpret_cast<u64*>(p) = 1; }

extern u8 g_sub_141BE5440; extern void A_sub_141BE5440(u64, u8*, u32, u32); extern void B_sub_141BE5440(u8*); void sub_141BE5440(u8* p) { if (*reinterpret_cast<long long*>(p + 0x50) >= 0) { A_sub_141BE5440(*reinterpret_cast<u64*>(p + 0x40), &g_sub_141BE5440, (u32)-6, 0); *reinterpret_cast<u64*>(p + 0x40) = 0; } B_sub_141BE5440(p + 0x10); }


extern void A_sub_141BD7780(u8*, u64, u64, u32); void sub_141BD7780(u8* p, u64 a, u64 b, u32* c) { A_sub_141BD7780(p + 8, a, b, *c); }

void F1_sub_141BFA2B0(u8*, u8*);
void F2_sub_141BFA2B0(u8*, u8*);
void sub_141BFA2B0(u8* c, u8* d) {
    if (!*(u32*)(d + 0x38)) F1_sub_141BFA2B0(c + 0x250, d);
    F2_sub_141BFA2B0(c + 0x1d8, d);
}

struct E_sub_141BF0030 { u64 a, b; u8 p[0xc8]; };
E_sub_141BF0030* sub_141BF0030(u8* c, u64 d) {
    E_sub_141BF0030* a = *(E_sub_141BF0030**)c;
    E_sub_141BF0030* e = a + *(u64*)(c + 8);
    for (; a != e; ++a) {
        if (d == a->b) break;
    }
    return (a == e) ? 0 : a;
}

extern u8 g_rip_143299818;
extern u8 g_rip_14329B130;
u64 F_1401FFE10_sub_141BC0DD0(u64, u64, u64, u64);
u64 F_14191A760_sub_141BC0DD0(u64, u64, u64, u64);
u64 F_141BC18E0_sub_141BC0DD0(u64, u64, u64, u64);
u64 F_141BC0700_sub_141BC1160(u64, u64, u64, u64);
extern u8 g_rip_14329A010;
u64 F_1401FFE10_sub_141BC11C0(u64, u64, u64, u64);
u64 F_14027CD60_sub_141BC11C0(u64, u64, u64, u64);
u64 F_141BC5C50_sub_141BC11C0(u64, u64, u64, u64);
u64 F_141DD7420_sub_141BC11C0(u64, u64, u64, u64);
u64 F_141DD7BF0_sub_141BC11C0(u64, u64, u64, u64);
u64 F_14027CD60_sub_141BC1530(u64, u64, u64, u64);
u64 F_141BC11A0_sub_141BC1530(u64, u64, u64, u64);
u64 F_141DE7FE0_sub_141BC1530(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141BC1B10(u64, u64, u64, u64);
u64 F_1403D0C20_sub_141BC1B10(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141BC1B10(u64, u64, u64, u64);
u64 F_14191A760_sub_141BC1B10(u64, u64, u64, u64);
extern u8 g_rip_142C40B30;
extern u8 g_rip_142C40C10;
u64 F_14020AD90_sub_141BC3350(u64, u64, u64, u64);
u64 F_141D8FA00_sub_141BC3350(u64, u64, u64, u64);
u64 F_141BD3540_sub_141BC7260(u64, u64, u64, u64);
extern u8 g_rip_143254220;
u64 F_141BD2720_sub_141BCBB50(u64, u64, u64, u64);
u64 F_160B54A26_sub_141BCC6E0(u64, u64, u64, u64);
extern u8 g_rip_142C389C8;
u64 F_141BD0180_sub_141BD1A78(u64, u64, u64, u64);
u64 F_141BD1500_sub_141BD1A78(u64, u64, u64, u64);
extern u8 g_rip_142BE45A0;
u64 F_14020A000_sub_141BD1C40(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BD1C40(u64, u64, u64, u64);
extern u8 g_rip_142C389F8;
u64 F_14020ACA0_sub_141BD2170(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141BD250B(u64, u64, u64, u64);
u64 F_141E79320_sub_141BD4CE0(u64, u64, u64, u64);
u64 F_140209E60_sub_141BD51C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BD51C0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141BD57F0(u64, u64, u64, u64);
u64 F_141BC37B0_sub_141BD57F0(u64, u64, u64, u64);
u64 F_141BD3310_sub_141BD57F0(u64, u64, u64, u64);
u64 F_141BE56F0_sub_141BD57F0(u64, u64, u64, u64);
u64 F_1401FFF20_sub_141BD59B0(u64, u64, u64, u64);
extern u8 g_rip_142C47BE0;
u64 F_14020ACA0_sub_141BD5B30(u64, u64, u64, u64);
u64 F_141BE5140_sub_141BD5B30(u64, u64, u64, u64);
u64 F_141DC6360_sub_141BD5B30(u64, u64, u64, u64);
u64 F_141DC9E20_sub_141BD5B30(u64, u64, u64, u64);
u64 F_14192C1E0_sub_141BD6C00(u64, u64, u64, u64);
u64 F_1419339F0_sub_141BD6C00(u64, u64, u64, u64);
u64 F_141BD2BB0_sub_141BD6C00(u64, u64, u64, u64);
u64 F_140227F80_sub_141BD7790(u64, u64, u64, u64);
u64 F_141BB30F0_sub_141BD7790(u64, u64, u64, u64);
u64 F_141BF0100_sub_141BD7790(u64, u64, u64, u64);
u64 F_1416064E0_sub_141BD78E0(u64, u64, u64, u64);
u64 F_1419FA160_sub_141BD78E0(u64, u64, u64, u64);
u64 F_141098780_sub_141BD7919(u64, u64, u64, u64);
extern u8 g_rip_14329B6F8;
extern u8 g_rip_14329B708;
u64 F_1401FFE10_sub_141BD8599(u64, u64, u64, u64);
u64 F_141BDA82E_sub_141BDA850(u64, u64, u64, u64);
u64 F_141BD4D10_sub_141BDD790(u64, u64, u64, u64);
extern u8 g_rip_14329B620;
u64 F_14020AD90_sub_141BDDA20(u64, u64, u64, u64);
u64 F_140227F80_sub_141BDDA20(u64, u64, u64, u64);
u64 F_141BC2330_sub_141BDDA20(u64, u64, u64, u64);
u64 F_141BD4D10_sub_141BDDA20(u64, u64, u64, u64);
u64 F_141BF05B0_sub_141BDDA20(u64, u64, u64, u64);
u64 F_141DC0010_sub_141BDDA20(u64, u64, u64, u64);
u64 F_141E65480_sub_141BDDA20(u64, u64, u64, u64);
u64 F_140227F80_sub_141BDDAE0(u64, u64, u64, u64);
u64 F_141BD4D10_sub_141BDDAE0(u64, u64, u64, u64);
u64 F_141BD4D10_sub_141BDDB50(u64, u64, u64, u64);
u64 F_141BD4D10_sub_141BDDCF0(u64, u64, u64, u64);
u64 F_141BDE710_sub_141BDDCF0(u64, u64, u64, u64);
u64 F_141BEBF30_sub_141BDDCF0(u64, u64, u64, u64);
u64 F_1406ECDD0_sub_141BDE528(u64, u64, u64, u64);
u64 F_141BE4920_sub_141BDE540(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BE3C30(u64, u64, u64, u64);
u64 F_141E8A8E0_sub_141BE3C30(u64, u64, u64, u64);
extern u8 g_rip_142C45938;
u64 F_14020AD90_sub_141BE55C0(u64, u64, u64, u64);
u64 F_141D8FA00_sub_141BE55C0(u64, u64, u64, u64);
u64 F_1401FE830_sub_141BE56F0(u64, u64, u64, u64);
u64 F_140212C90_sub_141BE9560(u64, u64, u64, u64);
u64 F_14191A760_sub_141BE9560(u64, u64, u64, u64);
u64 F_141DDB090_sub_141BE9560(u64, u64, u64, u64);
u64 F_141DDB390_sub_141BE9560(u64, u64, u64, u64);
u64 F_141BEC1B8_sub_141BEC1C0(u64, u64, u64, u64);
u64 F_141DCA020_sub_141BED680(u64, u64, u64, u64);
extern u8 g_rip_142C47F50;
u64 F_14020AD90_sub_141BEE613(u64, u64, u64, u64);
extern u8 g_rip_142C48140;
u64 F_14020AD90_sub_141BEE6C3(u64, u64, u64, u64);
extern u8 g_rip_1425F5170;
u64 F_1401FE710_sub_141BF0207(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141BF0207(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141BF0DCF(u64, u64, u64, u64);
u64 F_14027CD60_sub_141BF0DCF(u64, u64, u64, u64);
u64 F_141DBFF80_sub_141BF0DCF(u64, u64, u64, u64);
u64 F_141E653F0_sub_141BF0DCF(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141BF1120(u64, u64, u64, u64);
u64 F_10BF26418_sub_141BF1BF2(u64, u64, u64, u64);
extern u8 g_rip_142835150;
u64 F_1402AFD60_sub_141BF1EFC(u64, u64, u64, u64);
u64 F_141BF20E7_sub_141BF1EFC(u64, u64, u64, u64);
u64 F_141C48230_sub_141BF1EFC(u64, u64, u64, u64);
u64 F_141C5A2F0_sub_141BF1EFC(u64, u64, u64, u64);
u64 F_141BF272B_sub_141BF2740(u64, u64, u64, u64);
extern u8 g_rip_142C48930;
u64 F_14020AD90_sub_141BF3300(u64, u64, u64, u64);
u64 F_1404E9310_sub_141BF3300(u64, u64, u64, u64);
u64 F_1404FF610_sub_141BF3300(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141BF4240(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BF4240(u64, u64, u64, u64);
u64 F_141BF3F34_sub_141BF4240(u64, u64, u64, u64);
u64 F_141BF4910_sub_141BF4A8D(u64, u64, u64, u64);
u64 F_140286F90_sub_141BF4C60(u64, u64, u64, u64);
u64 F_141BF52ED_sub_141BF4C60(u64, u64, u64, u64);
u64 F_141C00860_sub_141BF4C60(u64, u64, u64, u64);
u64 F_140209E60_sub_141BF7040(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BF7040(u64, u64, u64, u64);
u64 F_140209E60_sub_141BF70C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BF70C0(u64, u64, u64, u64);
extern u8 g_rip_1425E4320;
extern u8 g_rip_14276B0B4;
extern u8 g_rip_142835730;
u64 F_140371570_sub_141BF78E0(u64, u64, u64, u64);
u64 F_141E3B770_sub_141BF78E0(u64, u64, u64, u64);
extern u8 g_rip_1428356A0;
u64 F_140371570_sub_141BF7B10(u64, u64, u64, u64);
extern u8 g_rip_142835268;
u64 F_1402AFD60_sub_141BF7CC0(u64, u64, u64, u64);
u64 F_1402B62D0_sub_141BF7CC0(u64, u64, u64, u64);
u64 F_141BF5620_sub_141BF7CC0(u64, u64, u64, u64);
extern u8 g_rip_142835250;
u64 F_1402AFD60_sub_141BF7D10(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141BF7D25(u64, u64, u64, u64);
u64 F_1402B62D0_sub_141BF7D25(u64, u64, u64, u64);
u64 F_14038CC20_sub_141BF7D25(u64, u64, u64, u64);

u64 sub_141BC0DD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rbp));
    rbx = (u64)(rcx);
    rdi = (u64)(*(u16*)(rdx + 0x28));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC0DF2;
    rax = (u64)(*(u16*)(&g_rip_14329B130));
    rdi = (u64)(*(u16*)(rax + 0x28));
    L_141BC0DF2:;
    *(u16*)(rcx + 8) = (u16)((u32)(rbp));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi + 0x20));
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE10_sub_141BC0DD0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC0E1D;
    rax = (u64)(*(u16*)(&g_rip_143299818));
    rdx = (u64)(*(u16*)(rax + 0x18));
    L_141BC0E1D:;
    rcx = (u64)(rsp + 0x30);
    rax = F_141BC18E0_sub_141BC0DD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rcx = (u64)(rbx + 0x50);
    *(u16*)(rbx + 8) = (u16)((u32)(rax));
    *(u16*)(rbx + 0x38) = (u16)(rbp);
    *(u16*)(rbx + 0x40) = (u16)(rbp);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rbp));
    rdx = (u64)(*(u16*)(rsi + 0x48));
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE10_sub_141BC0DD0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x50));
    *(u16*)(rbx + 0x78) = (u16)(rax);
    rdx = (u64)(*(u16*)(rsi + 0x18));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC0E69;
    rax = (u64)(*(u16*)(&g_rip_14329B130));
    rdx = (u64)(*(u16*)(rax + 0x18));
    L_141BC0E69:;
    rcx = (u64)(rsp + 0x30);
    rax = F_141BC18E0_sub_141BC0DD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x30));
    rdx = (u64)(rsi + 0x30);
    rcx = (u64)(rbx + 0x38);
    *(u16*)(rbx) = (u16)((u32)(rax));
    rax = F_14191A760_sub_141BC0DD0(rcx, rdx, r8, r9);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC1160(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(rbp + 0x20);
    rcx = (u64)(rbx + 0x50);
    *(u8*)(rax) = (u8)((u8)(r15));
    *(u16*)(rbx + 0x30) = (u16)(r15);
    *(u8*)(rbx + 0xa0) = (u8)((u8)(r15));
    rax = F_141BC0700_sub_141BC1160(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x50);
    rax = (u64)(rbx);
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

u64 sub_141BC11C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x21ULL);
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)((((u8)(r8)) ^ ((u8)(r13))));
    zf = ((u8)((((u8)(r8)) ^ ((u8)(r13)))) == 0); sf = ((u8)((((u8)(r8)) ^ ((u8)(r13)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0x8d48fe6bULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rax = (u64)(*(u64*)rsp); rsp += 8;
    rcx = (u64)(rdi + 0x58);
    rax = F_14027CD60_sub_141BC11C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x80);
    rcx = (u64)(rdi + 0x80);
    rax = F_141DD7420_sub_141BC11C0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0xa0));
    rcx = (u64)(rdi + 0xb8);
    *(u16*)(rdi + 0xa0) = (u16)((u32)(rax));
    rdx = (u64)(rbx + 0xb8);
    rax = (u64)(u32)(*(u16*)(rbx + 0xa4));
    *(u16*)(rdi + 0xa4) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0xa8));
    *(u16*)(rdi + 0xa8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0xb0));
    *(u16*)(rdi + 0xb0) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = F_141BC5C50_sub_141BC11C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx + 0x18));
    rdi = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    r14 = (u64)(rcx);
    rdx = (u64)(*(u16*)(rdx + 0x20));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC1281;
    rax = (u64)(*(u16*)(&g_rip_14329A010));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141BC1281:;
    rax = F_141DD7BF0_sub_141BC11C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(r14 + 0x30);
    r8 = (u64)(*(u16*)(rdx + 8));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_1401FFE10_sub_141BC11C0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x30));
    return rax;
}

u64 sub_141BC1530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rbx = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rdi = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14027CD60_sub_141BC1530(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    rdx = (u64)(rbx + 0x40);
    rcx = (u64)(rdi + 0x40);
    *(u16*)(rdi + 0x38) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_141BC1530(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x68);
    rcx = (u64)(rdi + 0x68);
    rax = F_141BC11A0_sub_141BC1530(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x138);
    rcx = (u64)(rdi + 0x138);
    rax = F_141DE7FE0_sub_141BC1530(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x160);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx + 0x160);
    return rax;
}

u64 sub_141BC1B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = F_1401FFE10_sub_141BC1B10(rcx, rdx, r8, r9);
    rsi = (u64)(rbx + 0x30);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rdi + 0x30);
    *(u16*)(rsi) = (u16)(rbp);
    *(u16*)(rsi + 8) = (u16)(rbp);
    { u64 _a = (u64)(r14), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BC1B8D;
    rdx = (u64)(u32)(*(u16*)(r14 + 8));
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC1B8D;
    rcx = (u64)(rsi);
    rax = F_1403D0C20_sub_141BC1B10(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 8)));
    rax = (u64)(*(u16*)(rsi));
    r8 = (u64)((long long)(short)(*(u16*)(r14 + 8)));
    rdx = (u64)(*(u16*)(r14));
    r8 = (u64)(((r8) << (2ULL)));
    zf = ((u64)(((r8) << (2ULL))) == 0); sf = ((u64)(((r8) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rax + rcx*4);
    rax = F_1404FEE30_sub_141BC1B10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r14 + 8));
    *(u16*)(rsi + 8) = (u16)(((*(u16*)(rsi + 8)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rsi + 8)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rsi + 8)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    L_141BC1B8D:;
    rcx = (u64)(rbx + 0x40);
    rdx = (u64)(rdi + 0x40);
    *(u16*)(rcx) = (u16)(rbp);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rcx + 0x10) = (u16)((u32)(rbp));
    rax = F_14191A760_sub_141BC1B10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x58));
    rcx = (u64)(rbx + 0x78);
    *(u16*)(rbx + 0x58) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rdi + 0x60));
    *(u16*)(rbx + 0x60) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x64));
    *(u8*)(rbx + 0x64) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x65));
    *(u8*)(rbx + 0x65) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u8*)(rdi + 0x66));
    *(u8*)(rbx + 0x66) = (u8)((u8)(rax));
    *(u16*)(rbx + 0x68) = (u16)(rbp);
    rax = (u64)(u32)(*(u16*)(rdi + 0x70));
    *(u16*)(rbx + 0x70) = (u16)((u32)(rax));
    r8 = (u64)(*(u16*)(rdi + 0x80));
    rdx = (u64)(*(u16*)(rdi + 0x78));
    rax = F_1401FFE10_sub_141BC1B10(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rdi + 0x66)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141BC1BFF;
    *(u8*)(rbx + 0x66) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rdi + 0x68));
    *(u16*)(rbx + 0x68) = (u16)(rax);
    *(u16*)(rdi + 0x68) = (u16)(rbp);
    *(u8*)(rdi + 0x66) = (u8)((u8)(rbp));
    L_141BC1BFF:;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC3350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC33F7;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbp)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141BC33D7;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x40) = (u16)(rdi);
    L_141BC3380:;
    rbx = (u64)(*(u16*)(rcx + rsi*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC33C1;
    L_141BC3390:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(rbx + 8);
    rax = F_141D8FA00_sub_141BC3350(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C40B30));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BC3350(rcx, rdx, r8, r9);
    rbx = (u64)(rdi);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC3390;
    rcx = (u64)(*(u16*)(rbp + 8));
    rax = (u64)(rcx);
    L_141BC33C1:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BC3380;
    rdi = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141BC33D7:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C40C10));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BC3350(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    L_141BC33F7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC55D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(u32)(0x811c9dc5ULL);
    rdi = (u64)(u32)(0x44ULL);
    *(u8*)(rax + r14) = (u8)(0ULL);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rbx + 0x18));
    return rax;
}

u64 sub_141BC6F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141BC7260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rdx);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbp);
    rax = F_141BD3540_sub_141BC7260(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC7299;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BC7299:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC77B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x78) = (u16)(rdx);
    rcx = (u64)(((rcx) + (0x88ULL)));
    zf = ((u64)(((rcx) + (0x88ULL))) == 0); sf = ((u64)(((rcx) + (0x88ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(r9);
    rbp = (u64)(rdx);
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC77D9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BC77D9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rsp + 0x70);
    rdx = (u64)(rsp + 0x78);
    *(u16*)(rsp + 0x88) = (u16)(r14);
    return rax;
}

u64 sub_141BC7D76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC7F76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC8176(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC8376(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC8576(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC8776(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC8976(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC8B76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC8D76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC8F76(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC9176(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC9376(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC9576(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC9776(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(&g_rip_143254220));
    r14 = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BCB2C9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)(*(u8*)(rax - 0x75)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BCBB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BD2720_sub_141BCBB50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BCBB60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r11 = (u64)(rsp);
    *(u16*)(r11 + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    return rax;
}

u64 sub_141BCC6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) + (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(r8 - 0x3f) = (u8)(((*(u8*)(r8 - 0x3f)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8 - 0x3f)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8 - 0x3f)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_160B54A26_sub_141BCC6E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BCCE20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C389C8));
    return rax;
}

u64 sub_141BCCFF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x48000001) = (u16)(((*(u16*)(rax + 0x48000001)) - (0x1a08189ULL)));
    zf = ((u16)(*(u16*)(rax + 0x48000001)) == (u16)(0x1a08189ULL)); cf = ((u16)(*(u16*)(rax + 0x48000001)) < (u16)(0x1a08189ULL)); sf = ((u16)(((*(u16*)(rax + 0x48000001)) - (0x1a08189ULL))) >> (15)) & 1; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1b8) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x1d0) = (u16)(rax);
    return rax;
}

u64 sub_141BCD014(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x1c8) = (u16)(rax);
    *(u16*)(rcx + 0x1e0) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x1f8) = (u16)(rax);
    *(u16*)(rcx + 0x1f0) = (u16)(rax);
    *(u16*)(rcx + 0x208) = (u16)((u32)(rax));
    *(u16*)(rcx + 0x220) = (u16)(rax);
    return rax;
}

u64 sub_141BD1A78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax - 0x73) = (u16)((*(u16*)(rax - 0x73)) - 1); zf = ((u16)(*(u16*)(rax - 0x73)) == 0);
    rdx = (u64)(u32)(*(u16*)(rax + 3));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141BD1500_sub_141BD1A78(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x328);
    rax = F_141BD0180_sub_141BD1A78(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x300);
    return rax;
}

u64 sub_141BD1C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x60)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbx = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if ((sf != of)) goto L_141BD1C6C;
    rcx = (u64)(*(u16*)(rcx + 0x50));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BD1C40(rcx, rdx, r8, r9);
    L_141BD1C6C:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x44)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141BD1CA7;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rsi = (u64)(u32)((u32)(rdi));
    L_141BD1C80:;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD1C97;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BD1C97:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx + 0x44)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141BD1C80;
    rsi = (u64)(*(u16*)(rsp + 0x30));
    L_141BD1CA7:;
    rcx = (u64)(*(u16*)(rbx + 0x38));
    rax = F_14020A000_sub_141BD1C40(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdi = (u64)(*(u16*)(rsp + 0x38));
    if ((sf != of)) goto L_141BD1CD8;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_14020AD90_sub_141BD1C40(rcx, rdx, r8, r9);
    L_141BD1CD8:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD2040(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x48ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x48ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x48ULL))) >> (31)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r10 = (u64)(*(u16*)(rcx));
    r9 = (u64)(rax + rax*2);
    return rax;
}

u64 sub_141BD2170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(((rcx) << (4ULL)));
    zf = ((u64)(((rcx) << (4ULL))) == 0); sf = ((u64)(((rcx) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)((u64)(&g_rip_142C389F8));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_141BD2170(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14));
    r15 = (u64)(rax);
    return rax;
}

u64 sub_141BD250B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi + 0x18) = (u16)((u32)(rax));
    rax = (u64)(rbx + 0x20);
    *(u16*)(rbx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)(0ULL);
    *(u16*)(rbx + 0x18) = (u16)(rcx);
    *(u8*)(rax) = (u8)(0ULL);
    rax = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r8 = (u64)(*(u16*)(rdx + 0x10));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdx + 8));
    rax = F_1401FFF20_sub_141BD250B(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD314D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(*(u16*)(rbx));
    rdx = (u64)((rdx) - 1); zf = ((u64)(rdx) == 0);
    rdx = (u64)(((rdx) & (rax)));
    zf = ((u64)(((rdx) & (rax))) == 0); sf = ((u64)(((rdx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 8));
    rsi = (u64)(rax + rdx*8);
    rax = (u64)(*(u16*)(rax + rdx*8));
    return rax;
}

u64 sub_141BD3940(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD4CE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r12);
    r11 = (u64)(rsp + 0x60);
    rbx = (u64)(*(u16*)(r11 + 0x30));
    rbp = (u64)(*(u16*)(r11 + 0x38));
    rsi = (u64)(*(u16*)(r11 + 0x40));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141E79320_sub_141BD4CE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BD51C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x20)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    if (zf) goto L_141BD51E4;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141BD51E8;
    L_141BD51E4:;
    rcx = (u64)(((rcx) + (0x20ULL)));
    zf = ((u64)(((rcx) + (0x20ULL))) == 0); sf = ((u64)(((rcx) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BD51E8:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD5218;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x20)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD5210;
    rcx = (u64)(*(u16*)(rdi + 0x20));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BD51C0(rcx, rdx, r8, r9);
    L_141BD5210:;
    *(u16*)(rdi + 0x20) = (u16)(1ULL);
    L_141BD5218:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD522B;
    rdx = (u64)(u32)(0x48ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141BD51C0(rcx, rdx, r8, r9);
    L_141BD522B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD57F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rax = F_1401FFF20_sub_141BD57F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rdi + 0x78) = (u16)(rax);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(r8);
    rbx = (u64)(rdx);
    r8 = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(rsp + 0x20);
    rax = F_141BE56F0_sub_141BD57F0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x20));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD5857;
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BD5857;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BD5857:;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141BD3310_sub_141BD57F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rsi);
    rax = F_141BC37B0_sub_141BD57F0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD58F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141BD58F0:;
    { u64 _a = (u64)(r8), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BD5901;
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BD58F0;
    L_141BD5901:;
    rax = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141BD59B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x180));
    *(u16*)(rdi + 0x180) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x188));
    *(u16*)(rdi + 0x188) = (u16)((u32)(rax));
    r8 = (u64)(*(u16*)(rbx + 0x198));
    rdx = (u64)(*(u16*)(rbx + 0x190));
    rax = F_1401FFF20_sub_141BD59B0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD5B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(r13 - 0x45158a40) = (u16)((*(u16*)(r13 - 0x45158a40)) + 1); zf = ((u16)(*(u16*)(r13 - 0x45158a40)) == 0);
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r15));
    r8 = (u64)((u64)(&g_rip_142C47BE0));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x6d);
    rax = F_14020ACA0_sub_141BD5B30(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD5B72;
    rcx = (u64)(*(u16*)(r14));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(rax + 0x10);
    *(u16*)(rax + 8) = (u16)(rbx);
    rax = F_141DC6360_sub_141BD5B30(rcx, rdx, r8, r9);
    L_141BD5B72:;
    *(u16*)(r14) = (u16)(rdi);
    rcx = (u64)(rsi);
    *(u16*)(rsi + 0x10) = (u16)((*(u16*)(rsi + 0x10)) + 1); zf = ((u16)(*(u16*)(rsi + 0x10)) == 0);
    rax = F_141BE5140_sub_141BD5B30(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x10);
    rdx = (u64)(rbp);
    rax = F_141DC9E20_sub_141BD5B30(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141BD5B93;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141BD5B93:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD6C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((*(u16*)(rax)) + 1); zf = ((u16)(*(u16*)(rax)) == 0);
    goto L_141BD6C0B;
    rax = F_141BD2BB0_sub_141BD6C00(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((*(u16*)(rax)) - 1); zf = ((u16)(*(u16*)(rax)) == 0);
    L_141BD6C0B:;
    rax = (u64)(*(u16*)(rsp + 0xc8));
    { u8 _a = (u8)(*(u8*)(rax + 0x3a2)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141BD6C34;
    rax = F_1419339F0_sub_141BD6C00(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(rsp + 0xb8));
    rdx = (u64)(r12);
    rcx = (u64)(rax);
    rax = F_14192C1E0_sub_141BD6C00(rcx, rdx, r8, r9);
    L_141BD6C34:;
    rax = (u64)(u32)(*(u16*)(rbp + 0x10));
    rax = (u64)(u32)((((u32)(rax)) >> (2ULL)));
    zf = ((u32)((((u32)(rax)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141BD7790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rdx));
    rbx = (u64)(rcx);
    rax = F_141BB30F0_sub_141BD7790(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_140227F80_sub_141BD7790(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_141BF0100_sub_141BD7790(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_141BD78E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x39) = (u8)(((*(u8*)(rbx + rcx*4 - 0x39)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x39)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x39)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(rax);
    rax = F_1419FA160_sub_141BD78E0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1416064E0_sub_141BD78E0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BD7919(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rax + 0x58));
    rdx = (u64)(u32)((u8)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)(0x12ULL);
    rsp = (u64)(((rsp) + (0x828ULL)));
    zf = ((u64)(((rsp) + (0x828ULL))) == 0); sf = ((u64)(((rsp) + (0x828ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141098780_sub_141BD7919(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BD7A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141BD7BF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdx + 0x40));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BD7C04;
    rax = (u64)(*(u16*)(&g_rip_14329B6F8));
    rax = (u64)(*(u16*)(rax + 0x40));
    L_141BD7C04:;
    rax = (u64)(*(u16*)(rax + 0x18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BD7C18;
    rax = (u64)(*(u16*)(&g_rip_14329B708));
    rax = (u64)(*(u16*)(rax + 0x18));
    L_141BD7C18:;
    rax = (u64)(u32)(*(u16*)(rax + 0x20));
    return rax;
}

u64 sub_141BD7CA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0x1cULL);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x1dULL);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x1eULL);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x1fULL);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x20ULL);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x21ULL);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(0x22ULL);
    return rax;
}

u64 sub_141BD8599(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi + 0x30);
    rdx = (u64)(*(u16*)(rsi + 0x30));
    rax = F_1401FFE10_sub_141BD8599(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BD8EAC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73))));
    zf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) == 0); sf = ((u8)((((u8)(rcx)) + (*(u8*)(rax - 0x73)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BD9605(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r12 + 0x228));
    return rax;
}

u64 sub_141BDA850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((long long)(short)(*(u16*)(rax)));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r14 = (u64)(u32)(0x80000141ULL);
    return F_141BDA82E_sub_141BDA850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BDAA30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (0xcbULL)));
    zf = ((u8)((u8)(rbx)) == (u8)(0xcbULL)); cf = ((u8)((u8)(rbx)) < (u8)(0xcbULL)); sf = ((u8)((((u8)(rbx)) - (0xcbULL))) >> (7)) & 1; of = 0;
    return rax;
}

u64 sub_141BDD6E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(r9 + 0x20));
    return rax;
}

u64 sub_141BDD790(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BD4D10_sub_141BDD790(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BDDA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    rbx = (u64)(r9);
    rcx = (u64)(*(u16*)(rcx));
    rax = F_140227F80_sub_141BDDA20(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbx + 0x20));
    rsi = (u64)(rax);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDDA57;
    rax = (u64)(*(u16*)(&g_rip_14329B620));
    rdx = (u64)(*(u16*)(rax + 0x20));
    L_141BDDA57:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141BC2330_sub_141BDDA20(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsi);
    rax = F_141BF05B0_sub_141BDDA20(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x90);
    rax = F_141E65480_sub_141BDDA20(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsp + 0x70)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BDDA9B;
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BDDA20(rcx, rdx, r8, r9);
    L_141BDDA9B:;
    rcx = (u64)(rsp + 0x30);
    rax = F_141DC0010_sub_141BDDA20(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rbx);
    rcx = (u64)(((rcx) + (0x4d8ULL)));
    zf = ((u64)(((rcx) + (0x4d8ULL))) == 0); sf = ((u64)(((rcx) + (0x4d8ULL))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(rsp + 0xc0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BD4D10_sub_141BDDA20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BDDAE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx));
    rax = F_140227F80_sub_141BDDAE0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    *(u16*)(rax + 0x60) = (u16)(((*(u16*)(rax + 0x60)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x60)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x60)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x68) = (u16)(rdx);
    rdx = (u64)(rdi);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(((rcx) + (0x528ULL)));
    zf = ((u64)(((rcx) + (0x528ULL))) == 0); sf = ((u64)(((rcx) + (0x528ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BD4D10_sub_141BDDAE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BDDB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x2eULL)));
    zf = ((u8)((((u8)(rax)) | (0x2eULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x2eULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rbx);
    rcx = (u64)(((rcx) + (0x500ULL)));
    zf = ((u64)(((rcx) + (0x500ULL))) == 0); sf = ((u64)(((rcx) + (0x500ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BD4D10_sub_141BDDB50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BDDCF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rsi + 0x2a0);
    rdx = (u64)(rsp + 0xb0);
    *(u16*)(rsp + 0xb0) = (u16)(rax);
    rax = F_141BDE710_sub_141BDDCF0(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x28));
    rcx = (u64)(rsi);
    rax = F_141BEBF30_sub_141BDDCF0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x10));
    rdx = (u64)(rdi);
    rcx = (u64)(((rcx) + (0x1e0ULL)));
    zf = ((u64)(((rcx) + (0x1e0ULL))) == 0); sf = ((u64)(((rcx) + (0x1e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141BD4D10_sub_141BDDCF0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0xb8));
    r11 = (u64)(rsp + 0xa0);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BDDD38(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(rsp + 0xa0);
    rbp = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BDE528(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rbx + 0x28);
    rdx = (u64)(rbx);
    rax = F_1406ECDD0_sub_141BDE528(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BDE540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x20));
    rcx = (u64)(rbp);
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rsi = (u64)(*(u16*)(rsp + 0x80));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BE4920_sub_141BDE540(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BDEBA2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rbp + 0x20));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141BE3C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x40));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE3C50;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE3C30(rcx, rdx, r8, r9);
    L_141BE3C50:;
    *(u16*)(rsp + 0x40) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x20);
    rax = F_141E8A8E0_sub_141BE3C30(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u8)(rbx));
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE45F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    return rax;
}

u64 sub_141BE55C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141BE55C0:;
    *(u8*)(rbx + 0x78) = (u8)(0ULL);
    { u8 _a = (u8)(*(u8*)(rbx + 0x68)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_141BE55D4;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BE55D4:;
    *(u8*)(rbx + 0x68) = (u8)(0ULL);
    rbx = (u64)(((rbx) - ((u64)(long long)(-0x80LL))));
    zf = ((u64)(rbx) == (u64)((u64)(long long)(-0x80LL))); cf = ((u64)(rbx) < (u64)((u64)(long long)(-0x80LL))); sf = ((u64)(((rbx) - ((u64)(long long)(-0x80LL)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BE55C0;
    { u16 _a = (u16)(*(u16*)(rsi + 0x40)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BE5607;
    rcx = (u64)(*(u16*)(rsi + 0x30));
    rdx = (u64)((u64)(&g_rip_142C45938));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE55C0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x30) = (u16)(0ULL);
    L_141BE5607:;
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141D8FA00_sub_141BE55C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BE56F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rsi = (u64)(r8);
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    if (!zf) goto L_141BE5738;
    rax = (u64)(*(u16*)(rcx));
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rdx + 0x10) = (u16)(rax);
    rax = (u64)(rdx);
    *(u16*)(rdx) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BE5738:;
    rcx = (u64)(rsi);
    rax = F_1401FE830_sub_141BE56F0(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141BE68AF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141BE6ED4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141BE70F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141BE7314(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x77) = (u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xd6ULL)));
    zf = ((u8)((((u8)(rax)) + (0xd6ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0xd6ULL))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141BE7788(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x30ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x30ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x30ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE7925(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x1067adcbULL)));
    zf = ((u32)((u32)(rax)) == (u32)(0x1067adcbULL)); cf = ((u32)((u32)(rax)) < (u32)(0x1067adcbULL)); sf = ((u32)((((u32)(rax)) - (0x1067adcbULL))) >> (31)) & 1; of = 0;
    return rax;
}

u64 sub_141BE8157(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x48000002) = (u16)(((*(u16*)(rax + 0x48000002)) ^ (0xffffff89ULL)));
    zf = ((u16)(((*(u16*)(rax + 0x48000002)) ^ (0xffffff89ULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x48000002)) ^ (0xffffff89ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BE81C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x2d0) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x2c8) = (u16)(rsi);
    *(u16*)(rdi + 0x2e8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rbx + 0x2e0));
    *(u16*)(rdi + 0x2e0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x2f8));
    *(u16*)(rdi + 0x2f8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x2f0));
    *(u16*)(rdi + 0x2f0) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x2e8));
    *(u16*)(rdi + 0x2e8) = (u16)(rax);
    *(u16*)(rbx + 0x2f0) = (u16)(rsi);
    return rax;
}

u64 sub_141BE8D80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    return rax;
}

u64 sub_141BE9560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rcx);
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_141DDB390_sub_141BE9560(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x30);
    rcx = (u64)(rsi + 0x30);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BE95A5;
    rax = F_14191A760_sub_141BE9560(rcx, rdx, r8, r9);
    L_141BE95A5:;
    rdx = (u64)(rdi + 0x48);
    rcx = (u64)(rsi + 0x48);
    rax = F_140212C90_sub_141BE9560(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x70);
    rcx = (u64)(rsi + 0x70);
    rax = F_140212C90_sub_141BE9560(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x98);
    rcx = (u64)(rsi + 0x98);
    rax = F_140212C90_sub_141BE9560(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0xc0);
    rcx = (u64)(rsi + 0xc0);
    rax = F_141DDB090_sub_141BE9560(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BEC1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rcx);
    return F_141BEC1B8_sub_141BEC1C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BED680(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75))));
    zf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) == 0); sf = ((u32)((((u32)(rcx)) | (*(u16*)(rax - 0x75)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x16ac9a0ULL)));
    zf = ((u32)((((u32)(rax)) + (0x16ac9a0ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x16ac9a0ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rax + 0x58));
    rax = F_141DCA020_sub_141BED680(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BEDBE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r15 = (u64)(rsi + rsi*2);
    r15 = (u64)(((r15) << (4ULL)));
    zf = ((u64)(((r15) << (4ULL))) == 0); sf = ((u64)(((r15) << (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(long long)(i32)rax;
    r13 = (u64)(u32)((u32)(r12));
    return rax;
}

u64 sub_141BEDBF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(((r15) + (rax)));
    zf = ((u64)(((r15) + (rax))) == 0); sf = ((u64)(((r15) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BEDEE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_141BEE613(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C47F50));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEE613(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BEE697(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    r8 = (u64)(u32)(r9 - 6);
    return rax;
}

u64 sub_141BEE6C3(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C48140));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEE6C3(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BEE8D7(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    return rax;
}

u64 sub_141BF0020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rbx + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF0207(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x28ULL)));
    zf = ((u8)((((u8)(rax)) + (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_1425F5170));
    r8 = (u64)(u32)(2ULL);
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF0237;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    *(u16*)(rbp + rcx - 0x79) = (u16)(((*(u16*)(rbp + rcx - 0x79)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x79)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x79)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_141BF0237;
    *(u16*)(rbp + rax - 0x79) = (u16)(((*(u16*)(rbp + rax - 0x79)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rax - 0x79)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rax - 0x79)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141BF0237:;
    rax = (u64)(*(u16*)(r13 + 0xb8));
    rcx = (u64)(rbp + 7);
    *(u16*)(rbp + 0xf) = (u16)(r12);
    *(u16*)(rbp + 0x17) = (u16)(r15);
    *(u8*)(rbp + 0x1f) = (u8)((u8)(r12));
    rbx = (u64)(*(u16*)(r14 + rax + 0x10));
    rsi = (u64)(*(u16*)(r14 + rax + 8));
    rdx = (u64)(rbx);
    rax = (u64)(rbp + 0x1f);
    *(u16*)(rbp + 7) = (u16)(rax);
    rax = F_1401FE710_sub_141BF0207(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF027C;
    rcx = (u64)(*(u16*)(rbp + 7));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141BF0207(rcx, rdx, r8, r9);
    L_141BF027C:;
    rax = (u64)(*(u16*)(rbp + 7));
    *(u8*)(rbx + rax) = (u8)((u8)(r12));
    *(u16*)(rbp + 0xf) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141BF0DCF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rax = F_14020ACA0_sub_141BF0DCF(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsi));
    r14 = (u64)(rax);
    rcx = (u64)(*(u16*)(rsi + 8));
    rbp = (u64)(rcx + rcx*4);
    rbp = (u64)(((rbp) << (5ULL)));
    zf = ((u64)(((rbp) << (5ULL))) == 0); sf = ((u64)(((rbp) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF0E70;
    rdi = (u64)(rax + 8);
    L_141BF0E00:;
    rcx = (u64)(rdi - 8);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF0E56;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rbx + 0x10);
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rdi + 8);
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rdi) = (u16)(rax);
    rax = F_141DBFF80_sub_141BF0DCF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    rdx = (u64)(rbx + 0x40);
    rcx = (u64)(rdi + 0x38);
    *(u16*)(rdi + 0x30) = (u16)((u32)(rax));
    rax = F_14027CD60_sub_141BF0DCF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbx + 0x68));
    rdx = (u64)(rbx + 0x70);
    rcx = (u64)(rdi + 0x68);
    *(u8*)(rdi + 0x60) = (u8)((u8)(rax));
    rax = F_141E653F0_sub_141BF0DCF(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x98));
    *(u16*)(rdi + 0x90) = (u16)((u32)(rax));
    L_141BF0E56:;
    rdi = (u64)(((rdi) + (0xa0ULL)));
    zf = ((u64)(((rdi) + (0xa0ULL))) == 0); sf = ((u64)(((rdi) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BF0E00;
    rcx = (u64)(*(u16*)(rsi + 8));
    rbx = (u64)(*(u16*)(rsi));
    L_141BF0E70:;
    rbp = (u64)(*(u16*)(rsp + 0x58));
    return rax;
}

u64 sub_141BF1120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx));
    rdi = (u64)(rdx);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = (u64)(u32)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)((u32)(rax));
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rdx + 0x18));
    rdx = (u64)(*(u16*)(rdx + 0x10));
    rax = F_1401FFE10_sub_141BF1120(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rdi + 0x38));
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    return rax;
}

u64 sub_141BF1560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rbx - 8) = (u16)(rax);
    return rax;
}

u64 sub_141BF1BF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_10BF26418_sub_141BF1BF2(rcx, rdx, r8, r9);
    rcx = (u64)(((rcx) & (rax)));
    zf = ((u64)(((rcx) & (rax))) == 0); sf = ((u64)(((rcx) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r8 + rcx*8));
    return rax;
}

u64 sub_141BF1EFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rbx);
    rax = F_141C48230_sub_141BF1EFC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(r12 + 0x28);
    rdx = (u64)((u64)(&g_rip_142835150));
    rcx = (u64)(rbp + 0x28);
    rax = F_1402AFD60_sub_141BF1EFC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x80);
    rax = F_141C5A2F0_sub_141BF1EFC(rcx, rdx, r8, r9);
    return F_141BF20E7_sub_141BF1EFC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BF2740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF2751;
    rcx = (u64)(*(u16*)(r13 + 0x20));
    L_141BF2751:;
    rax = (u64)(*(u16*)(rcx + 0x28));
    return F_141BF272B_sub_141BF2740(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BF2852(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)(r9);
    return rax;
    return rax;
}

u64 sub_141BF2E26(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rsi + 0x18);
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(r13);
    *(u16*)(rsi + 0x10) = (u16)(r14);
    *(u8*)(rax) = (u8)((u8)(r13));
    return rax;
}

u64 sub_141BF3300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(rax);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF3319;
    rbx = (u64)(((rbx) & (0xfffffffffffffff8ULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffff8ULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffff8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1404FF610_sub_141BF3300(rcx, rdx, r8, r9);
    L_141BF3319:;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF3388;
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141BF3388;
    *(u16*)(rsp + 0x68) = (u16)(rbp);
    L_141BF3330:;
    rbx = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF337B;
    L_141BF3340:;
    r8 = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(rsp + 0x30);
    rdx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1404E9310_sub_141BF3300(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rdx = (u64)(rdi - 1);
    rdx = (u64)(((rdx) & (*(u16*)(rsp + 0x30))));
    zf = ((u64)(((rdx) & (*(u16*)(rsp + 0x30)))) == 0); sf = ((u64)(((rdx) & (*(u16*)(rsp + 0x30)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r15 + rdx*8));
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(r15 + rdx*8) = (u16)(rbx);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF3340;
    rax = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rax);
    L_141BF337B:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BF3330;
    rbp = (u64)(*(u16*)(rsp + 0x68));
    L_141BF3388:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C48930));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF3300(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(r14 + 8) = (u16)(r15);
    r15 = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(r14) = (u16)(rdi);
    rsp = (u64)(((rsp) + (0x48ULL)));
    zf = ((u64)(((rsp) + (0x48ULL))) == 0); sf = ((u64)(((rsp) + (0x48ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141BF4240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141BF4240(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF4268;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rdx);
    L_141BF4268:;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(rax);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x18)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp - 0x19));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF428C;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((r8) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((r8) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BF42C2;
    goto L_141BF4290;
    L_141BF428C:;
    r8 = (u64)(rbp - 0x19);
    L_141BF4290:;
    rax = (u64)(*(u16*)(r8));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r8);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x19)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF42B6;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF4240(rcx, rdx, r8, r9);
    L_141BF42B6:;
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    rax = (u64)(u32)((u8)(rcx));
    L_141BF42C2:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF42EE;
    rcx = (u64)(rbp - 0x19);
    goto L_141BF42F4;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF42DA;
    rax = (u64)(*(u16*)(rbp - 0x19));
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141BF42DE;
    L_141BF42DA:;
    rax = (u64)(rbp - 0x19);
    L_141BF42DE:;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(1ULL);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BF42EE:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BF4317;
    L_141BF42F4:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x19)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF4317;
    rcx = (u64)(*(u16*)(rbp - 0x19));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF4240(rcx, rdx, r8, r9);
    L_141BF4317:;
    rbx = (u64)(*(u16*)(rsp + 0xc0));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141BF3F34_sub_141BF4240(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BF4A8D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_141BF4910_sub_141BF4A8D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BF4C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(r8))(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141C00860_sub_141BF4C60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rax = (u64)(((rax) - (*(u16*)(r8 + 0x18))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 0x18))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 0x18))); sf = ((u64)(((rax) - (*(u16*)(r8 + 0x18)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141BF4C8E;
    rdx = (u64)(u32)(4ULL);
    rcx = (u64)(r8);
    rax = F_140286F90_sub_141BF4C60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    L_141BF4C8E:;
    rcx = (u64)(*(u16*)(r8 + 0x18));
    rax = (u64)(rcx + 1);
    *(u16*)(r8 + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0x6eULL);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rdx + 0x18));
    rax = (u64)(rcx + 1);
    *(u16*)(rdx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0x75ULL);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rdx + 0x18));
    rax = (u64)(rcx + 1);
    *(u16*)(rdx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0x6cULL);
    rdx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rdx + 0x18));
    rax = (u64)(rcx + 1);
    *(u16*)(rdx + 0x18) = (u16)(rax);
    *(u8*)(rcx) = (u8)(0x6cULL);
    return F_141BF52ED_sub_141BF4C60(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rbx);
    rax = F_141C00860_sub_141BF4C60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(r8 + 0x20));
    rax = (u64)(((rax) - (*(u16*)(r8 + 0x18))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 0x18))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 0x18))); sf = ((u64)(((rax) - (*(u16*)(r8 + 0x18)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((sf == of)) goto L_141BF4D06;
    rdx = (u64)(u32)(5ULL);
    rcx = (u64)(r8);
    rax = F_140286F90_sub_141BF4C60(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    L_141BF4D06:;
    rcx = (u64)(*(u16*)(r8 + 0x18));
    return rax;
}

u64 sub_141BF6818(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x39) = (u8)((*(u8*)(rax - 0x39)) - 1); zf = ((u8)(*(u8*)(rax - 0x39)) == 0);
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BF7040(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if (zf) goto L_141BF7064;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141BF7068;
    L_141BF7064:;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BF7068:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF7098;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF7090;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF7040(rcx, rdx, r8, r9);
    L_141BF7090:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_141BF7098:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF70AB;
    rdx = (u64)(u32)(0x58ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141BF7040(rcx, rdx, r8, r9);
    L_141BF70AB:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF70C0(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if (zf) goto L_141BF70E4;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141BF70E8;
    L_141BF70E4:;
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BF70E8:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF7118;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF7110;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF70C0(rcx, rdx, r8, r9);
    L_141BF7110:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_141BF7118:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF712B;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141BF70C0(rcx, rdx, r8, r9);
    L_141BF712B:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF7140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_141BF78E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u8*)(&g_rip_14276B0B4));
    *(u8*)(rcx + 4) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rdi));
    *(u8*)(rax + 5) = (u8)(0ULL);
    *(u16*)(rdi + 8) = (u16)(5ULL);
    rax = (u64)(rdi);
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF7974;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rax);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(rcx + 8);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi + 8);
    rax = F_140371570_sub_141BF78E0(rcx, rdx, r8, r9);
    rdx = (u64)(rdi + 0x28);
    rcx = (u64)(rsi + 0x30);
    rax = F_141E3B770_sub_141BF78E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_142835730));
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BF7974:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF7B10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rdx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF7B77;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rdx) = (u16)(rax);
    rbx = (u64)(rcx + 0x10);
    rax = (u64)(*(u16*)(rcx + 8));
    rcx = (u64)(rsi + 0x10);
    *(u16*)(rdx + 8) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rax = F_140371570_sub_141BF7B10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rsi + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x58) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1428356A0));
    *(u16*)(rsi) = (u16)(rax);
    rax = (u64)(rsi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BF7B77:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF7CC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(r8);
    rdx = (u64)(u32)(0x18ULL);
    rsi = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    r8 = (u64)(u32)(rdx - 0x17);
    rax = F_141BF5620_sub_141BF7CC0(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0x18ULL);
    rdx = (u64)((u64)(&g_rip_142835268));
    rcx = (u64)(rsp + 0x30);
    rax = F_1402AFD60_sub_141BF7CC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_1402B62D0_sub_141BF7CC0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BF7D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0x10ULL);
    rdx = (u64)((u64)(&g_rip_142835250));
    rcx = (u64)(rax);
    rax = F_1402AFD60_sub_141BF7D10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BF7D25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_1402B62D0_sub_141BF7D25(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rcx = (u64)(((rcx) - (*(u16*)(rsp + 0x58))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rsp + 0x58))); cf = ((u64)(rcx) < (u64)(*(u16*)(rsp + 0x58))); sf = ((u64)(((rcx) - (*(u16*)(rsp + 0x58)))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rsp + 0x78));
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141BF7D55;
    rax = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(rcx);
    *(u8*)(rax + rcx) = (u8)(0ULL);
    *(u16*)(rsp + 0x78) = (u16)(rcx);
    L_141BF7D55:;
    rdx = (u64)(*(u16*)(rsp + 0x70));
    rcx = (u64)(rsi);
    rax = F_1401FFE10_sub_141BF7D25(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x20);
    rax = F_14038CC20_sub_141BF7D25(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xc0);
    return rax;
}

extern u8 g_rip_1426A52A0;
extern u8 g_rip_1426A52A1;
u64 F_140209CE0_sub_141BC0440(u64, u64, u64, u64);
u64 F_1403CDBB0_sub_141BC0440(u64, u64, u64, u64);
u64 F_141DC60F0_sub_141BC0440(u64, u64, u64, u64);
extern u8 g_rip_142C389C9;
u64 F_141BC0700_sub_141BC0A50(u64, u64, u64, u64);
u64 F_141BC0B61_sub_141BC0A50(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BC3877(u64, u64, u64, u64);
extern u8 g_rip_14281E2D0;
u64 F_140209CE0_sub_141BC57CB(u64, u64, u64, u64);
u64 F_14191A760_sub_141BC57CB(u64, u64, u64, u64);
u64 F_141DD80B0_sub_141BC57CB(u64, u64, u64, u64);
u64 F_141DE8030_sub_141BC57CB(u64, u64, u64, u64);
u64 F_141DE9C00_sub_141BC57CB(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BC6CB6(u64, u64, u64, u64);
extern u8 g_rip_142834648;
extern u8 g_rip_142834820;
u64 F_14020ACA0_sub_141BC7570(u64, u64, u64, u64);
u64 F_141BD3540_sub_141BC7570(u64, u64, u64, u64);
extern u8 g_rip_142834608;
u64 F_14020ACA0_sub_141BC76B0(u64, u64, u64, u64);
u64 F_141BD3540_sub_141BC76B0(u64, u64, u64, u64);
extern u8 g_rip_142C38991;
extern u8 g_rip_142C44390;
extern u8 g_rip_142C444F0;
extern u8 g_rip_142C461A0;
extern u8 g_rip_142C46240;
u64 F_14020AD90_sub_141BCEFA0(u64, u64, u64, u64);
extern u8 g_rip_142C389F9;
u64 F_14020AD90_sub_141BD2125(u64, u64, u64, u64);
u64 F_140209E60_sub_141BD52F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BD52F0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BD67D5(u64, u64, u64, u64);
u64 F_14166AF60_sub_141BD71D8(u64, u64, u64, u64);
u64 F_141098780_sub_141BD7360(u64, u64, u64, u64);
u64 F_141BD7C30_sub_141BD7360(u64, u64, u64, u64);
extern u8 g_rip_141BD8F50;
u64 F_14020AD90_sub_141BD9120(u64, u64, u64, u64);
u64 F_141BC6E60_sub_141BD9120(u64, u64, u64, u64);
u64 F_141BC81B0_sub_141BD9120(u64, u64, u64, u64);
u64 F_141BD48E0_sub_141BD9120(u64, u64, u64, u64);
u64 F_141BE7670_sub_141BD9120(u64, u64, u64, u64);
u64 F_141D8F970_sub_141BD9120(u64, u64, u64, u64);
u64 F_141E03ED0_sub_141BD9120(u64, u64, u64, u64);
u64 F_141E04290_sub_141BDD150(u64, u64, u64, u64);
u64 F_141E04410_sub_141BDD1F0(u64, u64, u64, u64);
u64 F_141E044F0_sub_141BDD290(u64, u64, u64, u64);
u64 F_141E04B50_sub_141BDD510(u64, u64, u64, u64);
u64 F_142541080_sub_141BDD510(u64, u64, u64, u64);
extern u8 g_rip_1428090C0;
extern u8 g_rip_1428090C1;
extern u8 g_rip_142834420;
extern u8 g_rip_142834AB8;
u64 F_140209CE0_sub_141BDF300(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BDF300(u64, u64, u64, u64);
u64 F_1403D0C20_sub_141BDF300(u64, u64, u64, u64);
u64 F_141BC93B0_sub_141BDF300(u64, u64, u64, u64);
u64 F_141D8F9C0_sub_141BDF300(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_141BDF300(u64, u64, u64, u64);
u64 F_141D91480_sub_141BDF300(u64, u64, u64, u64);
u64 F_141E03800_sub_141BDF300(u64, u64, u64, u64);
extern u8 g_rip_142834BA8;
u64 F_140209CE0_sub_141BDF9E0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BDF9E0(u64, u64, u64, u64);
u64 F_141BC79B0_sub_141BDF9E0(u64, u64, u64, u64);
u64 F_141D8F9C0_sub_141BDF9E0(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_141BDF9E0(u64, u64, u64, u64);
u64 F_141DC6210_sub_141BDF9E0(u64, u64, u64, u64);
u64 F_141DC9DA0_sub_141BDF9E0(u64, u64, u64, u64);
u64 F_141E039A0_sub_141BDF9E0(u64, u64, u64, u64);
extern u8 g_rip_142834F08;
u64 F_1401FFE10_sub_141BE2170(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141BE2170(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BE2170(u64, u64, u64, u64);
u64 F_141BC8FB0_sub_141BE2170(u64, u64, u64, u64);
u64 F_141D8FA00_sub_141BE2170(u64, u64, u64, u64);
u64 F_141E04A20_sub_141BE2170(u64, u64, u64, u64);
extern u8 g_rip_142834B18;
u64 F_140209CE0_sub_141BE29B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BE29B0(u64, u64, u64, u64);
u64 F_141BC93B0_sub_141BE29B0(u64, u64, u64, u64);
u64 F_141D8F9C0_sub_141BE29B0(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_141BE29B0(u64, u64, u64, u64);
u64 F_141E04C30_sub_141BE29B0(u64, u64, u64, u64);
extern u8 g_rip_142834421;
extern u8 g_rip_142834A88;
u64 F_140209CE0_sub_141BE4210(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BE4210(u64, u64, u64, u64);
u64 F_141BC93B0_sub_141BE4210(u64, u64, u64, u64);
u64 F_141D8F9C0_sub_141BE4210(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_141BE4210(u64, u64, u64, u64);
u64 F_141DD7A10_sub_141BE4210(u64, u64, u64, u64);
u64 F_141DDB290_sub_141BE4210(u64, u64, u64, u64);
u64 F_141E033A0_sub_141BE4210(u64, u64, u64, u64);
u64 F_141E05230_sub_141BE4210(u64, u64, u64, u64);
u64 F_140209CE0_sub_141BE4430(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BE4430(u64, u64, u64, u64);
u64 F_141BC93B0_sub_141BE4430(u64, u64, u64, u64);
u64 F_141D8F9C0_sub_141BE4430(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_141BE4430(u64, u64, u64, u64);
u64 F_141D911C0_sub_141BE4430(u64, u64, u64, u64);
u64 F_141D93D00_sub_141BE4430(u64, u64, u64, u64);
u64 F_141E05290_sub_141BE4430(u64, u64, u64, u64);
extern u8 g_rip_142834CF8;
u64 F_140209CE0_sub_141BE4600(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BE4600(u64, u64, u64, u64);
u64 F_141BC93B0_sub_141BE4600(u64, u64, u64, u64);
u64 F_141D8F9C0_sub_141BE4600(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_141BE4600(u64, u64, u64, u64);
u64 F_141DC6960_sub_141BE4600(u64, u64, u64, u64);
u64 F_141DCA0A0_sub_141BE4600(u64, u64, u64, u64);
u64 F_141E034E0_sub_141BE4600(u64, u64, u64, u64);
u64 F_141E05300_sub_141BE4600(u64, u64, u64, u64);
extern u8 g_rip_141BD8A40;
extern u8 g_rip_142834418;
u64 F_14097A7B0_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_14097A8C0_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_14191C080_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_141920B40_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_141927CA0_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_14192B930_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_14192C610_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_1419339F0_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_141BC5B00_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_141BE33B0_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_141BE5350_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_141C2EEB0_sub_141BE4BB0(u64, u64, u64, u64);
u64 F_141927CA0_sub_141BE4D20(u64, u64, u64, u64);
u64 F_1419339F0_sub_141BE4D20(u64, u64, u64, u64);
u64 F_141BE6F20_sub_141BE51A6(u64, u64, u64, u64);
extern u8 g_rip_142C40CE8;
u64 F_14020AD90_sub_141BE51C0(u64, u64, u64, u64);
u64 F_14191D960_sub_141BE51C0(u64, u64, u64, u64);
extern u8 g_rip_142C48768;
u64 F_14020AD90_sub_141BE8C30(u64, u64, u64, u64);
u64 F_141BE8D80_sub_141BE8C30(u64, u64, u64, u64);
u64 F_141BE8B70_sub_141BE8D10(u64, u64, u64, u64);
u64 F_141BE8C30_sub_141BE8D10(u64, u64, u64, u64);
u64 F_141BE8D80_sub_141BE8D10(u64, u64, u64, u64);
extern u8 g_rip_14329A330;
u64 F_1401FE710_sub_141BEC630(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141BEC630(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BEC630(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141BEC630(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BECB9B(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BEEAF0(u64, u64, u64, u64);
extern u8 g_rip_142C486B0;
u64 F_14020AD90_sub_141BEF140(u64, u64, u64, u64);
u64 F_1404FF610_sub_141BEF140(u64, u64, u64, u64);
u64 F_14020A000_sub_141BEFE50(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BEFE50(u64, u64, u64, u64);
u64 F_14191D8F0_sub_141BEFE50(u64, u64, u64, u64);
u64 F_141BD2560_sub_141BEFE50(u64, u64, u64, u64);
u64 F_141BE5230_sub_141BEFE50(u64, u64, u64, u64);
u64 F_141DC0010_sub_141BEFE50(u64, u64, u64, u64);
u64 F_141DC3D70_sub_141BEFE50(u64, u64, u64, u64);
u64 F_141DE84B0_sub_141BEFE50(u64, u64, u64, u64);
u64 F_141DF0B60_sub_141BEFE50(u64, u64, u64, u64);
u64 F_141E65480_sub_141BEFE50(u64, u64, u64, u64);
extern u8 g_rip_1425F1AC8;
u64 F_1401FE710_sub_141BF028B(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BF028B(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141BF028B(u64, u64, u64, u64);
u64 F_141BF01F4_sub_141BF028B(u64, u64, u64, u64);
u64 F_140212C90_sub_141BF0800(u64, u64, u64, u64);
u64 F_14191A760_sub_141BF0800(u64, u64, u64, u64);
u64 F_141BC08F0_sub_141BF0800(u64, u64, u64, u64);
u64 F_141BC34D0_sub_141BF0800(u64, u64, u64, u64);
u64 F_141DE9C00_sub_141BF0800(u64, u64, u64, u64);
u64 F_1401FFE10_sub_141BF349B(u64, u64, u64, u64);
extern u8 g_rip_142C3FC60;
extern u8 g_rip_142C3FEB0;
extern u8 g_rip_142C3FF80;
extern u8 g_rip_142C404B0;
u64 F_14020AD90_sub_141BF5F40(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BF7330(u64, u64, u64, u64);
u64 F_1401FE710_sub_141BF8190(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BF8190(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141BF8190(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BFD1F0(u64, u64, u64, u64);
u64 F_140213550_sub_141BFD1F0(u64, u64, u64, u64);
u64 F_14027CD60_sub_141BFD1F0(u64, u64, u64, u64);

u64 sub_141BC0440(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    if ((sf == of)) goto L_141BC0467;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(u32)(rcx + 1);
    rax = (u64)(*(u16*)(rax + rcx*8));
    *(u16*)(rbx + 8) = (u16)((u32)(rdx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BC0467:;
    rdx = (u64)(u32)(*(u16*)(rbx + 0x10));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141BC0478;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403CDBB0_sub_141BC0440(rcx, rdx, r8, r9);
    L_141BC0478:;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_1426A52A1));
    rax = (u64)(u32)(0x44ULL);
    L_141BC0490:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC0490;
    r8 = (u64)((u64)(&g_rip_1426A52A0));
    *(u16*)(rsp + 0x20) = (u16)(0x16cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x48);
    rax = F_140209CE0_sub_141BC0440(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC04D2;
    rcx = (u64)(rax);
    rax = F_141DC60F0_sub_141BC0440(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    goto L_141BC04D4;
    L_141BC04D2:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141BC04D4:;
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

u64 sub_141BC0590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC0640(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc8ULL) + (cf ? 1 : 0)));
    rax = (u64)(rdx);
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC0A50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(((i32)((u32)(rsi)) * (i32)(0x48ULL)));
    rcx = (u64)(u32)(rsi - 0x40);
    *(u16*)(rsi - 0x38) = (u16)(0ULL);
    rdx = (u64)(r14 - 0x30);
    *(u16*)(rcx) = (u16)(rdi);
    *(u16*)(rsi - 0x30) = (u16)((u32)(rdi));
    rax = F_141BC0700_sub_141BC0A50(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(r14 - 0x18));
    *(u8*)(rsi - 0x28) = (u8)((u8)(rax));
    *(u16*)(rsi - 0x20) = (u16)(rdi);
    *(u16*)(rsi - 0x18) = (u16)(rdi);
    *(u16*)(rsi - 0x10) = (u16)(rdi);
    { u16 _a = (u16)(*(u16*)(r14)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BC0AB1;
    rax = (u64)(*(u16*)(r14 - 0x10));
    *(u16*)(rsi - 0x20) = (u16)(rax);
    rax = (u64)(*(u16*)(r14 - 8));
    *(u16*)(rsi - 0x18) = (u16)(rax);
    rax = (u64)(*(u16*)(r14));
    rax = (u64)(((rax) & (rbx)));
    zf = ((u64)(((rax) & (rbx))) == 0); sf = ((u64)(((rax) & (rbx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi - 0x10) = (u16)(rax);
    *(u16*)(r14) = (u16)(((*(u16*)(r14)) & (r15)));
    zf = ((u16)(((*(u16*)(r14)) & (r15))) == 0); sf = ((u16)(((*(u16*)(r14)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r14 - 0x10) = (u16)(rdi);
    *(u16*)(r14 - 8) = (u16)(rdi);
    return F_141BC0B61_sub_141BC0A50(rcx, rdx, r8, r9);
    L_141BC0AB1:;
    r15 = (u64)(*(u16*)(r14 - 8));
    rcx = (u64)((u64)(&g_rip_142C389C9));
    rbx = (u64)(*(u16*)(r14 - 0x10));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C389C8));
    r15 = (u64)(((r15) << (2ULL)));
    zf = ((u64)(((r15) << (2ULL))) == 0); sf = ((u64)(((r15) << (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(r15 + rbx);
    r15 = (u64)(((long long)(r15) >> (2ULL & 0x3F)));
    zf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r15) >> (2ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC0AF6;
    L_141BC0AE0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC0AE0;
    L_141BC0AF6:;
    rcx = (u64)(r15*4);
    return rax;
}

u64 sub_141BC3877(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1020d24ULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BC3877(rcx, rdx, r8, r9);
    r14 = (u64)(rdi + 0x30);
    return rax;
}

u64 sub_141BC57CB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_141DD80B0_sub_141BC57CB(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x30));
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC5834;
    L_141BC57F0:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r15))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r15)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r15)))) >> (31)) & 1; cf = 0; of = 0;
    rbp = (u64)(rbp + 1);
    r15 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(rbp - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC57F0;
    r9 = (u64)(u32)((u32)(r15));
    *(u16*)(rsp + 0x20) = (u16)(0x851ULL);
    r8 = (u64)((u64)(&g_rip_14281E2D0));
    rdx = (u64)(u32)(rdi + 0xb);
    rcx = (u64)(u32)(rdi + 0x28);
    rax = F_140209CE0_sub_141BC57CB(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC5830;
    rcx = (u64)(rax);
    rax = F_141DE8030_sub_141BC57CB(rcx, rdx, r8, r9);
    L_141BC5830:;
    *(u16*)(rbx + 0x30) = (u16)(rax);
    L_141BC5834:;
    rdx = (u64)(r12 + 0x128);
    rcx = (u64)(rax);
    rax = F_141DE9C00_sub_141BC57CB(rcx, rdx, r8, r9);
    rdx = (u64)(r12 + 0x150);
    rcx = (u64)(rbx + 0x38);
    rax = F_14191A760_sub_141BC57CB(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(r12 + 0x168));
    r11 = (u64)(rsp + 0xd0);
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) | (0x20ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x40));
    rcx = (u64)(u32)((((u32)(rcx)) | (0x40ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(r11 + 0x48));
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(r12 + 0x16c));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    cf = ((u32)((u32)(rcx)) >> ((7ULL) & 31)) & 1;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL << ((7ULL) & 31))));
    *(u16*)(rbx + 0x54) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(r12 + 0x170));
    *(u16*)(rbx + 0x10) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_141BC6CB6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (0x33450107ULL) - (cf ? 1 : 0)));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BC6CB6(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi + 0x10));
    rax = (u64)(((rax) & (r15)));
    zf = ((u64)(((rax) & (r15))) == 0); sf = ((u64)(((rax) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsi + 0x10) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141BC7570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141BC7570:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC7570;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BC7570(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_142834648));
    *(u16*)(rsi + 8) = (u16)(rdi);
    rdi = (u64)(rsi + 0x10);
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rdi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC75CF;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BC7637;
    L_141BC75CF:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141BC75FC;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141BC75FC;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141BC75FC;
    rax = (u64)(rdi);
    goto L_141BC762A;
    L_141BC75FC:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141BC7570(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BC762A;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rdx);
    L_141BC762A:;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BC7637:;
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbp);
    rax = F_141BD3540_sub_141BC7570(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC7659;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BC7659:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BC76B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141BC76B0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(r8 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r8 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BC76B0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BC76B0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_142834608));
    *(u16*)(rsi + 8) = (u16)(rdi);
    rdi = (u64)(rsi + 0x10);
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rdi) = (u16)(1ULL);
    { u8 _r = (u8)(*(u8*)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC770F;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BC7777;
    L_141BC770F:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x40)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rcx = (u64)(*(u16*)(rsp + 0x30));
    if (zf) goto L_141BC773C;
    { u64 _a = (u64)(rcx), _b = (u64)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_141BC773C;
    { u16 _a = (u16)(*(u16*)(rsp + 0x38)), _b = (u16)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((!cf && !zf)) goto L_141BC773C;
    rax = (u64)(rdi);
    goto L_141BC776A;
    L_141BC773C:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(r9 + 0xb);
    rax = F_14020ACA0_sub_141BC76B0(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BC776A;
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) | (1ULL)));
    zf = ((u64)(((rdx) | (1ULL))) == 0); sf = ((u64)(((rdx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rdx);
    L_141BC776A:;
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BC7777:;
    rdx = (u64)(rsp + 0x68);
    rcx = (u64)(rbp);
    rax = F_141BD3540_sub_141BC76B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BC7799;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BC7799:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BCAC40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdi = (u64)(u32)(((i32)(*(u16*)(rbx)) * (i32)(0xe703fc32ULL)));
    return rax;
}

u64 sub_141BCB050(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rcx = (rcx & ~0xFFULL) | (u8)(0x90ULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BCCC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(0xc30c30c30c30c30dULL);
    *(u16*)(rcx) = (u16)(rbp);
    r13 = (u64)(rcx);
    *(u16*)(rcx + 8) = (u16)(rbp);
    r12 = (u64)(u32)((u32)(rbp));
    *(u16*)(rcx + 0x10) = (u16)(rbp);
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r8 = (u64)(((i32)(*(u16*)(rdx + 8)) * (i32)(0xa8ULL)));
    rsi = (u64)(*(u16*)(rdx));
    rcx = (u64)((u64)(&g_rip_142C38991));
    return rax;
}

u64 sub_141BCEFA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCF138;
    *(u16*)(rax - 0x18) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r13)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141BCF118;
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax - 0x10) = (u16)(rdi);
    *(u16*)(rax - 0x20) = (u16)(r14);
    *(u16*)(rax - 0x28) = (u16)(r15);
    L_141BCEFF0:;
    r14 = (u64)(*(u16*)(rcx + r12*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCF0EA;
    L_141BCF000:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    r15 = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCF0C1;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141BCF0A6;
    L_141BCF020:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rdi = (u64)(*(u16*)(rcx + rbp*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCF099;
    L_141BCF030:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rdi));
    if (zf) goto L_141BCF043;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141BCF047;
    L_141BCF043:;
    rcx = (u64)(rdi + 0x10);
    L_141BCF047:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCF077;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCF06F;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BCEFA0(rcx, rdx, r8, r9);
    L_141BCF06F:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_141BCF077:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C461A0));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BCEFA0(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCF030;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    L_141BCF099:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(r14 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BCF020;
    L_141BCF0A6:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C46240));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BCEFA0(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x18) = (u16)(0ULL);
    L_141BCF0C1:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C44390));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BCEFA0(rcx, rdx, r8, r9);
    r14 = (u64)(r15);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCF000;
    rcx = (u64)(*(u16*)(r13 + 8));
    rax = (u64)(rcx);
    L_141BCF0EA:;
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    { u64 _a = (u64)(r12), _b = (u64)(*(u16*)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BCEFF0;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rax);
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    L_141BCF118:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C444F0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BCEFA0(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r13 + 8) = (u16)(0ULL);
    L_141BCF138:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD2125(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C389F8));
    rax = F_14020AD90_sub_141BD2125(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(rbx);
    rax = (u64)(u32)(*(u8*)(&g_rip_142C389F8));
    rcx = (u64)((u64)(&g_rip_142C389F9));
    rdx = (u64)(*(u16*)(r14 + 8));
    r9 = (u64)(u32)(0x811c9dc5ULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD2168;
    L_141BD2152:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BD2152;
    L_141BD2168:;
    rcx = (u64)(rdx + rdx*2);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbx));
    return rax;
}

u64 sub_141BD52F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x33) = (u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x33)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BD52F0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x18)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BD531B;
    rcx = (u64)(*(u16*)(rbx + 8));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BD52F0(rcx, rdx, r8, r9);
    L_141BD531B:;
    { u8 _r = (u8)((u8)(rdi)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD532E;
    rdx = (u64)(u32)(0x60ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141BD52F0(rcx, rdx, r8, r9);
    L_141BD532E:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD5A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rdx + 0x20));
    rbp = (u64)(rdx);
    rsi = (u64)(rcx);
    rdi = (u64)(0xff51afd7ed558ccdULL);
    r14 = (u64)(0xc4ceb9fe1a85ec53ULL);
    return rax;
}

u64 sub_141BD67D5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1054246ULL) + (cf ? 1 : 0)));
    rcx = (u64)(rax);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BD67D5(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BD71D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x4820438d4c000002));
    rdx = (u64)(u32)(rsp + 0x20);
    rax = F_14166AF60_sub_141BD71D8(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x20));
    return rax;
}

u64 sub_141BD7360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    if (zf) goto L_141BD737F;
    rax = F_141BD7C30_sub_141BD7360(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u8*)(rdi + 8));
    rdx = (u64)(u32)((u8)(rax));
    rcx = (rcx & ~0xFFULL) | (u8)(5ULL);
    rsp = (u64)(((rsp) + (0x3e0ULL)));
    zf = ((u64)(((rsp) + (0x3e0ULL))) == 0); sf = ((u64)(((rsp) + (0x3e0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141098780_sub_141BD7360(rcx, rdx, r8, r9);
    L_141BD737F:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(*(u16*)(rdi + 0x18));
    rcx = (u64)(*(u16*)(rax + 8));
    return rax;
}

u64 sub_141BD7D9F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rcx))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) + ((u32)(rdx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x11ULL)));
    zf = ((u8)((((u8)(rax)) + (0x11ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x11ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BD9120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    *(u16*)(rbp - 0x61) = (u16)(rsi);
    *(u16*)(rax + 0x48) = (u16)((*(u16*)(rax + 0x48)) + 1); zf = ((u16)(*(u16*)(rax + 0x48)) == 0);
    rax = (u64)((u64)(&g_rip_141BD8F50));
    rbx = (u64)(*(u16*)(r12 + 0x18));
    *(u16*)(rbp - 0x69) = (u16)(rax);
    rax = F_141D8F970_sub_141BD9120(rcx, rdx, r8, r9);
    rdx = (u64)(rbp - 0x69);
    *(u16*)(rbp - 0x11) = (u16)(r12);
    rcx = (u64)(rsp + 0x50);
    rax = F_141BC6E60_sub_141BD9120(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x50);
    rdx = (u64)(0xe273de0e40000053ULL);
    r8 = (u64)(rsp + 0x20);
    rcx = (u64)(rbx);
    rax = F_141BC81B0_sub_141BD9120(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD9188;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BD91B0;
    goto L_141BD918D;
    L_141BD9188:;
    rcx = (u64)(rsp + 0x50);
    L_141BD918D:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x50));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD91B0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BD9120(rcx, rdx, r8, r9);
    L_141BD91B0:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BD91BC;
    rcx = (u64)(r15);
    rax = F_141BE7670_sub_141BD9120(rcx, rdx, r8, r9);
    L_141BD91BC:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141E03ED0_sub_141BD9120(rcx, rdx, r8, r9);
    goto L_141BD91F5;
    rcx = (u64)(r15);
    rax = F_141BE7670_sub_141BD9120(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x77));
    rcx = (u64)(rsp + 0x50);
    rbx = (u64)(*(u16*)(r12 + 0x10));
    rax = F_141D8F970_sub_141BD9120(rcx, rdx, r8, r9);
    r8 = (u64)(rsi);
    rcx = (u64)(rbx + 0x3c0);
    rdx = (u64)(rax);
    rax = F_141BD48E0_sub_141BD9120(rcx, rdx, r8, r9);
    L_141BD91F5:;
    r13 = (u64)(*(u16*)(rsp + 0x138));
    rdi = (u64)(*(u16*)(rsp + 0x130));
    r15 = (u64)(*(u16*)(rsp + 0x140));
    rsp = (u64)(((rsp) + (0x100ULL)));
    zf = ((u64)(((rsp) + (0x100ULL))) == 0); sf = ((u64)(((rsp) + (0x100ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD9DD6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rax)) - (cf ? 1 : 0)));
    r8 = (u64)(rbp);
    rcx = (u64)(rbx + 0x370);
    return rax;
}

u64 sub_141BDD150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x926bbf1) = (u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) + ((u8)(r8)) + (cf ? 1 : 0)));
    rcx = (u64)(rdi + 0x10);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rbx));
    if (zf) goto L_141BDD16D;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDD16D:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(rdi + 8);
    r8 = (u64)(rbp);
    r9 = (u64)(rsp + 0x90);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141E04290_sub_141BDD150(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BDD1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x926bbf1) = (u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) + ((u8)(r8)) + (cf ? 1 : 0)));
    rcx = (u64)(rdi + 0x10);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rbx));
    if (zf) goto L_141BDD20D;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDD20D:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(rdi + 8);
    r8 = (u64)(rbp);
    r9 = (u64)(rsp + 0x90);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141E04410_sub_141BDD1F0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BDD290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x926bbf1) = (u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x926bbf1)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9) = (u8)(((*(u8*)(r9)) + ((u8)(r8)) + (cf ? 1 : 0)));
    rcx = (u64)(rdi + 0x10);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rbx));
    if (zf) goto L_141BDD2AD;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDD2AD:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(rdi + 8);
    r8 = (u64)(rbp);
    r9 = (u64)(rsp + 0x90);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141E044F0_sub_141BDD290(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BDD510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rax = F_142541080_sub_141BDD510(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(0x80000136ULL);
    if (zf) { rbx = (u64)(u32)((u32)(rcx)); }
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    *(u16*)(rsp + 0x90) = (u16)((u32)(rbx));
    if (zf) goto L_141BDD53D;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDD53D:;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x20) = (u16)(r8);
    rdx = (u64)(rdi + 8);
    r8 = (u64)(rbp);
    r9 = (u64)(rsp + 0x90);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x30);
    rax = F_141E04B50_sub_141BDD510(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BDF300(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsi + 0x18));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDF361;
    r9 = (u64)(u32)((u32)(r14));
    rdx = (u64)((u64)(&g_rip_1428090C1));
    rax = (u64)(u32)((u32)(rbx));
    L_141BDF320:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDF320;
    r8 = (u64)((u64)(&g_rip_1428090C0));
    *(u16*)(rsp + 0x20) = (u16)(0xb09ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141BDF300(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDF35D;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BDF300(rcx, rdx, r8, r9);
    L_141BDF35D:;
    *(u16*)(rsi + 0x18) = (u16)(rax);
    L_141BDF361:;
    rdx = (u64)(r12);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BDF300(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rbp - 1) = (u16)(((*(u16*)(rbp - 1)) | (4ULL)));
    zf = ((u16)(((*(u16*)(rbp - 1)) | (4ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 1)) | (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDF3C4;
    L_141BDF380:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    r14 = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDF380;
    r9 = (u64)(u32)((u32)(r14));
    *(u16*)(rsp + 0x20) = (u16)(0x27dcULL);
    r8 = (u64)((u64)(&g_rip_142834420));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x38);
    rax = F_140209CE0_sub_141BDF300(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDF3C0;
    rcx = (u64)(rax);
    rax = F_141D91480_sub_141BDF300(rcx, rdx, r8, r9);
    L_141BDF3C0:;
    *(u16*)(rbp + 0x17) = (u16)(rax);
    L_141BDF3C4:;
    rdx = (u64)(u32)(*(u16*)(rax + 0x2c));
    rbx = (u64)(rax + 0x20);
    rax = (u64)(u32)(*(u16*)(rax + 0x28));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141BDF3DF;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rcx = (u64)(rbx);
    rax = F_1403D0C20_sub_141BDF300(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    L_141BDF3DF:;
    rcx = (u64)(*(u16*)(rbx));
    r9 = (u64)(rbp - 0x39);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    r8 = (u64)(rbp - 0x11);
    rax = (u64)(u32)(*(u16*)(rbp + 0x77));
    *(u16*)(rcx + rdx*4) = (u16)((u32)(rax));
    rdx = (u64)(0xe273de0e40000025ULL);
    rax = (u64)(u32)(*(u8*)(rbp + 0x7f));
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    *(u8*)(rbp - 0x31) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_142834AB8));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    rax = F_141BC93B0_sub_141BDF300(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDF432;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BDF461;
    goto L_141BDF436;
    L_141BDF432:;
    rcx = (u64)(rbp - 0x39);
    L_141BDF436:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDF459;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BDF300(rcx, rdx, r8, r9);
    L_141BDF459:;
    *(u16*)(rbp - 0x39) = (u16)(1ULL);
    L_141BDF461:;
    rcx = (u64)(rbp - 0x11);
    rax = F_141E03800_sub_141BDF300(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u8)(rbx));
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

u64 sub_141BDF9E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141BDF9E0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDF9E0;
    r8 = (u64)((u64)(&g_rip_142834420));
    *(u16*)(rsp + 0x20) = (u16)(0x331cULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141BDF9E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDFA1D;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BDF9E0(rcx, rdx, r8, r9);
    L_141BDFA1D:;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BDF9E0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x68) = (u16)(((*(u16*)(rsp + 0x68)) | (6ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x68)) | (6ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x68)) | (6ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDFA96;
    L_141BDFA50:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDFA50;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x335dULL);
    r8 = (u64)((u64)(&g_rip_142834420));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x50);
    rax = F_140209CE0_sub_141BDF9E0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDFA8E;
    rcx = (u64)(rax);
    rax = F_141DC6210_sub_141BDF9E0(rcx, rdx, r8, r9);
    L_141BDFA8E:;
    *(u16*)(rsp + 0x80) = (u16)(rax);
    L_141BDFA96:;
    rdx = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(rax);
    rax = F_141DC9DA0_sub_141BDF9E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    rax = (u64)((u64)(&g_rip_142834BA8));
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(rsp + 0x58);
    *(u8*)(rsp + 0x38) = (u8)((u8)(r15));
    rdx = (u64)(0xe273de0e40000066ULL);
    rax = F_141BC79B0_sub_141BDF9E0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)(*(u8*)(rsp + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDFAED;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BDFB20;
    goto L_141BDFAF2;
    L_141BDFAED:;
    rcx = (u64)(rsp + 0x30);
    L_141BDFAF2:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsp + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDFB17;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BDF9E0(rcx, rdx, r8, r9);
    L_141BDFB17:;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    L_141BDFB20:;
    rcx = (u64)(rsp + 0x58);
    rax = F_141E039A0_sub_141BDF9E0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE2170(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(rbp - 0x29);
    rax = F_141D8FA00_sub_141BE2170(rcx, rdx, r8, r9);
    r9 = (u64)(rsp + 0x30);
    rdx = (u64)(0xe273de0e40000049ULL);
    r8 = (u64)(rbp - 0x59);
    rcx = (u64)(rsi);
    rax = F_141BC8FB0_sub_141BE2170(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE21B2;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BE22F0;
    goto L_141BE21B7;
    L_141BE21B2:;
    rcx = (u64)(rsp + 0x30);
    L_141BE21B7:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE22F0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE2170(rcx, rdx, r8, r9);
    goto L_141BE22F0;
    r8 = (u64)(*(u16*)(r14 + 8));
    rcx = (u64)(rbp - 0x31);
    rdx = (u64)(*(u16*)(r14));
    rax = F_1401FFE10_sub_141BE2170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x7f));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u8*)(rbp - 9) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    rdx = (u64)(u32)(r9 + 0xb);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rcx = (u64)(u32)(rdx + 0x2d);
    rax = F_14020ACA0_sub_141BE2170(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = (u64)(rsp + 0x30);
    { u64 _a = (u64)(rdi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BE223E;
    rcx = (u64)(rdi);
    rcx = (u64)(((rcx) | (1ULL)));
    zf = ((u64)(((rcx) | (1ULL))) == 0); sf = ((u64)(((rcx) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    L_141BE223E:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE226F;
    rax = (u64)((u64)(&g_rip_1425E4320));
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(rdi + 8);
    r8 = (u64)(*(u16*)(rbp - 0x29));
    rdx = (u64)(*(u16*)(rbp - 0x31));
    rax = F_1401FFE10_sub_141BE2170(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp - 9));
    *(u8*)(rdi + 0x30) = (u8)((u8)(rax));
    rax = (u64)((u64)(&g_rip_142834F08));
    *(u16*)(rdi) = (u16)(rax);
    L_141BE226F:;
    { u16 _a = (u16)(*(u16*)(rbp - 0x21)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BE228D;
    rcx = (u64)(*(u16*)(rbp - 0x31));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE2170(rcx, rdx, r8, r9);
    L_141BE228D:;
    r9 = (u64)(rsp + 0x30);
    rdx = (u64)(0xe273de0e40000049ULL);
    r8 = (u64)(rbp - 0x59);
    rcx = (u64)(rsi);
    rax = F_141BC8FB0_sub_141BE2170(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE22BF;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BE22F0;
    goto L_141BE22C4;
    L_141BE22BF:;
    rcx = (u64)(rsp + 0x30);
    L_141BE22C4:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x30));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE22E7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE2170(rcx, rdx, r8, r9);
    L_141BE22E7:;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    L_141BE22F0:;
    rcx = (u64)(rbp - 0x59);
    rax = F_141E04A20_sub_141BE2170(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xe0);
    rax = (u64)(u32)((u8)(rbx));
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

u64 sub_141BE29B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 1) = (u16)(((*(u16*)(rbp - 1)) | (0xeULL)));
    zf = ((u16)(((*(u16*)(rbp - 1)) | (0xeULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 1)) | (0xeULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xf) = (u16)(r15);
    *(u16*)(rbp + 0x17) = (u16)(r14);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE2A12;
    L_141BE29D0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE29D0;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x3dcbULL);
    r8 = (u64)((u64)(&g_rip_142834420));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x28);
    rax = F_140209CE0_sub_141BE29B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE2A0E;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BE29B0(rcx, rdx, r8, r9);
    L_141BE2A0E:;
    *(u16*)(rbp + 0x1f) = (u16)(rax);
    L_141BE2A12:;
    rdx = (u64)(*(u16*)(rbp + 0x77));
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BE29B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x7f));
    r9 = (u64)(rbp - 0x39);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    r8 = (u64)(rbp - 0x11);
    *(u8*)(rbp - 0x31) = (u8)((u8)(rax));
    rdx = (u64)(0xe273de0e4000006dULL);
    rax = (u64)((u64)(&g_rip_142834B18));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    rax = F_141BC93B0_sub_141BE29B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE2A62;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BE2A91;
    goto L_141BE2A66;
    L_141BE2A62:;
    rcx = (u64)(rbp - 0x39);
    L_141BE2A66:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE2A89;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE29B0(rcx, rdx, r8, r9);
    L_141BE2A89:;
    *(u16*)(rbp - 0x39) = (u16)(1ULL);
    L_141BE2A91:;
    rcx = (u64)(rbp - 0x11);
    rax = F_141E04C30_sub_141BE29B0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u8)(rbx));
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

u64 sub_141BE4210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rdi));
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rcx);
    r15 = (u64)(u32)((u8)(r9));
    rcx = (u64)(rsp + 0x58);
    rbp = (u64)(r8);
    r14 = (u64)(rdx);
    rax = F_141E033A0_sub_141BE4210(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)((u64)(&g_rip_142834421));
    *(u16*)(rsp + 0x68) = (u16)(((*(u16*)(rsp + 0x68)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x68)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x68)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0x811c9dc5ULL);
    rbx = (u64)(u32)(0x44ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE42A2;
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_141BE4260:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE4260;
    r8 = (u64)((u64)(&g_rip_142834420));
    *(u16*)(rsp + 0x20) = (u16)(0x22f9ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141BE4210(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE429D;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BE4210(rcx, rdx, r8, r9);
    L_141BE429D:;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    L_141BE42A2:;
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BE4210(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x68) = (u16)(((*(u16*)(rsp + 0x68)) | (6ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x68)) | (6ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x68)) | (6ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(rbp);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE4316;
    L_141BE42D0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE42D0;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x233aULL);
    r8 = (u64)((u64)(&g_rip_142834420));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x68);
    rax = F_140209CE0_sub_141BE4210(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE430E;
    rcx = (u64)(rax);
    rax = F_141DD7A10_sub_141BE4210(rcx, rdx, r8, r9);
    L_141BE430E:;
    *(u16*)(rsp + 0x80) = (u16)(rax);
    L_141BE4316:;
    rdx = (u64)(*(u16*)(rsp + 0xd0));
    rcx = (u64)(rax);
    rax = F_141DDB290_sub_141BE4210(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    rax = (u64)((u64)(&g_rip_142834A88));
    r9 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    r8 = (u64)(rsp + 0x58);
    *(u8*)(rsp + 0x38) = (u8)((u8)(r15));
    rdx = (u64)(0xe273de0e40000007ULL);
    rax = F_141BC93B0_sub_141BE4210(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)(*(u8*)(rsp + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE436D;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BE43A0;
    goto L_141BE4372;
    L_141BE436D:;
    rcx = (u64)(rsp + 0x30);
    L_141BE4372:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rsp + 0x30)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE4397;
    rcx = (u64)(*(u16*)(rsp + 0x30));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE4210(rcx, rdx, r8, r9);
    L_141BE4397:;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    L_141BE43A0:;
    rcx = (u64)(rsp + 0x58);
    rax = F_141E05230_sub_141BE4210(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rbp = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rdi = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE4430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141BE4430:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE4430;
    r8 = (u64)((u64)(&g_rip_142834420));
    *(u16*)(rsp + 0x20) = (u16)(0x2696ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141BE4430(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE446D;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BE4430(rcx, rdx, r8, r9);
    L_141BE446D:;
    *(u16*)(rbp + 7) = (u16)(rax);
    rdx = (u64)(r15);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BE4430(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rbp - 1) = (u16)(((*(u16*)(rbp - 1)) | (6ULL)));
    zf = ((u16)(((*(u16*)(rbp - 1)) | (6ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 1)) | (6ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xf) = (u16)(r14);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE44E1;
    r9 = (u64)(u32)((u32)(rsi));
    rdx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_141BE44A0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rdx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rdx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE44A0;
    r8 = (u64)((u64)(&g_rip_142834420));
    *(u16*)(rsp + 0x20) = (u16)(0x26d7ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141BE4430(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE44DD;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BE4430(rcx, rdx, r8, r9);
    L_141BE44DD:;
    *(u16*)(rbp + 0x17) = (u16)(rax);
    L_141BE44E1:;
    rdx = (u64)(r12);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BE4430(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x1f));
    *(u16*)(rbp - 1) = (u16)(((*(u16*)(rbp - 1)) | (8ULL)));
    zf = ((u16)(((*(u16*)(rbp - 1)) | (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 1)) | (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE4542;
    L_141BE4500:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE4500;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x2700ULL);
    r8 = (u64)((u64)(&g_rip_142834420));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x48);
    rax = F_140209CE0_sub_141BE4430(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE453E;
    rcx = (u64)(rax);
    rax = F_141D911C0_sub_141BE4430(rcx, rdx, r8, r9);
    L_141BE453E:;
    *(u16*)(rbp + 0x1f) = (u16)(rax);
    L_141BE4542:;
    rdx = (u64)(*(u16*)(rbp + 0x7f));
    rcx = (u64)(rax);
    rax = F_141D93D00_sub_141BE4430(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x77));
    r9 = (u64)(rbp - 0x39);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    r8 = (u64)(rbp - 0x11);
    *(u8*)(rbp - 0x31) = (u8)((u8)(rax));
    rdx = (u64)(0xe273de0e40000023ULL);
    rax = (u64)((u64)(&g_rip_142834AB8));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    rax = F_141BC93B0_sub_141BE4430(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE4592;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BE45C1;
    goto L_141BE4596;
    L_141BE4592:;
    rcx = (u64)(rbp - 0x39);
    L_141BE4596:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE45B9;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE4430(rcx, rdx, r8, r9);
    L_141BE45B9:;
    *(u16*)(rbp - 0x39) = (u16)(1ULL);
    L_141BE45C1:;
    rcx = (u64)(rbp - 0x11);
    rax = F_141E05290_sub_141BE4430(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u8)(rbx));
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

u64 sub_141BE4600(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x27);
    rsp = (u64)(((rsp) - (0x90ULL)));
    zf = ((u64)(rsp) == (u64)(0x90ULL)); cf = ((u64)(rsp) < (u64)(0x90ULL)); sf = ((u64)(((rsp) - (0x90ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rcx);
    r14 = (u64)(r9);
    rcx = (u64)(rbp - 0x11);
    r15 = (u64)(r8);
    r12 = (u64)(rdx);
    rax = F_141E034E0_sub_141BE4600(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 7));
    rdi = (u64)((u64)(&g_rip_142834421));
    *(u16*)(rbp - 1) = (u16)(((*(u16*)(rbp - 1)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp - 1)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 1)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(0x811c9dc5ULL);
    rbx = (u64)(u32)(0x44ULL);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE4691;
    r9 = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rdi);
    rax = (u64)(u32)((u32)(rbx));
    L_141BE4650:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE4650;
    r8 = (u64)((u64)(&g_rip_142834420));
    *(u16*)(rsp + 0x20) = (u16)(0x355aULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141BE4600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE468D;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BE4600(rcx, rdx, r8, r9);
    L_141BE468D:;
    *(u16*)(rbp + 7) = (u16)(rax);
    L_141BE4691:;
    rdx = (u64)(r12);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BE4600(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 0x1f));
    *(u16*)(rbp - 1) = (u16)(((*(u16*)(rbp - 1)) | (0xeULL)));
    zf = ((u16)(((*(u16*)(rbp - 1)) | (0xeULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 1)) | (0xeULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xf) = (u16)(r15);
    *(u16*)(rbp + 0x17) = (u16)(r14);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE4702;
    L_141BE46C0:;
    rbx = (u64)(u32)((((u32)(rbx)) ^ ((u32)(rsi))));
    zf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) == 0); sf = ((u32)((((u32)(rbx)) ^ ((u32)(rsi)))) >> (31)) & 1; cf = 0; of = 0;
    rdi = (u64)(rdi + 1);
    rsi = (u64)(u32)(((i32)((u32)(rbx)) * (i32)(0x1000193ULL)));
    rbx = (u64)(u32)(*(u8*)(rdi - 1));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE46C0;
    r9 = (u64)(u32)((u32)(rsi));
    *(u16*)(rsp + 0x20) = (u16)(0x35b3ULL);
    r8 = (u64)((u64)(&g_rip_142834420));
    rdx = (u64)(u32)(rbx + 0xb);
    rcx = (u64)(u32)(rbx + 0x50);
    rax = F_140209CE0_sub_141BE4600(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE46FE;
    rcx = (u64)(rax);
    rax = F_141DC6960_sub_141BE4600(rcx, rdx, r8, r9);
    L_141BE46FE:;
    *(u16*)(rbp + 0x1f) = (u16)(rax);
    L_141BE4702:;
    rdx = (u64)(*(u16*)(rbp + 0x7f));
    rcx = (u64)(rax);
    rax = F_141DCA0A0_sub_141BE4600(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(rbp + 0x77));
    r9 = (u64)(rbp - 0x39);
    rcx = (u64)(*(u16*)(r13 + 0x18));
    r8 = (u64)(rbp - 0x11);
    *(u8*)(rbp - 0x31) = (u8)((u8)(rax));
    rdx = (u64)(0xe273de0e4000006aULL);
    rax = (u64)((u64)(&g_rip_142834CF8));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    rax = F_141BC93B0_sub_141BE4600(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE4752;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BE4781;
    goto L_141BE4756;
    L_141BE4752:;
    rcx = (u64)(rbp - 0x39);
    L_141BE4756:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE4779;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE4600(rcx, rdx, r8, r9);
    L_141BE4779:;
    *(u16*)(rbp - 0x39) = (u16)(1ULL);
    L_141BE4781:;
    rcx = (u64)(rbp - 0x11);
    rax = F_141E05300_sub_141BE4600(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u8)(rbx));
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

u64 sub_141BE4BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(r14);
    rax = F_1419339F0_sub_141BE4BB0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141927CA0_sub_141BE4BB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xc8);
    rdi = (u64)(rax);
    rax = F_141BE5350_sub_141BE4BB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0xe8));
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE4BED;
    rax = F_14097A7B0_sub_141BE4BB0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xe8) = (u16)((u32)(r12));
    L_141BE4BED:;
    rcx = (u64)(*(u16*)(&g_rip_142834418));
    rdx = (u64)((u64)(&g_rip_141BD8A40));
    r8 = (u64)(rsi);
    rax = F_14097A8C0_sub_141BE4BB0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xe8) = (u16)((u32)(rax));
    rbp = (u64)(((i32)(*(u16*)(rdi + 8)) * (i32)(0xd8ULL)));
    rbx = (u64)(*(u16*)(rdi));
    rbp = (u64)(((rbp) + (rbx)));
    zf = ((u64)(((rbp) + (rbx))) == 0); sf = ((u64)(((rbp) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BE4CCF;
    L_141BE4C20:;
    rcx = (u64)(rbx + 0x10);
    rax = F_141920B40_sub_141BE4BB0(rcx, rdx, r8, r9);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_141BE4C80;
    rax = F_1419339F0_sub_141BE4BB0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(rax);
    rax = F_14192B930_sub_141BE4BB0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE4C80;
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rsp + 0x80);
    rdx = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    rcx = (u64)(rsi + 0xc8);
    rax = F_14191C080_sub_141BE4BB0(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx);
    rax = F_141BC5B00_sub_141BE4BB0(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rax);
    rcx = (u64)(rsi);
    rax = F_141BE33B0_sub_141BE4BB0(rcx, rdx, r8, r9);
    L_141BE4C80:;
    { u16 _a = (u16)(*(u16*)(rsi + 0xd8)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141BE4CBF;
    *(u8*)(rsi + 0xec) = (u8)(1ULL);
    rax = F_1419339F0_sub_141BE4BB0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_14192C610_sub_141BE4BB0(rcx, rdx, r8, r9);
    rcx = (u64)(rsi + 0xc8);
    rax = F_141BE5350_sub_141BE4BB0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi + 0xe8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE4CBF;
    rax = F_14097A7B0_sub_141BE4BB0(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0xe8) = (u16)((u32)(r12));
    L_141BE4CBF:;
    rbx = (u64)(((rbx) + (0xd8ULL)));
    zf = ((u64)(((rbx) + (0xd8ULL))) == 0); sf = ((u64)(((rbx) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BE4C20;
    L_141BE4CCF:;
    r12 = (u64)(*(u16*)(rsp + 0x48));
    rdi = (u64)(*(u16*)(rsp + 0x50));
    rbp = (u64)(*(u16*)(rsp + 0x78));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x58ULL)));
    zf = ((u64)(((rsp) + (0x58ULL))) == 0); sf = ((u64)(((rsp) + (0x58ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(((rcx) + (0x60ULL)));
    zf = ((u64)(((rcx) + (0x60ULL))) == 0); sf = ((u64)(((rcx) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141C2EEB0_sub_141BE4BB0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BE4D20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rax = F_1419339F0_sub_141BE4D20(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141927CA0_sub_141BE4D20(rcx, rdx, r8, r9);
    rsi = (u64)(((i32)(*(u16*)(rax + 8)) * (i32)(0xd8ULL)));
    rbx = (u64)(*(u16*)(rax));
    rsi = (u64)(((rsi) + (rbx)));
    zf = ((u64)(((rsi) + (rbx))) == 0); sf = ((u64)(((rsi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BE4F80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(0x48000001ULL);
    *(u16*)(rsp + 0x58) = (u16)((u32)(rdi));
    rdi = (u64)(*(u16*)(rdx));
    rax = (u64)((long long)rax * (long long)(rcx)); rdx = 0;
    *(u16*)(rsp + 0x60) = (u16)(r12);
    rbx = (u64)(rcx + rdi);
    rcx = (u64)(*(u16*)(r15 + 0x10));
    r12 = (u64)(rdx);
    return rax;
}

u64 sub_141BE51A6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL) + (cf ? 1 : 0)));
    rcx = (u64)(r9);
    rax = F_141BE6F20_sub_141BE51A6(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return rax;
}

u64 sub_141BE51C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0x1b8ULL)));
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BE51F9;
    L_141BE51E5:;
    rcx = (u64)(rbx);
    rax = F_14191D960_sub_141BE51C0(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x1b8ULL)));
    zf = ((u64)(((rbx) + (0x1b8ULL))) == 0); sf = ((u64)(((rbx) + (0x1b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BE51E5;
    L_141BE51F9:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BE521D;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C40CE8));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE51C0(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_141BE521D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE8C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0x3f8ULL)));
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BE8C69;
    L_141BE8C55:;
    rcx = (u64)(rbx);
    rax = F_141BE8D80_sub_141BE8C30(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x3f8ULL)));
    zf = ((u64)(((rbx) + (0x3f8ULL))) == 0); sf = ((u64)(((rbx) + (0x3f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BE8C55;
    L_141BE8C69:;
    { u16 _a = (u16)(*(u16*)(rsi + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BE8C8D;
    rcx = (u64)(*(u16*)(rsi));
    rdx = (u64)((u64)(&g_rip_142C48768));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE8C30(rcx, rdx, r8, r9);
    *(u16*)(rsi) = (u16)(0ULL);
    L_141BE8C8D:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE8D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0x3f8ULL)));
    rbx = (u64)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BE8D49;
    L_141BE8D35:;
    rcx = (u64)(rbx);
    rax = F_141BE8D80_sub_141BE8D10(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x3f8ULL)));
    zf = ((u64)(((rbx) + (0x3f8ULL))) == 0); sf = ((u64)(((rbx) + (0x3f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BE8D35;
    L_141BE8D49:;
    rcx = (u64)(rsi + 0x18);
    *(u16*)(rsi + 8) = (u16)(0ULL);
    rax = F_141BE8B70_sub_141BE8D10(rcx, rdx, r8, r9);
    rcx = (u64)(rsi);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141BE8C30_sub_141BE8D10(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BEBF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0x3f8ULL)));
    rdi = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    rsi = (u64)(((rsi) + (rdi)));
    zf = ((u64)(((rsi) + (rdi))) == 0); sf = ((u64)(((rsi) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BEC630(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(u32)(0xe0dcc3deULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x170));
    rbx = (u64)(rdx);
    rcx = (u64)((long long)(short)(*(u16*)(rcx + 0x178)));
    rcx = (u64)(rax + rcx*8);
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BEC672;
    L_141BEC660:;
    rdx = (u64)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(*(u16*)(rdx + 0x28)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141BEC6DB;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BEC660;
    L_141BEC672:;
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x50) = (u16)(0ULL);
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rdx = (u64)(rsp + 0x60);
    rax = (u64)(0x800000000000000fULL);
    *(u8*)(rsp + 0x60) = (u8)(0ULL);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    rcx = (u64)(rbx);
    rax = F_1401FFE10_sub_141BEC630(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x58)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BEC6D2;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    L_141BEC6BF:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEC630(rcx, rdx, r8, r9);
    L_141BEC6D2:;
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x70ULL)));
    zf = ((u64)(((rsp) + (0x70ULL))) == 0); sf = ((u64)(((rsp) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BEC6DB:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BEC672;
    rax = (u64)(*(u16*)(rdx + 0x18));
    *(u16*)(rsp + 0x80) = (u16)(rsi);
    *(u16*)(rsp + 0x88) = (u16)(rdi);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BEC704;
    rax = (u64)(*(u16*)(&g_rip_14329A330));
    rax = (u64)(*(u16*)(rax + 0x18));
    L_141BEC704:;
    rax = (u64)(*(u16*)(rax + 0x18));
    rcx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 8));
    rsi = (u64)(*(u16*)(rax));
    rdx = (u64)(rdi);
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x28) = (u16)(0ULL);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    *(u8*)(rsp + 0x38) = (u8)(0ULL);
    rax = F_1401FE710_sub_141BEC630(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BEC758;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rdi);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141BEC630(rcx, rdx, r8, r9);
    L_141BEC758:;
    rax = (u64)(*(u16*)(rsp + 0x20));
    r8 = (u64)(rdi);
    rcx = (u64)(rbx);
    *(u8*)(rdi + rax) = (u8)(0ULL);
    rdx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    rax = F_1401FFE10_sub_141BEC630(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rsp + 0x88));
    rax = (u64)(0x8000000000000000ULL);
    rsi = (u64)(*(u16*)(rsp + 0x80));
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BEC6D2;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    goto L_141BEC6BF;
    return rax;
}

u64 sub_141BECB9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BECB9B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141BEDF8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x411674c0) = (u16)(((*(u16*)(rbp + 0x411674c0)) + (0x8d48c133ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x411674c0)) + (0x8d48c133ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x411674c0)) + (0x8d48c133ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + rbp*2 - 0x38) = (u16)(((*(u16*)(r9 + rbp*2 - 0x38)) + (rax)));
    zf = ((u16)(((*(u16*)(r9 + rbp*2 - 0x38)) + (rax))) == 0); sf = ((u16)(((*(u16*)(r9 + rbp*2 - 0x38)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbx)); rbx = (u64)(u32)(_xt); }
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) + ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rdi)) + ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BEEAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1059c4bULL) + (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEEAF0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r14 + 0x10));
    *(u16*)(r14) = (u16)(r12);
    return rax;
}

u64 sub_141BEEF25(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (rax)));
    zf = ((u64)(((rcx) ^ (rax))) == 0); sf = ((u64)(((rcx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rdi)));
    rbx = (u64)(rcx);
    rbx = (u64)(((rbx) >> (0x21ULL)));
    zf = ((u64)(((rbx) >> (0x21ULL))) == 0); sf = ((u64)(((rbx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BEF140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1404FF610_sub_141BEF140(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 8));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BEF1E0;
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141BEF1E0;
    r10 = (u64)(0xff51afd7ed558ccdULL);
    r11 = (u64)(0xc4ceb9fe1a85ec53ULL);
    L_141BEF180:;
    r8 = (u64)(*(u16*)(rax + rsi*8));
    rcx = (u64)(rax);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BEF1D8;
    r9 = (u64)(rbx - 1);
    L_141BEF190:;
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
    if (!zf) goto L_141BEF190;
    rax = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)(rax);
    L_141BEF1D8:;
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BEF180;
    L_141BEF1E0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C486B0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEF140(rcx, rdx, r8, r9);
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

u64 sub_141BEFE50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(r14);
    rax = F_141BD2560_sub_141BEFE50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_141DC3D70_sub_141BEFE50(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x50);
    rax = F_141DF0B60_sub_141BEFE50(rcx, rdx, r8, r9);
    rbp = (u64)(((i32)(*(u16*)(rsp + 0x40)) * (i32)(0x1b8ULL)));
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(((rbp) + (rcx)));
    zf = ((u64)(((rbp) + (rcx))) == 0); sf = ((u64)(((rbp) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BEFF7B;
    *(u16*)(rsp + 0xb8) = (u16)(rsi);
    rbx = (u64)(rcx + 0x16c);
    L_141BEFEA0:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x34)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BEFEBE;
    rcx = (u64)(*(u16*)(rbx + 0x24));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEFE50(rcx, rdx, r8, r9);
    L_141BEFEBE:;
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_141BEFEF1;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141BEFED0:;
    rax = (u64)(*(u16*)(rbx - 0xc));
    rcx = (u64)(*(u16*)(rsi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BEFEE7;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BEFEE7:;
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(*(u16*)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141BEFED0;
    L_141BEFEF1:;
    rcx = (u64)(*(u16*)(rbx - 0xc));
    rax = F_14020A000_sub_141BEFE50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 0x34);
    rax = F_141DE84B0_sub_141BEFE50(rcx, rdx, r8, r9);
    rcx = (u64)(rbx - 0x104);
    rax = F_14191D8F0_sub_141BEFE50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx - 0x11c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BEFF33;
    rcx = (u64)(*(u16*)(rbx - 0x12c));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEFE50(rcx, rdx, r8, r9);
    L_141BEFF33:;
    { u16 _a = (u16)(*(u16*)(rbx - 0x14c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BEFF57;
    rcx = (u64)(*(u16*)(rbx - 0x15c));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEFE50(rcx, rdx, r8, r9);
    L_141BEFF57:;
    rbx = (u64)(((rbx) + (0x1b8ULL)));
    zf = ((u64)(((rbx) + (0x1b8ULL))) == 0); sf = ((u64)(((rbx) + (0x1b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx - 0x16c);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BEFEA0;
    rcx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0xb8));
    L_141BEFF7B:;
    { u16 _a = (u16)(*(u16*)(rsp + 0x48)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rbp = (u64)(*(u16*)(rsp + 0xb0));
    if ((sf != of)) goto L_141BEFFA7;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C40CE8));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEFE50(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x38) = (u16)(0ULL);
    L_141BEFFA7:;
    rcx = (u64)(rsp + 0x20);
    rax = F_141BE5230_sub_141BEFE50(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(r14 + 0x78));
    rax = (u64)(*(u16*)(r14 + 0x80));
    rdi = (u64)(rax + rax*4);
    rdi = (u64)(((rdi) << (5ULL)));
    zf = ((u64)(((rdi) << (5ULL))) == 0); sf = ((u64)(((rdi) << (5ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (rbx)));
    zf = ((u64)(((rdi) + (rbx))) == 0); sf = ((u64)(((rdi) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF000C;
    L_141BEFFD0:;
    rcx = (u64)(rbx + 0x70);
    rax = F_141E65480_sub_141BEFE50(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x50)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141BEFFF7;
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BEFE50(rcx, rdx, r8, r9);
    L_141BEFFF7:;
    rcx = (u64)(rbx + 0x10);
    rax = F_141DC0010_sub_141BEFE50(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0xa0ULL)));
    zf = ((u64)(((rbx) + (0xa0ULL))) == 0); sf = ((u64)(((rbx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BEFFD0;
    L_141BF000C:;
    r11 = (u64)(rsp + 0xa0);
    *(u16*)(r14 + 0x80) = (u16)(0ULL);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rdi = (u64)(*(u16*)(r11 + 0x28));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF0060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((i32)(*(u16*)(rcx + 8)) * (i32)(0xd8ULL)));
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF0084;
    L_141BF0073:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF0086;
    rax = (u64)(((rax) + (0xd8ULL)));
    zf = ((u64)(((rax) + (0xd8ULL))) == 0); sf = ((u64)(((rax) + (0xd8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BF0073;
    L_141BF0084:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141BF0086:;
    return rax;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141BF0090(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(((i32)(*(u16*)(rcx + 0x20)) * (i32)(0x1b8ULL)));
    rax = (u64)(*(u16*)(rcx + 0x18));
    r9 = (u64)(rcx);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF00B7;
    L_141BF00A7:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF00B7;
    rax = (u64)(((rax) + (0x1b8ULL)));
    zf = ((u64)(((rax) + (0x1b8ULL))) == 0); sf = ((u64)(((rax) + (0x1b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BF00A7;
    L_141BF00B7:;
    rcx = (u64)(((i32)(*(u16*)(rcx + 0x20)) * (i32)(0x1b8ULL)));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) + (*(u16*)(r9 + 0x18))));
    zf = ((u64)(((rcx) + (*(u16*)(r9 + 0x18)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(r9 + 0x18)))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) { rax = (u64)(rdx); }
    return rax;
    return rax;
}

u64 sub_141BF028B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((zf || (sf != of))) goto L_141BF02C2;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    { u16 _a = (u16)(*(u16*)(rbp + rcx - 0x79)), _b = (u16)((u32)(r12)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141BF02BD;
    rcx = (u64)(*(u16*)(rsp + rcx + 0x28));
    r8 = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbp + 7));
    rax = (u64)(*(u16*)(rcx));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x50)))(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF02C2;
    rax = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    L_141BF02BD:;
    *(u16*)(rbp + rcx - 0x79) = (u16)(((*(u16*)(rbp + rcx - 0x79)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp + rcx - 0x79)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + rcx - 0x79)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_141BF02C2:;
    rcx = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rbp + 0x17)) & (u16)(rcx); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF02E9;
    rcx = (u64)(*(u16*)(rbp + 7));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF028B(rcx, rdx, r8, r9);
    L_141BF02E9:;
    rdi = (u64)((rdi) + 1); zf = ((u64)(rdi) == 0);
    r14 = (u64)(((r14) + (0x30ULL)));
    zf = ((u64)(((r14) + (0x30ULL))) == 0); sf = ((u64)(((r14) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(*(u16*)(r13 + 0xc0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BF0303;
    rax = (u64)(*(u16*)(rsp + 0x20));
    return F_141BF01F4_sub_141BF028B(rcx, rdx, r8, r9);
    L_141BF0303:;
    rbx = (u64)(*(u16*)(rbp - 0x41));
    r14 = (u64)((u64)(&g_rip_1425F1AC8));
    rsi = (u64)(*(u16*)(rbp - 0x49));
    rcx = (u64)(0x800000000000000fULL);
    r15 = (u64)(*(u16*)(rbp + 0x6f));
    rax = (u64)(*(u16*)(rbp - 0x59));
    rax = (u64)(((rax) - (*(u16*)(rbp - 0x61))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbp - 0x61))); cf = ((u64)(rax) < (u64)(*(u16*)(rbp - 0x61))); sf = ((u64)(((rax) - (*(u16*)(rbp - 0x61)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_141BF033C;
    *(u8*)(rsi + rax) = (u8)((u8)(r12));
    rbx = (u64)(rax);
    rsi = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp - 0x41) = (u16)(rax);
    L_141BF033C:;
    rax = (u64)(r15 + 0x18);
    *(u16*)(r15 + 0x10) = (u16)(rcx);
    *(u16*)(r15) = (u16)(rax);
    rdx = (u64)(rbx);
    *(u16*)(r15 + 8) = (u16)(r12);
    rcx = (u64)(r15);
    *(u8*)(rax) = (u8)((u8)(r12));
    rax = F_1401FE710_sub_141BF028B(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF036C;
    rcx = (u64)(*(u16*)(r15));
    r8 = (u64)(rbx);
    rdx = (u64)(rsi);
    rax = F_1404FEE30_sub_141BF028B(rcx, rdx, r8, r9);
    L_141BF036C:;
    rax = (u64)(*(u16*)(r15));
    *(u8*)(rbx + rax) = (u8)((u8)(r12));
    rcx = (u64)(*(u16*)(rbp - 0x59));
    rcx = (u64)(((rcx) - (*(u16*)(rbp - 0x61))));
    zf = ((u64)(rcx) == (u64)(*(u16*)(rbp - 0x61))); cf = ((u64)(rcx) < (u64)(*(u16*)(rbp - 0x61))); sf = ((u64)(((rcx) - (*(u16*)(rbp - 0x61)))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141BF0800(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    rbp = (u64)(((long long)(r8) * (long long)(0x1b8ULL)));
    rdi = (u64)(rcx);
    rbp = (u64)(((rbp) + (rcx)));
    zf = ((u64)(((rbp) + (rcx))) == 0); sf = ((u64)(((rbp) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF0827;
    L_141BF0816:;
    { u64 _a = (u64)(rdx), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF0832;
    rdi = (u64)(((rdi) + (0x1b8ULL)));
    zf = ((u64)(((rdi) + (0x1b8ULL))) == 0); sf = ((u64)(((rdi) + (0x1b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BF0816;
    L_141BF0827:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BF0832:;
    *(u16*)(rsp + 0x50) = (u16)(rsi);
    rsi = (u64)(rdi + 0x1b8);
    { u64 _a = (u64)(rsi), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF0933;
    *(u16*)(rsp + 0x48) = (u16)(rbx);
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(rdi + 0x40);
    L_141BF0860:;
    rax = (u64)(*(u16*)(rbx + 0x178));
    rdx = (u64)(rsi - 0x30);
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(rbx - 0x30);
    rax = (u64)(u32)(*(u16*)(rsi - 0x38));
    *(u16*)(rbx - 0x38) = (u16)((u32)(rax));
    rax = F_140212C90_sub_141BF0800(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rsi - 8));
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    *(u16*)(rbx - 8) = (u16)((u32)(rax));
    rax = F_140212C90_sub_141BF0800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x28);
    rcx = (u64)(rbx + 0x28);
    rax = F_141BC34D0_sub_141BF0800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0xf8);
    rcx = (u64)(rbx + 0xf8);
    rax = F_141DE9C00_sub_141BF0800(rcx, rdx, r8, r9);
    rdx = (u64)(rsi + 0x120);
    rcx = (u64)(rbx + 0x120);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141BF08C6;
    rax = F_14191A760_sub_141BF0800(rcx, rdx, r8, r9);
    L_141BF08C6:;
    rax = (u64)(*(u16*)(rsi + 0x138));
    rdx = (u64)(rsi + 0x150);
    *(u16*)(rbx + 0x138) = (u16)(rax);
    rcx = (u64)(rbx + 0x150);
    rax = (u64)(*(u16*)(rsi + 0x140));
    *(u16*)(rbx + 0x140) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsi + 0x148));
    *(u16*)(rbx + 0x148) = (u16)((u32)(rax));
    rax = F_140212C90_sub_141BF0800(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (0x1b8ULL)));
    zf = ((u64)(((rbx) + (0x1b8ULL))) == 0); sf = ((u64)(((rbx) + (0x1b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) + (0x1b8ULL)));
    zf = ((u64)(((rdi) + (0x1b8ULL))) == 0); sf = ((u64)(((rdi) + (0x1b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x1b8ULL)));
    zf = ((u64)(((rsi) + (0x1b8ULL))) == 0); sf = ((u64)(((rsi) + (0x1b8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(rbx + 0x178);
    { u64 _a = (u64)(rax), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BF0860;
    r8 = (u64)(*(u16*)(r14 + 0x20));
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    L_141BF0933:;
    rdx = (u64)(((long long)(r8) * (long long)(0x1b8ULL)));
    r8 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdi);
    rax = F_141BC08F0_sub_141BF0800(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x20) = (u16)((*(u16*)(r14 + 0x20)) - 1); zf = ((u16)(*(u16*)(r14 + 0x20)) == 0);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF349B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rcx*4 + 0x6c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x6c)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(rsi + 0x20);
    r13 = (u64)(0x800000000000000fULL);
    rdi = (u64)(rax + 0x20);
    rcx = (u64)(rdi - 0x20);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF351C;
    rax = (u64)(*(u16*)(rsi));
    *(u16*)(rcx) = (u16)(rax);
    rcx = (u64)(rdi - 0x10);
    rax = (u64)(u32)(*(u16*)(rbx - 0x18));
    *(u16*)(rdi - 0x18) = (u16)((u32)(rax));
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(*(u16*)(rbx - 0x10));
    if ((sf != of)) goto L_141BF3507;
    *(u16*)(rdi) = (u16)(((*(u16*)(rdi)) & (r12)));
    zf = ((u16)(((*(u16*)(rdi)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rdi)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    rax = (u64)(*(u16*)(rbx - 8));
    *(u16*)(rdi - 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(rax);
    rax = (u64)(rbx + 8);
    *(u16*)(rbx - 0x10) = (u16)(rax);
    *(u16*)(rbx - 8) = (u16)(0ULL);
    *(u16*)(rbx) = (u16)(r13);
    *(u8*)(rax) = (u8)(0ULL);
    goto L_141BF3510;
    L_141BF3507:;
    r8 = (u64)(*(u16*)(rbx - 8));
    rax = F_1401FFE10_sub_141BF349B(rcx, rdx, r8, r9);
    L_141BF3510:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x1c));
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    L_141BF351C:;
    rdi = (u64)(((rdi) + (0x40ULL)));
    zf = ((u64)(((rdi) + (0x40ULL))) == 0); sf = ((u64)(((rdi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(((rsi) + (0x40ULL)));
    zf = ((u64)(((rsi) + (0x40ULL))) == 0); sf = ((u64)(((rsi) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (0x40ULL)));
    zf = ((u64)(((rbx) + (0x40ULL))) == 0); sf = ((u64)(((rbx) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BF37C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbp + rbp*2 + 0x41) = (u8)(((*(u8*)(rbp + rbp*2 + 0x41)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp + rbp*2 + 0x41)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp + rbp*2 + 0x41)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rax));
    rax = (u64)(((long long)(rax) * (long long)(rbx)));
    rdx = (u64)(rax);
    rdx = (u64)(((rdx) >> (0x21ULL)));
    zf = ((u64)(((rdx) >> (0x21ULL))) == 0); sf = ((u64)(((rdx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) ^ (rax)));
    zf = ((u64)(((rdx) ^ (rax))) == 0); sf = ((u64)(((rdx) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r11));
    rdx = (u64)(((long long)(rdx) * (long long)(rdi)));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BF41EB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((((u16)(*(u16*)(rax)) << (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rax)) >> ((16 - (((u8)(rcx)) & 15)) & 15))));
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_141BF41F5;
    rdi = (u64)(rbp - 0x19);
    L_141BF41F5:;
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141BF5F40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    r13 = (u64)(rcx);
    rcx = (u64)(*(u16*)(rcx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF60D8;
    *(u16*)(rax - 0x18) = (u16)(r12);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r13)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141BF60B8;
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax - 0x10) = (u16)(rdi);
    *(u16*)(rax - 0x20) = (u16)(r14);
    *(u16*)(rax - 0x28) = (u16)(r15);
    L_141BF5F90:;
    r14 = (u64)(*(u16*)(rcx + r12*8));
    rax = (u64)(rcx);
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF608A;
    L_141BF5FA0:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    r15 = (u64)(*(u16*)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF6061;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r14 + 0x10)), _b = (u16)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141BF6046;
    L_141BF5FC0:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rdi = (u64)(*(u16*)(rcx + rbp*8));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF6039;
    L_141BF5FD0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rdi));
    if (zf) goto L_141BF5FE3;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141BF5FE7;
    L_141BF5FE3:;
    rcx = (u64)(rdi + 0x10);
    L_141BF5FE7:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF6017;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF600F;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF5F40(rcx, rdx, r8, r9);
    L_141BF600F:;
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    L_141BF6017:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3FC60));
    rcx = (u64)(rdi);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF5F40(rcx, rdx, r8, r9);
    rdi = (u64)(rsi);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF5FD0;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    L_141BF6039:;
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    { u64 _a = (u64)(rbp), _b = (u64)(*(u16*)(r14 + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BF5FC0;
    L_141BF6046:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3FEB0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF5F40(rcx, rdx, r8, r9);
    *(u16*)(r14 + 0x18) = (u16)(0ULL);
    L_141BF6061:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3FF80));
    rcx = (u64)(r14);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF5F40(rcx, rdx, r8, r9);
    r14 = (u64)(r15);
    { u64 _r = (u64)(r15) & (u64)(r15); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF5FA0;
    rcx = (u64)(*(u16*)(r13 + 8));
    rax = (u64)(rcx);
    L_141BF608A:;
    r12 = (u64)((r12) + 1); zf = ((u64)(r12) == 0);
    { u64 _a = (u64)(r12), _b = (u64)(*(u16*)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BF5F90;
    r15 = (u64)(*(u16*)(rsp + 0x20));
    rcx = (u64)(rax);
    r14 = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    L_141BF60B8:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C404B0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF5F40(rcx, rdx, r8, r9);
    r12 = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(r13 + 8) = (u16)(0ULL);
    L_141BF60D8:;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF7330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    if (zf) goto L_141BF733D;
    rbx = (u64)(*(u16*)(rbx));
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BF733D:;
    rax = (u64)(*(u16*)(rbx));
    r8 = (u64)(rsp + 0x20);
    rdx = (u64)(rsp + 0x60);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    rax = (u64)(0x8000000000000000ULL);
    { u16 _r = (u16)(*(u16*)(rsp + 0x30)) & (u16)(rax); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF7379;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF7330(rcx, rdx, r8, r9);
    L_141BF7379:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BF80A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0xfULL);
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x24448948) = (u8)(((*(u8*)(rax + 0x24448948)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x24448948)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x24448948)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rcx*4 + 0x74) = (u16)((((u16)(*(u16*)(rcx + rcx*4 + 0x74)) >> (((u8)(rcx)) & 15)) | ((u16)(*(u16*)(rcx + rcx*4 + 0x74)) << ((16 - (((u8)(rcx)) & 15)) & 15))));
    return rax;
}

u64 sub_141BF8190(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 + 0x64) = (u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 + 0x64)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(0ULL);
    rax = F_1401FE710_sub_141BF8190(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF81B1;
    rcx = (u64)(*(u16*)(rdi));
    r8 = (u64)(rsi);
    rdx = (u64)(r12);
    rax = F_1404FEE30_sub_141BF8190(rcx, rdx, r8, r9);
    L_141BF81B1:;
    rax = (u64)(*(u16*)(rdi));
    r12 = (u64)(*(u16*)(rsp + 0x290));
    *(u8*)(rsi + rax) = (u8)(0ULL);
    r14 = (u64)(*(u16*)(rsp + 0x40));
    rcx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rdi + 8) = (u16)(rbx);
    cf = ((u64)(r14) >> ((0x3fULL) & 63)) & 1;
    rsi = (u64)(*(u16*)(rsp + 0x288));
    rbx = (u64)(*(u16*)(rsp + 0x280));
    r14 = (u64)(*(u16*)(rsp + 0x260));
    if (cf) goto L_141BF8211;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF8190(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u8*)(rdi + 0x28) = (u8)(0ULL);
    L_141BF8211:;
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x268ULL)));
    zf = ((u64)(((rsp) + (0x268ULL))) == 0); sf = ((u64)(((rsp) + (0x268ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BFA360(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x2f);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    r12 = (u64)(u32)((u32)(rdx));
    rax = (u64)(rbp - 0x69);
    rdi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    r14 = (u64)(0x800000000000000fULL);
    *(u16*)(rbp - 0x79) = (u16)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x71) = (u16)(r14);
    *(u8*)(rbp - 0x69) = (u8)((u8)(rsi));
    return rax;
}

u64 sub_141BFD1F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BFD214;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rbp + 0x98);
    rax = F_140213550_sub_141BFD1F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0xa0));
    r8 = (u64)(*(u16*)(rbp + 0x98));
    L_141BFD214:;
    rax = (u64)(rcx + rcx*4);
    r9 = (u64)(r8 + rax*8);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BFD242;
    { u64 _a = (u64)(rdi), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    rcx = (u64)(r9);
    if (!cf) goto L_141BFD233;
    rax = (u64)(rdi + rdi*4);
    rdx = (u64)(r8 + rax*8);
    goto L_141BFD236;
    L_141BFD233:;
    rdx = (u64)(rbx);
    L_141BFD236:;
    rax = F_14027CD60_sub_141BFD1F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0xa0));
    L_141BFD242:;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rsi = (u64)(0x8000000000000000ULL);
    *(u16*)(rbp + 0xa0) = (u16)(rcx);
    { u16 _r = (u16)(*(u16*)(rbp - 0x78)) & (u16)(rsi); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BFD274;
    rcx = (u64)(*(u16*)(rsp + 0x78));
    rdx = (u64)((u64)(&g_rip_142BE45A0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BFD1F0(rcx, rdx, r8, r9);
    L_141BFD274:;
    rax = (u64)(rsp + 0x58);
    *(u16*)(rsp + 0x48) = (u16)(r13);
    rdi = (u64)(0x800000000000000fULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rdx = (u64)(u32)(0x26ULL);
    *(u16*)(rsp + 0x50) = (u16)(rdi);
    return rax;
}

extern u8 g_rip_141BD7B10;
extern u8 g_rip_141BD8D20;
extern u8 g_rip_141BD8E80;
extern u8 g_rip_141BDA320;
extern u8 g_rip_141BDA450;
extern u8 g_rip_141BDD820;
extern u8 g_rip_141BDD8F0;
extern u8 g_rip_141BDDB80;
extern u8 g_rip_141BDDC10;
extern u8 g_rip_141BDDC70;
extern u8 g_rip_141BDDD50;
extern u8 g_rip_141BDE050;
extern u8 g_rip_141BDE0B0;
extern u8 g_rip_14275E1A0;
extern u8 g_rip_142834588;
extern u8 g_rip_142834598;
extern u8 g_rip_1428345A8;
extern u8 g_rip_1428345B8;
extern u8 g_rip_1428345C8;
extern u8 g_rip_1428345D8;
extern u8 g_rip_1428345E8;
extern u8 g_rip_1428345F8;
extern u8 g_rip_142F2EE38;
u64 F_14020ACA0_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_140216650_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_140A03B30_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BC6E30_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BC7170_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BC72B0_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BC73F0_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BC7530_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BC7670_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BD1DA0_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BD3540_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BD8830_sub_141BCE1C0(u64, u64, u64, u64);
u64 F_141BE6AE0_sub_141BD297D(u64, u64, u64, u64);
u64 F_141BE62E0_sub_141BD321B(u64, u64, u64, u64);
extern u8 g_rip_142BCBAD8;
extern u8 g_rip_142BCBAF0;
u64 F_141BE66A0_sub_141BD4864(u64, u64, u64, u64);
extern u8 g_rip_142834D28;
u64 F_141E919D0_sub_141BDA720(u64, u64, u64, u64);
u64 F_141E78AE0_sub_141BDAAA0(u64, u64, u64, u64);
u64 F_141E78B70_sub_141BDAC70(u64, u64, u64, u64);
u64 F_141E78C00_sub_141BDAE40(u64, u64, u64, u64);
u64 F_141E78C90_sub_141BDB010(u64, u64, u64, u64);
u64 F_141E91A90_sub_141BDB1E0(u64, u64, u64, u64);
u64 F_141E91AF0_sub_141BDB3B0(u64, u64, u64, u64);
u64 F_141E78D20_sub_141BDB580(u64, u64, u64, u64);
u64 F_141E78D80_sub_141BDB750(u64, u64, u64, u64);
u64 F_141E78DE0_sub_141BDB920(u64, u64, u64, u64);
u64 F_141E78E40_sub_141BDBAF0(u64, u64, u64, u64);
u64 F_141E78ED0_sub_141BDBCC0(u64, u64, u64, u64);
u64 F_141E78F30_sub_141BDBE90(u64, u64, u64, u64);
u64 F_141E78F90_sub_141BDC060(u64, u64, u64, u64);
u64 F_141E78FE0_sub_141BDC230(u64, u64, u64, u64);
u64 F_141E79040_sub_141BDC400(u64, u64, u64, u64);
u64 F_141E790D0_sub_141BDC5D0(u64, u64, u64, u64);
u64 F_141E79140_sub_141BDC7A0(u64, u64, u64, u64);
u64 F_141E791E0_sub_141BDC970(u64, u64, u64, u64);
u64 F_141E79320_sub_141BDCB40(u64, u64, u64, u64);
u64 F_141BD4B00_sub_141BDE450(u64, u64, u64, u64);
u64 F_141BDE7B0_sub_141BDE450(u64, u64, u64, u64);
u64 F_141E789A0_sub_141BDE450(u64, u64, u64, u64);
extern u8 g_rip_1428349F8;
u64 F_140209CE0_sub_141BE33D0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BE33D0(u64, u64, u64, u64);
u64 F_141BC93B0_sub_141BE33D0(u64, u64, u64, u64);
u64 F_141D8F9C0_sub_141BE33D0(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_141BE33D0(u64, u64, u64, u64);
u64 F_141E03020_sub_141BE33D0(u64, u64, u64, u64);
u64 F_141E05030_sub_141BE33D0(u64, u64, u64, u64);
extern u8 g_rip_142834F38;
u64 F_140209CE0_sub_141BE36B0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141BE36B0(u64, u64, u64, u64);
u64 F_141BD5D30_sub_141BE36B0(u64, u64, u64, u64);
u64 F_141BEC000_sub_141BE36B0(u64, u64, u64, u64);
u64 F_141BED280_sub_141BE36B0(u64, u64, u64, u64);
u64 F_141D8F9C0_sub_141BE36B0(u64, u64, u64, u64);
u64 F_141D8FBA0_sub_141BE36B0(u64, u64, u64, u64);
u64 F_141E030C0_sub_141BE36B0(u64, u64, u64, u64);
u64 F_141E05080_sub_141BE36B0(u64, u64, u64, u64);
u64 F_142541590_sub_141BE36B0(u64, u64, u64, u64);
extern u8 g_rip_16AAB636C;
u64 F_141BEEFF0_sub_141BEE010(u64, u64, u64, u64);
u64 F_141BEE0F9_sub_141BEE0A0(u64, u64, u64, u64);
u64 F_141BE6AE0_sub_141BEE0F0(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141BF1F70(u64, u64, u64, u64);
u64 F_141BF2860_sub_141BF1F70(u64, u64, u64, u64);
u64 F_141BF33C0_sub_141BF1F70(u64, u64, u64, u64);
u64 F_141BF3BDD_sub_141BF3A36(u64, u64, u64, u64);
extern u8 g_rip_142C48A00;
u64 F_14020AD90_sub_141BF3A46(u64, u64, u64, u64);

u64 sub_141BCE1C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdi));
    L_141BCE1C2:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCE1C2;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_142834588));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE221;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE25A;
    goto L_141BCE226;
    L_141BCE221:;
    rbx = (u64)(rsp + 0x48);
    L_141BCE226:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BCE25A:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x50);
    rax = F_141BD3540_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(rsi);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE27C;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BCE27C:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE28E;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE2B6;
    goto L_141BCE293;
    L_141BCE28E:;
    rcx = (u64)(rsp + 0x48);
    L_141BCE293:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE2B6;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BCE1C0(rcx, rdx, r8, r9);
    L_141BCE2B6:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE2FD;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((u64)(&g_rip_141BDD820));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14275E1A0));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_141BCE2FD:;
    rbx = (u64)(0x80909d73c0000064ULL);
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rbp + 0x60) = (u16)(rbx);
    rcx = (u64)(r12);
    rax = (u64)(u32)((u32)(rdi));
    L_141BCE320:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCE320;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_142834598));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE37F;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE3B8;
    goto L_141BCE384;
    L_141BCE37F:;
    rbx = (u64)(rsp + 0x48);
    L_141BCE384:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BCE3B8:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x60);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_141BD3540_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 0x50);
    rax = F_141BD1DA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE3E8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BCE3E8:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE3FA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE422;
    goto L_141BCE3FF;
    L_141BCE3FA:;
    rcx = (u64)(rsp + 0x48);
    L_141BCE3FF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE422;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BCE1C0(rcx, rdx, r8, r9);
    L_141BCE422:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE469;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((u64)(&g_rip_141BDDC70));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14275E1A0));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_141BCE469:;
    rbx = (u64)(0x80909d73c0000065ULL);
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rbp + 0x60) = (u16)(rbx);
    rcx = (u64)(r12);
    rax = (u64)(u32)((u32)(rdi));
    L_141BCE480:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCE480;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1428345A8));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE4DF;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE518;
    goto L_141BCE4E4;
    L_141BCE4DF:;
    rbx = (u64)(rsp + 0x48);
    L_141BCE4E4:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BCE518:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x60);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_141BD3540_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 0x50);
    rax = F_141BD1DA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE548;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BCE548:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE55A;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE570;
    goto L_141BCE55F;
    L_141BCE55A:;
    rcx = (u64)(rsp + 0x48);
    L_141BCE55F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141BD8830_sub_141BCE1C0(rcx, rdx, r8, r9);
    L_141BCE570:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE5B7;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((u64)(&g_rip_141BDDD50));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14275E1A0));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_141BCE5B7:;
    rbx = (u64)(0x80909d73c0000066ULL);
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rbp + 0x60) = (u16)(rbx);
    rcx = (u64)(r12);
    rax = (u64)(u32)((u32)(rdi));
    L_141BCE5D0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCE5D0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1428345B8));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE62F;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE668;
    goto L_141BCE634;
    L_141BCE62F:;
    rbx = (u64)(rsp + 0x48);
    L_141BCE634:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BCE668:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x60);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_141BD3540_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 0x50);
    rax = F_141BD1DA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE698;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BCE698:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE6AA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE6C0;
    goto L_141BCE6AF;
    L_141BCE6AA:;
    rcx = (u64)(rsp + 0x48);
    L_141BCE6AF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141BD8830_sub_141BCE1C0(rcx, rdx, r8, r9);
    L_141BCE6C0:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE707;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((u64)(&g_rip_141BDDB80));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14275E1A0));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_141BCE707:;
    rbx = (u64)(0x80909d73c0000096ULL);
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rbp + 0x60) = (u16)(rbx);
    rcx = (u64)(r12);
    rax = (u64)(u32)((u32)(rdi));
    L_141BCE720:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCE720;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1428345C8));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE77F;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE7B8;
    goto L_141BCE784;
    L_141BCE77F:;
    rbx = (u64)(rsp + 0x48);
    L_141BCE784:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BCE7B8:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x60);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_141BD3540_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 0x50);
    rax = F_141BD1DA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE7E8;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BCE7E8:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE7FA;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE810;
    goto L_141BCE7FF;
    L_141BCE7FA:;
    rcx = (u64)(rsp + 0x48);
    L_141BCE7FF:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141BD8830_sub_141BCE1C0(rcx, rdx, r8, r9);
    L_141BCE810:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE857;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((u64)(&g_rip_141BDDC10));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14275E1A0));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_141BCE857:;
    rbx = (u64)(0x80909d73c0000098ULL);
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rbp + 0x60) = (u16)(rbx);
    rcx = (u64)(r12);
    rax = (u64)(u32)((u32)(rdi));
    L_141BCE870:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCE870;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1428345D8));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE8CF;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE908;
    goto L_141BCE8D4;
    L_141BCE8CF:;
    rbx = (u64)(rsp + 0x48);
    L_141BCE8D4:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BCE908:;
    rcx = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x60);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_141BD3540_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 0x50);
    rax = F_141BD1DA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE938;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BCE938:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE94A;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCE960;
    goto L_141BCE94F;
    L_141BCE94A:;
    rcx = (u64)(rsp + 0x48);
    L_141BCE94F:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141BD8830_sub_141BCE1C0(rcx, rdx, r8, r9);
    L_141BCE960:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCE9A7;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((u64)(&g_rip_141BDE050));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14275E1A0));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_141BCE9A7:;
    rbx = (u64)(0x80909d73c0000099ULL);
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rbp + 0x60) = (u16)(rbx);
    rcx = (u64)(r12);
    rax = (u64)(u32)((u32)(rdi));
    L_141BCE9C0:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCE9C0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142834820));
    rdx = (u64)(u32)(rax + 0x19);
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rcx = (u64)(u32)(rax + 0x38);
    rax = F_14020ACA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1428345E8));
    *(u16*)(rsi) = (u16)(rax);
    *(u16*)(rsi + 8) = (u16)(rbx);
    *(u16*)(rsi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCEA1F;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCEA58;
    goto L_141BCEA24;
    L_141BCEA1F:;
    rbx = (u64)(rsp + 0x48);
    L_141BCEA24:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rsi + 0x10);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BCEA58:;
    r14 = (u64)(*(u16*)(rbp + 0x58));
    rdx = (u64)(rbp + 0x60);
    rcx = (u64)(r14);
    *(u16*)(rbp + 0x50) = (u16)(rsi);
    rax = F_141BD3540_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 0x50);
    rax = F_141BD1DA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x50));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCEA8B;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BCEA8B:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCEA9D;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCEAB3;
    goto L_141BCEAA2;
    L_141BCEA9D:;
    rcx = (u64)(rsp + 0x48);
    L_141BCEAA2:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141BD8830_sub_141BCE1C0(rcx, rdx, r8, r9);
    L_141BCEAB3:;
    rdx = (u64)(u32)(0x20ULL);
    *(u16*)(rsp + 0x40) = (u16)(r15);
    r9 = (r9 & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    rcx = (u64)(rsp + 0x48);
    r8 = (u64)(u32)(rdx - 0x18);
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCEAFA;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((u64)(&g_rip_141BDE0B0));
    *(u16*)(rax + 8) = (u16)(rcx);
    rcx = (u64)((u64)(&g_rip_14275E1A0));
    *(u16*)(rax + 0x10) = (u16)(xmm[0]);
    *(u16*)(rax) = (u16)(rcx);
    L_141BCEAFA:;
    rbx = (u64)(0x80909d73c000009aULL);
    *(u16*)(rbp + 0x50) = (u16)(rbx);
    L_141BCEB10:;
    rdi = (u64)(u32)((((u32)(rdi)) ^ ((u32)(r13))));
    zf = ((u32)((((u32)(rdi)) ^ ((u32)(r13)))) == 0); sf = ((u32)((((u32)(rdi)) ^ ((u32)(r13)))) >> (31)) & 1; cf = 0; of = 0;
    r12 = (u64)(r12 + 1);
    r13 = (u64)(u32)(((i32)((u32)(rdi)) * (i32)(0x1000193ULL)));
    rdi = (u64)(u32)(*(u8*)(r12 - 1));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BCEB10;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rdi));
    r8 = (u64)((u64)(&g_rip_142834820));
    r9 = (u64)(u32)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)(0x127ULL);
    rdx = (u64)(u32)(rdi + 0x19);
    rcx = (u64)(u32)(rdi + 0x38);
    rax = F_14020ACA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    rax = (u64)((u64)(&g_rip_1428345F8));
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)(rbx);
    *(u16*)(rdi + 0x10) = (u16)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCEB75;
    rbx = (u64)(((rbx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rbx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCEBAE;
    goto L_141BCEB7A;
    L_141BCEB75:;
    rbx = (u64)(rsp + 0x48);
    L_141BCEB7A:;
    rax = (u64)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x10)))(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(*(u8*)(rsp + 0x40));
    rcx = (u64)(rdi + 0x10);
    r8 = (u64)(*(u16*)(rsp + 0x38));
    rdx = (u64)(*(u16*)(rsp + 0x30));
    rax = F_140A03B30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x20)))(rcx, rdx, r8, r9);
    L_141BCEBAE:;
    rdx = (u64)(rbp + 0x50);
    *(u16*)(rbp + 0x58) = (u16)(rdi);
    rcx = (u64)(r14);
    rax = F_141BD3540_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 0x58);
    rax = F_141BD1DA0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x58));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCEBDD;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    L_141BCEBDD:;
    rcx = (u64)(*(u16*)(rsp + 0x48));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BCEBEF;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BCEC05;
    goto L_141BCEBF4;
    L_141BCEBEF:;
    rcx = (u64)(rsp + 0x48);
    L_141BCEBF4:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_141BD8830_sub_141BCE1C0(rcx, rdx, r8, r9);
    L_141BCEC05:;
    rax = (u64)((u64)(&g_rip_141BDD8F0));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x48);
    rax = F_141BC6E30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x48);
    rdx = (u64)(0x80909d73c000009bULL);
    rcx = (u64)(r14);
    rax = F_141BC7670_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = F_140216650_sub_141BCE1C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141BD8D20));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rsp + 0x70);
    rax = F_141BC6E30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x70);
    rdx = (u64)(0x2b34597bc0000001ULL);
    rcx = (u64)(r14);
    rax = F_141BC7170_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x70);
    rax = F_140216650_sub_141BCE1C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141BD8E80));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x68);
    rax = F_141BC6E30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x68);
    rdx = (u64)(0x2b34597bc0000002ULL);
    rcx = (u64)(r14);
    rax = F_141BC72B0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x68);
    rax = F_140216650_sub_141BCE1C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141BDA320));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x40);
    rax = F_141BC6E30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x40);
    rdx = (u64)(0x2b34597bc0000003ULL);
    rcx = (u64)(r14);
    rax = F_141BC73F0_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x40);
    rax = F_140216650_sub_141BCE1C0(rcx, rdx, r8, r9);
    rax = (u64)((u64)(&g_rip_141BDA450));
    *(u16*)(rsp + 0x40) = (u16)(r15);
    rdx = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rcx = (u64)(rbp - 0x18);
    rax = F_141BC6E30_sub_141BCE1C0(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x18);
    rdx = (u64)(0x2b34597bc0000004ULL);
    rcx = (u64)(r14);
    rax = F_141BC7530_sub_141BCE1C0(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x18);
    rax = F_140216650_sub_141BCE1C0(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x168));
    rax = (u64)((u64)(&g_rip_141BD7B10));
    *(u16*)(&g_rip_142F2EE38) = (u16)(rax);
    rax = (u64)(r15);
    rsp = (u64)(((rsp) + (0x110ULL)));
    zf = ((u64)(((rsp) + (0x110ULL))) == 0); sf = ((u64)(((rsp) + (0x110ULL))) >> (63)) & 1; cf = 0; of = 0;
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

u64 sub_141BD297D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)((((u8)(*(u8*)(rdi)) >> ((0x57ULL) & 7)) | ((u8)(*(u8*)(rdi)) << ((8 - ((0x57ULL) & 7)) & 7))));
    rsp = rbp; rbp = *(u64*)rsp; rsp += 8;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141BD298D;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141BD29A5;
    L_141BD298D:;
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
    L_141BD29A5:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141BD29BA;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141BE6AE0_sub_141BD297D(rcx, rdx, r8, r9);
    L_141BD29BA:;
    rax = (u64)(rdi + 0x10);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BD321B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 0x54) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x64) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x74) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x84) = (u16)(rax);
    rax = (u64)(rdi + 0x38);
    *(u16*)(rdi + 0x20) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x18) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x28) = (u16)(rbp);
    *(u16*)(rdi + 0x30) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rdi + 0x78);
    *(u16*)(rdi + 0x60) = (u16)(rax);
    *(u16*)(rdi + 0x48) = (u16)(rbp);
    *(u16*)(rdi + 0x50) = (u16)(rbp);
    *(u16*)(rdi + 0x58) = (u16)((u32)(rbp));
    *(u16*)(rdi + 0x68) = (u16)(rbp);
    *(u16*)(rdi + 0x70) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rbp));
    *(u16*)(rdi + 0x88) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    xmm[0] = (u64)(0);
    *(u16*)(rsi) = (u16)(rdi);
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141BD328E;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141BD32A3;
    L_141BD328E:;
    rax = (u64)(rcx);
    rcx = (u64)(u32)((((u32)(rcx)) & (1ULL)));
    zf = ((u32)((((u32)(rcx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141BD32A3:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141BD32B2;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141BD32CA;
    L_141BD32B2:;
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
    L_141BD32CA:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(rbx + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141BD32DF;
    rdx = (u64)(((rdx) + (rdx)));
    zf = ((u64)(((rdx) + (rdx))) == 0); sf = ((u64)(((rdx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141BE62E0_sub_141BD321B(rcx, rdx, r8, r9);
    L_141BD32DF:;
    rax = (u64)(rdi + 0x10);
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rax = (u64)(((rax) + (0x10ULL)));
    zf = ((u64)(((rax) + (0x10ULL))) == 0); sf = ((u64)(((rax) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD3407(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x34) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x44) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x54) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x64) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x74) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x84) = (u16)(xmm[0]);
    *(u16*)(rbx + 0x94) = (u16)(xmm[0]);
    *(u16*)(rbx + 0xa4) = (u16)(rax);
    *(u16*)(rbx + 0xac) = (u16)((u32)(rax));
    rax = (u64)(rbx + 0x30);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x20) = (u16)(rbp);
    *(u16*)(rbx + 0x28) = (u16)(rcx);
    *(u8*)(rax) = (u8)((u8)(rbp));
    rax = (u64)(rbx + 0xa0);
    *(u16*)(rbx + 0x88) = (u16)(rax);
    *(u16*)(rbx + 0x40) = (u16)(rbp);
    *(u16*)(rbx + 0x48) = (u16)(rbp);
    *(u16*)(rbx + 0x50) = (u16)(rbp);
    *(u16*)(rbx + 0x58) = (u16)(rbp);
    *(u16*)(rbx + 0x60) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x68) = (u16)(rbp);
    *(u16*)(rbx + 0x70) = (u16)((u32)(rbp));
    *(u16*)(rbx + 0x74) = (u16)((u16)(rbp));
    *(u8*)(rbx + 0x76) = (u8)((u8)(rbp));
    *(u16*)(rbx + 0x78) = (u16)(rbp);
    *(u16*)(rbx + 0x80) = (u16)((u32)(rbp));
    return rax;
}

u64 sub_141BD4864(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (sf) goto L_141BD486F;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    goto L_141BD4887;
    L_141BD486F:;
    rax = (u64)(rcx);
    rdx = (u64)(rcx);
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (rax)));
    zf = ((u64)(((rdx) | (rax))) == 0); sf = ((u64)(((rdx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141BD4887:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(&g_rip_142BCBAF0)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141BD48A4;
    rdx = (u64)(rcx + rcx);
    rcx = (u64)((u64)(&g_rip_142BCBAD8));
    rax = F_141BE66A0_sub_141BD4864(rcx, rdx, r8, r9);
    L_141BD48A4:;
    r14 = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rdi + 0xc) = (u16)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BD8540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u64)(&g_rip_142834D28));
    xmm[0] = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rcx + 0x18));
    *(u16*)(rdx + 0x18) = (u16)(xmm[1]);
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(rdx);
    return rax;
}

u64 sub_141BDA720(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x50) = (u16)(r8);
    *(u16*)(rbp - 0x48) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDA759;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDA759;
    L_141BDA740:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDA755;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDA740;
    L_141BDA755:;
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    L_141BDA759:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x58));
    xmm[1] = (u64)(*(u16*)(rbp - 0x48));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    goto L_141BDA788;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x40) = (u16)(rcx);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x30));
    L_141BDA788:;
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDA80A;
    rsi = (u64)(*(u16*)(rbp - 0x30));
    rbx = (u64)(*(u16*)(rbp - 0x38));
    rdi = (u64)(*(u16*)(rbp - 0x40));
    L_141BDA7B0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    if (zf) goto L_141BDA7C9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDA7C9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x60);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDA85B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDA7EB;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDA7B0;
    L_141BDA7EB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDA805;
    L_141BDA7F4:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDA7B0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDA7F4;
    L_141BDA805:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDA7B0;
    L_141BDA80A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDA81C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDA81C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDA82E:;
    rcx = (u64)(rbp - 0x28);
    rax = F_141E919D0_sub_141BDA720(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDA85B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDA82E;
    return rax;
}

u64 sub_141BDAAA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDABAA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAB0C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAAF9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDAAF9;
    L_141BDAAE0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAAF5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDAAE0;
    L_141BDAAF5:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDAAF9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x39));
    goto L_141BDAB28;
    L_141BDAB0C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x39) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x29));
    L_141BDAB28:;
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDABAA;
    rsi = (u64)(*(u16*)(rbp - 0x29));
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rdi = (u64)(*(u16*)(rbp - 0x39));
    L_141BDAB50:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 9) = (u16)(rax);
    if (zf) goto L_141BDAB69;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDAB69:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDABFB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAB8B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAB50;
    L_141BDAB8B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDABA5;
    L_141BDAB94:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAB50;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDAB94;
    L_141BDABA5:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAB50;
    L_141BDABAA:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDABBC;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDABBC:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDABCE:;
    rcx = (u64)(rbp + 7);
    rax = F_141E78AE0_sub_141BDAAA0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDABFB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDABCE;
    return rax;
}

u64 sub_141BDAC70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAD7A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDACDC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDACC9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDACC9;
    L_141BDACB0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDACC5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDACB0;
    L_141BDACC5:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDACC9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x39));
    goto L_141BDACF8;
    L_141BDACDC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x39) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x29));
    L_141BDACF8:;
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAD7A;
    rsi = (u64)(*(u16*)(rbp - 0x29));
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rdi = (u64)(*(u16*)(rbp - 0x39));
    L_141BDAD20:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 9) = (u16)(rax);
    if (zf) goto L_141BDAD39;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDAD39:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDADCB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAD5B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAD20;
    L_141BDAD5B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDAD75;
    L_141BDAD64:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAD20;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDAD64;
    L_141BDAD75:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAD20;
    L_141BDAD7A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDAD8C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDAD8C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDAD9E:;
    rcx = (u64)(rbp + 7);
    rax = F_141E78B70_sub_141BDAC70(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDADCB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDAD9E;
    return rax;
}

u64 sub_141BDAE40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAF4A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAEAC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAE99;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDAE99;
    L_141BDAE80:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAE95;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDAE80;
    L_141BDAE95:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDAE99:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x39));
    goto L_141BDAEC8;
    L_141BDAEAC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x39) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x29));
    L_141BDAEC8:;
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAF4A;
    rsi = (u64)(*(u16*)(rbp - 0x29));
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rdi = (u64)(*(u16*)(rbp - 0x39));
    L_141BDAEF0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 9) = (u16)(rax);
    if (zf) goto L_141BDAF09;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDAF09:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAF9B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDAF2B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAEF0;
    L_141BDAF2B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDAF45;
    L_141BDAF34:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAEF0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDAF34;
    L_141BDAF45:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDAEF0;
    L_141BDAF4A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDAF5C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDAF5C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDAF6E:;
    rcx = (u64)(rbp + 7);
    rax = F_141E78C00_sub_141BDAE40(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDAF9B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDAF6E;
    return rax;
}

u64 sub_141BDB010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB11A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB07C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB069;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB069;
    L_141BDB050:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB065;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB050;
    L_141BDB065:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDB069:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x39));
    goto L_141BDB098;
    L_141BDB07C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x39) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x29));
    L_141BDB098:;
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB11A;
    rsi = (u64)(*(u16*)(rbp - 0x29));
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rdi = (u64)(*(u16*)(rbp - 0x39));
    L_141BDB0C0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 9) = (u16)(rax);
    if (zf) goto L_141BDB0D9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB0D9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB16B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB0FB;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB0C0;
    L_141BDB0FB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB115;
    L_141BDB104:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB0C0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB104;
    L_141BDB115:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB0C0;
    L_141BDB11A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDB12C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB12C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDB13E:;
    rcx = (u64)(rbp + 7);
    rax = F_141E78C90_sub_141BDB010(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDB16B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDB13E;
    return rax;
}

u64 sub_141BDB1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141BDB2EA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB24C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x58) = (u16)(rcx);
    *(u16*)(rbp - 0x50) = (u16)(r8);
    *(u16*)(rbp - 0x48) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB239;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB239;
    L_141BDB220:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB235;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB220;
    L_141BDB235:;
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    L_141BDB239:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x58));
    xmm[1] = (u64)(*(u16*)(rbp - 0x48));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    goto L_141BDB268;
    L_141BDB24C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x40) = (u16)(rcx);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x30));
    L_141BDB268:;
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB2EA;
    rsi = (u64)(*(u16*)(rbp - 0x30));
    rbx = (u64)(*(u16*)(rbp - 0x38));
    rdi = (u64)(*(u16*)(rbp - 0x40));
    L_141BDB290:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    if (zf) goto L_141BDB2A9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB2A9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x60);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB33B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB2CB;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB290;
    L_141BDB2CB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB2E5;
    L_141BDB2D4:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB290;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB2D4;
    L_141BDB2E5:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB290;
    L_141BDB2EA:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDB2FC;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB2FC:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDB30E:;
    rcx = (u64)(rbp - 0x28);
    rax = F_141E91A90_sub_141BDB1E0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDB33B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDB30E;
    return rax;
}

u64 sub_141BDB3B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB4BA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB41C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB409;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB409;
    L_141BDB3F0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB405;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB3F0;
    L_141BDB405:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDB409:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 9));
    goto L_141BDB438;
    L_141BDB41C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 9) = (u16)(rcx);
    *(u16*)(rbp - 1) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbp + 7) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp + 7));
    L_141BDB438:;
    *(u16*)(rbp + 7) = (u16)(xmm[1]);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB4BA;
    rsi = (u64)(*(u16*)(rbp + 7));
    rbx = (u64)(*(u16*)(rbp - 1));
    rdi = (u64)(*(u16*)(rbp - 9));
    L_141BDB460:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    if (zf) goto L_141BDB479;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB479:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x29);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB50B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB49B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB460;
    L_141BDB49B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB4B5;
    L_141BDB4A4:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB460;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB4A4;
    L_141BDB4B5:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB460;
    L_141BDB4BA:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDB4CC;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB4CC:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDB4DE:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E91AF0_sub_141BDB3B0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDB50B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDB4DE;
    return rax;
}

u64 sub_141BDB580(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB68A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB5EC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB5D9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB5D9;
    L_141BDB5C0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB5D5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB5C0;
    L_141BDB5D5:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDB5D9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 9));
    goto L_141BDB608;
    L_141BDB5EC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 9) = (u16)(rcx);
    *(u16*)(rbp - 1) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbp + 7) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp + 7));
    L_141BDB608:;
    *(u16*)(rbp + 7) = (u16)(xmm[1]);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB68A;
    rsi = (u64)(*(u16*)(rbp + 7));
    rbx = (u64)(*(u16*)(rbp - 1));
    rdi = (u64)(*(u16*)(rbp - 9));
    L_141BDB630:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    if (zf) goto L_141BDB649;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB649:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x29);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB6DB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB66B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB630;
    L_141BDB66B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB685;
    L_141BDB674:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB630;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB674;
    L_141BDB685:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB630;
    L_141BDB68A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDB69C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB69C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDB6AE:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E78D20_sub_141BDB580(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDB6DB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDB6AE;
    return rax;
}

u64 sub_141BDB750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB85A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB7BC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB7A9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB7A9;
    L_141BDB790:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB7A5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB790;
    L_141BDB7A5:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDB7A9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 9));
    goto L_141BDB7D8;
    L_141BDB7BC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 9) = (u16)(rcx);
    *(u16*)(rbp - 1) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbp + 7) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp + 7));
    L_141BDB7D8:;
    *(u16*)(rbp + 7) = (u16)(xmm[1]);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB85A;
    rsi = (u64)(*(u16*)(rbp + 7));
    rbx = (u64)(*(u16*)(rbp - 1));
    rdi = (u64)(*(u16*)(rbp - 9));
    L_141BDB800:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    if (zf) goto L_141BDB819;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB819:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x29);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB8AB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB83B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB800;
    L_141BDB83B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB855;
    L_141BDB844:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB800;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB844;
    L_141BDB855:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB800;
    L_141BDB85A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDB86C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB86C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDB87E:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E78D80_sub_141BDB750(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDB8AB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDB87E;
    return rax;
}

u64 sub_141BDB920(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBA2A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDB98C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB979;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDB979;
    L_141BDB960:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB975;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDB960;
    L_141BDB975:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDB979:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 9));
    goto L_141BDB9A8;
    L_141BDB98C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 9) = (u16)(rcx);
    *(u16*)(rbp - 1) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbp + 7) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp + 7));
    L_141BDB9A8:;
    *(u16*)(rbp + 7) = (u16)(xmm[1]);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBA2A;
    rsi = (u64)(*(u16*)(rbp + 7));
    rbx = (u64)(*(u16*)(rbp - 1));
    rdi = (u64)(*(u16*)(rbp - 9));
    L_141BDB9D0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    if (zf) goto L_141BDB9E9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDB9E9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x29);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBA7B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBA0B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB9D0;
    L_141BDBA0B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDBA25;
    L_141BDBA14:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB9D0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDBA14;
    L_141BDBA25:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDB9D0;
    L_141BDBA2A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDBA3C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDBA3C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDBA4E:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E78DE0_sub_141BDB920(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDBA7B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDBA4E;
    return rax;
}

u64 sub_141BDBAF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBBFA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBB5C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBB49;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDBB49;
    L_141BDBB30:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBB45;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDBB30;
    L_141BDBB45:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDBB49:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x39));
    goto L_141BDBB78;
    L_141BDBB5C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x39) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x29));
    L_141BDBB78:;
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBBFA;
    rsi = (u64)(*(u16*)(rbp - 0x29));
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rdi = (u64)(*(u16*)(rbp - 0x39));
    L_141BDBBA0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 9) = (u16)(rax);
    if (zf) goto L_141BDBBB9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDBBB9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBC4B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBBDB;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBBA0;
    L_141BDBBDB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDBBF5;
    L_141BDBBE4:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBBA0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDBBE4;
    L_141BDBBF5:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBBA0;
    L_141BDBBFA:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDBC0C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDBC0C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDBC1E:;
    rcx = (u64)(rbp + 7);
    rax = F_141E78E40_sub_141BDBAF0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDBC4B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDBC1E;
    return rax;
}

u64 sub_141BDBCC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBDCA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBD2C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    *(u16*)(rbp - 9) = (u16)(r8);
    *(u16*)(rbp - 1) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBD19;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 9) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDBD19;
    L_141BDBD00:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBD15;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDBD00;
    L_141BDBD15:;
    *(u16*)(rbp - 9) = (u16)(rcx);
    L_141BDBD19:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    xmm[1] = (u64)(*(u16*)(rbp - 1));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x29));
    goto L_141BDBD48;
    L_141BDBD2C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x19));
    L_141BDBD48:;
    *(u16*)(rbp - 0x19) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBDCA;
    rsi = (u64)(*(u16*)(rbp - 0x19));
    rbx = (u64)(*(u16*)(rbp - 0x21));
    rdi = (u64)(*(u16*)(rbp - 0x29));
    L_141BDBD70:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp + 7) = (u16)(rax);
    if (zf) goto L_141BDBD89;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDBD89:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp + 7);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBE1B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBDAB;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBD70;
    L_141BDBDAB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDBDC5;
    L_141BDBDB4:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBD70;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDBDB4;
    L_141BDBDC5:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBD70;
    L_141BDBDCA:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDBDDC;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDBDDC:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDBDEE:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E78ED0_sub_141BDBCC0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDBE1B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDBDEE;
    return rax;
}

u64 sub_141BDBE90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBF9A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBEFC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    *(u16*)(rbp - 9) = (u16)(r8);
    *(u16*)(rbp - 1) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBEE9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 9) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDBEE9;
    L_141BDBED0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBEE5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDBED0;
    L_141BDBEE5:;
    *(u16*)(rbp - 9) = (u16)(rcx);
    L_141BDBEE9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    xmm[1] = (u64)(*(u16*)(rbp - 1));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x29));
    goto L_141BDBF18;
    L_141BDBEFC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x19));
    L_141BDBF18:;
    *(u16*)(rbp - 0x19) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBF9A;
    rsi = (u64)(*(u16*)(rbp - 0x19));
    rbx = (u64)(*(u16*)(rbp - 0x21));
    rdi = (u64)(*(u16*)(rbp - 0x29));
    L_141BDBF40:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp + 7) = (u16)(rax);
    if (zf) goto L_141BDBF59;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDBF59:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp + 7);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBFEB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDBF7B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBF40;
    L_141BDBF7B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDBF95;
    L_141BDBF84:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBF40;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDBF84;
    L_141BDBF95:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDBF40;
    L_141BDBF9A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDBFAC;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDBFAC:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDBFBE:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E78F30_sub_141BDBE90(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDBFEB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDBFBE;
    return rax;
}

u64 sub_141BDC060(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC16A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC0CC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC0B9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC0B9;
    L_141BDC0A0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC0B5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC0A0;
    L_141BDC0B5:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDC0B9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 9));
    goto L_141BDC0E8;
    L_141BDC0CC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 9) = (u16)(rcx);
    *(u16*)(rbp - 1) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 9));
    *(u16*)(rbp + 7) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp + 7));
    L_141BDC0E8:;
    *(u16*)(rbp + 7) = (u16)(xmm[1]);
    *(u16*)(rbp - 9) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC16A;
    rsi = (u64)(*(u16*)(rbp + 7));
    rbx = (u64)(*(u16*)(rbp - 1));
    rdi = (u64)(*(u16*)(rbp - 9));
    L_141BDC110:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    if (zf) goto L_141BDC129;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC129:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x29);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC1BB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC14B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC110;
    L_141BDC14B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC165;
    L_141BDC154:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC110;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC154;
    L_141BDC165:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC110;
    L_141BDC16A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDC17C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC17C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDC18E:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E78F90_sub_141BDC060(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDC1BB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDC18E;
    return rax;
}

u64 sub_141BDC230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC33A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC29C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    *(u16*)(rbp - 9) = (u16)(r8);
    *(u16*)(rbp - 1) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC289;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 9) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC289;
    L_141BDC270:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC285;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC270;
    L_141BDC285:;
    *(u16*)(rbp - 9) = (u16)(rcx);
    L_141BDC289:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    xmm[1] = (u64)(*(u16*)(rbp - 1));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x29));
    goto L_141BDC2B8;
    L_141BDC29C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x19));
    L_141BDC2B8:;
    *(u16*)(rbp - 0x19) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC33A;
    rsi = (u64)(*(u16*)(rbp - 0x19));
    rbx = (u64)(*(u16*)(rbp - 0x21));
    rdi = (u64)(*(u16*)(rbp - 0x29));
    L_141BDC2E0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp + 7) = (u16)(rax);
    if (zf) goto L_141BDC2F9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC2F9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp + 7);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC38B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC31B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC2E0;
    L_141BDC31B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC335;
    L_141BDC324:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC2E0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC324;
    L_141BDC335:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC2E0;
    L_141BDC33A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDC34C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC34C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDC35E:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E78FE0_sub_141BDC230(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDC38B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDC35E;
    return rax;
}

u64 sub_141BDC400(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC50A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC46C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x31) = (u16)(rcx);
    *(u16*)(rbp - 0x29) = (u16)(r8);
    *(u16*)(rbp - 0x21) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC459;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC459;
    L_141BDC440:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x31) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC455;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC440;
    L_141BDC455:;
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    L_141BDC459:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x31));
    xmm[1] = (u64)(*(u16*)(rbp - 0x21));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x49));
    goto L_141BDC488;
    L_141BDC46C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x49) = (u16)(rcx);
    *(u16*)(rbp - 0x41) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x39));
    L_141BDC488:;
    *(u16*)(rbp - 0x39) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC50A;
    rsi = (u64)(*(u16*)(rbp - 0x39));
    rbx = (u64)(*(u16*)(rbp - 0x41));
    rdi = (u64)(*(u16*)(rbp - 0x49));
    L_141BDC4B0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    if (zf) goto L_141BDC4C9;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC4C9:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp - 9);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x19);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC55B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC4EB;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC4B0;
    L_141BDC4EB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC505;
    L_141BDC4F4:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC4B0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC4F4;
    L_141BDC505:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC4B0;
    L_141BDC50A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDC51C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC51C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp - 9);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDC52E:;
    rcx = (u64)(rbp - 9);
    rax = F_141E79040_sub_141BDC400(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDC55B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDC52E;
    return rax;
}

u64 sub_141BDC5D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC6DA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC63C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x11) = (u16)(rcx);
    *(u16*)(rbp - 9) = (u16)(r8);
    *(u16*)(rbp - 1) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC629;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 9) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC629;
    L_141BDC610:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x11) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC625;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC610;
    L_141BDC625:;
    *(u16*)(rbp - 9) = (u16)(rcx);
    L_141BDC629:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x11));
    xmm[1] = (u64)(*(u16*)(rbp - 1));
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x29));
    goto L_141BDC658;
    L_141BDC63C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    *(u16*)(rbp - 0x21) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x29));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x19));
    L_141BDC658:;
    *(u16*)(rbp - 0x19) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x29) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC6DA;
    rsi = (u64)(*(u16*)(rbp - 0x19));
    rbx = (u64)(*(u16*)(rbp - 0x21));
    rdi = (u64)(*(u16*)(rbp - 0x29));
    L_141BDC680:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp + 7) = (u16)(rax);
    if (zf) goto L_141BDC699;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC699:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rdx = (u64)(rbp + 7);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC72B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC6BB;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC680;
    L_141BDC6BB:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC6D5;
    L_141BDC6C4:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC680;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC6C4;
    L_141BDC6D5:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC680;
    L_141BDC6DA:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDC6EC;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC6EC:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 0xf);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDC6FE:;
    rcx = (u64)(rbp + 0xf);
    rax = F_141E790D0_sub_141BDC5D0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDC72B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDC6FE;
    return rax;
}

u64 sub_141BDC7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC8AA;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC80C;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x31) = (u16)(rcx);
    *(u16*)(rbp - 0x29) = (u16)(r8);
    *(u16*)(rbp - 0x21) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC7F9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC7F9;
    L_141BDC7E0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x31) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC7F5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC7E0;
    L_141BDC7F5:;
    *(u16*)(rbp - 0x29) = (u16)(rcx);
    L_141BDC7F9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x31));
    xmm[1] = (u64)(*(u16*)(rbp - 0x21));
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x49));
    goto L_141BDC828;
    L_141BDC80C:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x49) = (u16)(rcx);
    *(u16*)(rbp - 0x41) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x49));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x39));
    L_141BDC828:;
    *(u16*)(rbp - 0x39) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x49) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC8AA;
    rsi = (u64)(*(u16*)(rbp - 0x39));
    rbx = (u64)(*(u16*)(rbp - 0x41));
    rdi = (u64)(*(u16*)(rbp - 0x49));
    L_141BDC850:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x19) = (u16)(rax);
    if (zf) goto L_141BDC869;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC869:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp - 9);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x19);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC8FB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC88B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC850;
    L_141BDC88B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC8A5;
    L_141BDC894:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC850;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC894;
    L_141BDC8A5:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC850;
    L_141BDC8AA:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDC8BC;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDC8BC:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp - 9);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDC8CE:;
    rcx = (u64)(rbp - 9);
    rax = F_141E79140_sub_141BDC7A0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDC8FB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDC8CE;
    return rax;
}

u64 sub_141BDC970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + rdi + 0x77)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDCA7A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDC9DC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x21) = (u16)(rcx);
    *(u16*)(rbp - 0x19) = (u16)(r8);
    *(u16*)(rbp - 0x11) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC9C9;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDC9C9;
    L_141BDC9B0:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x21) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDC9C5;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDC9B0;
    L_141BDC9C5:;
    *(u16*)(rbp - 0x19) = (u16)(rcx);
    L_141BDC9C9:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x21));
    xmm[1] = (u64)(*(u16*)(rbp - 0x11));
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x39));
    goto L_141BDC9F8;
    L_141BDC9DC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x39) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x39));
    *(u16*)(rbp - 0x29) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x29));
    L_141BDC9F8:;
    *(u16*)(rbp - 0x29) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x39) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDCA7A;
    rsi = (u64)(*(u16*)(rbp - 0x29));
    rbx = (u64)(*(u16*)(rbp - 0x31));
    rdi = (u64)(*(u16*)(rbp - 0x39));
    L_141BDCA20:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 9) = (u16)(rax);
    if (zf) goto L_141BDCA39;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDCA39:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 9);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDCACB;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDCA5B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDCA20;
    L_141BDCA5B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDCA75;
    L_141BDCA64:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDCA20;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDCA64;
    L_141BDCA75:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDCA20;
    L_141BDCA7A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDCA8C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDCA8C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp + 7);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDCA9E:;
    rcx = (u64)(rbp + 7);
    rax = F_141E791E0_sub_141BDC970(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xa0);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDCACB:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDCA9E;
    return rax;
}

u64 sub_141BDCB40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rdi + 0x10)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141BDCC4A;
    r8 = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDCBAC;
    rcx = (u64)(*(u16*)(r8));
    rdx = (u64)(r8 + rax*8);
    *(u16*)(rbp - 0x58) = (u16)(rcx);
    *(u16*)(rbp - 0x50) = (u16)(r8);
    *(u16*)(rbp - 0x48) = (u16)(rdx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDCB99;
    rcx = (u64)(r8 + 8);
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDCB99;
    L_141BDCB80:;
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbp - 0x58) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDCB95;
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDCB80;
    L_141BDCB95:;
    *(u16*)(rbp - 0x50) = (u16)(rcx);
    L_141BDCB99:;
    xmm[0] = (u64)(*(u16*)(rbp - 0x58));
    xmm[1] = (u64)(*(u16*)(rbp - 0x48));
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    rcx = (u64)(*(u16*)(rbp - 0x40));
    goto L_141BDCBC8;
    L_141BDCBAC:;
    rax = (u64)(((rax) << (3ULL)));
    zf = ((u64)(((rax) << (3ULL))) == 0); sf = ((u64)(((rax) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    *(u16*)(rbp - 0x40) = (u16)(rcx);
    *(u16*)(rbp - 0x38) = (u16)(rax);
    xmm[0] = (u64)(*(u16*)(rbp - 0x40));
    *(u16*)(rbp - 0x30) = (u16)(rax);
    xmm[1] = (u64)(*(u16*)(rbp - 0x30));
    L_141BDCBC8:;
    *(u16*)(rbp - 0x30) = (u16)(xmm[1]);
    *(u16*)(rbp - 0x40) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDCC4A;
    rsi = (u64)(*(u16*)(rbp - 0x30));
    rbx = (u64)(*(u16*)(rbp - 0x38));
    rdi = (u64)(*(u16*)(rbp - 0x40));
    L_141BDCBF0:;
    { u8 _r = (u8)(*(u8*)(rdi + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(rdi + 0x10);
    rax = (u64)(*(u16*)(r15 + 8));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    if (zf) goto L_141BDCC09;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDCC09:;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(r12);
    rdx = (u64)(rbp - 0x60);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 8)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDCC9B;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDCC2B;
    rdi = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDCBF0;
    L_141BDCC2B:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BDCC45;
    L_141BDCC34:;
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDCBF0;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BDCC34;
    L_141BDCC45:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BDCBF0;
    L_141BDCC4A:;
    { u8 _r = (u8)(*(u8*)(r15 + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rcx = (u64)(r15 + 0x10);
    if (zf) goto L_141BDCC5C;
    rcx = (u64)(*(u16*)(rcx));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141BDCC5C:;
    r10 = (u64)(*(u16*)(rcx));
    rdx = (u64)(r15 + 8);
    r9 = (u64)(rbp - 0x28);
    r8 = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 8)))(rcx, rdx, r8, r9);
    L_141BDCC6E:;
    rcx = (u64)(rbp - 0x28);
    rax = F_141E79320_sub_141BDCB40(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x80);
    rax = (u64)(u32)((u32)(r14));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141BDCC9B:;
    r14 = (u64)(u32)(0x80000141ULL);
    goto L_141BDCC6E;
    return rax;
}

u64 sub_141BDE450(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    cf = 1;
    rax = F_141E789A0_sub_141BDE450(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x50);
    rax = F_141BD4B00_sub_141BDE450(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rdi + 0x20));
    rcx = (u64)(rsi);
    rax = F_141BDE7B0_sub_141BDE450(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BDE48F;
    rbx = (u64)(*(u16*)(rsi + 0x10));
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(rdi);
    rax = F_141E789A0_sub_141BDE450(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rcx = (u64)(rbx + 0x28);
    rax = F_141BD4B00_sub_141BDE450(rcx, rdx, r8, r9);
    L_141BDE48F:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE33D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141E03020_sub_141BE33D0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x50)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x50)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE3443;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r10 = (u64)((u64)(&g_rip_142834421));
    rax = (u64)(u32)(0x44ULL);
    L_141BE3400:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE3400;
    r8 = (u64)((u64)(&g_rip_142834420));
    *(u16*)(rsp + 0x20) = (u16)(0x2071ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141BE33D0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE343E;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BE33D0(rcx, rdx, r8, r9);
    L_141BE343E:;
    *(u16*)(rsp + 0x58) = (u16)(rax);
    L_141BE3443:;
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BE33D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x18));
    rax = (u64)((u64)(&g_rip_1428349F8));
    *(u16*)(rsp + 0x50) = (u16)(((*(u16*)(rsp + 0x50)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x50)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x50)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(rsp + 0x68);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    r8 = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x38) = (u16)(rbx);
    rdx = (u64)(0xe273de0e40000001ULL);
    xmm[0] = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rsp + 0x70) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rax = F_141BC93B0_sub_141BE33D0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE34AC;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BE34DD;
    goto L_141BE34B1;
    L_141BE34AC:;
    rcx = (u64)(rsp + 0x68);
    L_141BE34B1:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x68));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE34D4;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE33D0(rcx, rdx, r8, r9);
    L_141BE34D4:;
    *(u16*)(rsp + 0x68) = (u16)(1ULL);
    L_141BE34DD:;
    rcx = (u64)(rsp + 0x40);
    rax = F_141E05030_sub_141BE33D0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x90);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE36B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rbp = (u64)(rsp - 0x47);
    rsp = (u64)(((rsp) - (0xb0ULL)));
    zf = ((u64)(rsp) == (u64)(0xb0ULL)); cf = ((u64)(rsp) < (u64)(0xb0ULL)); sf = ((u64)(((rsp) - (0xb0ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(rcx);
    rdi = (u64)(r9);
    rcx = (u64)(rbp - 0x11);
    rbx = (u64)(r8);
    r14 = (u64)(rdx);
    rax = F_141E030C0_sub_141BE36B0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp + 7));
    *(u16*)(rbp - 1) = (u16)(((*(u16*)(rbp - 1)) | (1ULL)));
    zf = ((u16)(((*(u16*)(rbp - 1)) | (1ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 1)) | (1ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE3742;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    r10 = (u64)((u64)(&g_rip_142834421));
    rax = (u64)(u32)(0x44ULL);
    L_141BE3700:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    r10 = (u64)(r10 + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(r10 - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE3700;
    r8 = (u64)((u64)(&g_rip_142834420));
    *(u16*)(rsp + 0x20) = (u16)(0x3256ULL);
    rdx = (u64)(u32)(rax + 0xb);
    rcx = (u64)(u32)(rax + 0x28);
    rax = F_140209CE0_sub_141BE36B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE373E;
    rcx = (u64)(rax);
    rax = F_141D8F9C0_sub_141BE36B0(rcx, rdx, r8, r9);
    L_141BE373E:;
    *(u16*)(rbp + 7) = (u16)(rax);
    L_141BE3742:;
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rax = F_141D8FBA0_sub_141BE36B0(rcx, rdx, r8, r9);
    *(u16*)(rbp - 1) = (u16)(((*(u16*)(rbp - 1)) | (2ULL)));
    zf = ((u16)(((*(u16*)(rbp - 1)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 1)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp + 0x67);
    rcx = (u64)(rbp + 0x17);
    *(u16*)(rbp + 0xf) = (u16)(rbx);
    *(u16*)(rbp + 0x67) = (u16)(rdi);
    rax = F_141BD5D30_sub_141BE36B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rdx = (u64)(rbx);
    rax = F_141BEC000_sub_141BE36B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BE377E;
    rbx = (rbx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141BE380B;
    L_141BE377E:;
    rdx = (u64)(rdi);
    rcx = (u64)(rax);
    rax = F_141BED280_sub_141BE36B0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x18));
    rax = (u64)((u64)(&g_rip_142834F38));
    *(u16*)(rbp + 0x27) = (u16)(rbx);
    r9 = (u64)(rbp - 0x39);
    *(u16*)(rbp + 0x2f) = (u16)(rdi);
    r8 = (u64)(rbp - 0x11);
    xmm[0] = (u64)(*(u16*)(rbp + 0x27));
    rdx = (u64)(0xe273de0e40000064ULL);
    *(u16*)(rbp + 0x37) = (u16)(rsi);
    xmm[1] = (u64)(*(u16*)(rbp + 0x37));
    *(u16*)(rbp - 0x31) = (u16)(xmm[0]);
    *(u16*)(rbp - 0x39) = (u16)(rax);
    *(u16*)(rbp - 0x21) = (u16)(xmm[1]);
    rax = F_142541590_sub_141BE36B0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (rbx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE37E4;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_141BE380B;
    goto L_141BE37E8;
    L_141BE37E4:;
    rcx = (u64)(rbp - 0x39);
    L_141BE37E8:;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbp - 0x39)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BE380B;
    rcx = (u64)(*(u16*)(rbp - 0x39));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BE36B0(rcx, rdx, r8, r9);
    L_141BE380B:;
    rcx = (u64)(rbp - 0x11);
    rax = F_141E05080_sub_141BE36B0(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0xb0);
    rax = (u64)(u32)((u8)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x28));
    rsi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141BE66D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(((rax) | (rcx)));
    zf = ((u64)(((rax) | (rcx))) == 0); sf = ((u64)(((rax) | (rcx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    return rax;
}

u64 sub_141BEE010(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5e) = (u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5e)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) - (*(u8*)(rax + 0x22c653b3))));
    zf = ((u8)((u8)(rbx)) == (u8)(*(u8*)(rax + 0x22c653b3))); cf = ((u8)((u8)(rbx)) < (u8)(*(u8*)(rax + 0x22c653b3))); sf = ((u8)((((u8)(rbx)) - (*(u8*)(rax + 0x22c653b3)))) >> (7)) & 1; of = 0;
    r8 = (r8 & ~0xFFULL) | (u8)(0x2dULL);
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) | (*(u8*)(&g_rip_16AAB636C))));
    zf = ((u8)((((u8)(rbx)) | (*(u8*)(&g_rip_16AAB636C)))) == 0); sf = ((u8)((((u8)(rbx)) | (*(u8*)(&g_rip_16AAB636C)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141BEE03D;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141BEE052;
    L_141BEE03D:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141BEE052:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141BEE061;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    goto L_141BEE079;
    L_141BEE061:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141BEE079:;
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141BEE097;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r9);
    rax = F_141BEEFF0_sub_141BEE010(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141BEE097:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141BEE0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x10));
    r9 = (u64)(rcx);
    r8 = (u64)(*(u16*)(rcx));
    xmm[0] = (u64)(0);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141BEE0BD;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rdx); return *(u32*)&_fr; })());
    goto L_141BEE0D2;
    L_141BEE0BD:;
    rax = (u64)(rdx);
    rdx = (u64)(u32)((((u32)(rdx)) & (1ULL)));
    zf = ((u32)((((u32)(rdx)) & (1ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (rdx)));
    zf = ((u64)(((rax) | (rdx))) == 0); sf = ((u64)(((rax) | (rdx))) >> (63)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(([&](){ float _fr = (float)(long long)(rax); return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[0]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    L_141BEE0D2:;
    xmm[1] = (u64)(0);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141BEE0E1;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(r8); return *(u32*)&_fr; })());
    return F_141BEE0F9_sub_141BEE0A0(rcx, rdx, r8, r9);
    L_141BEE0E1:;
    rax = (u64)(r8);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (1ULL)));
    zf = ((u64)(((rcx) >> (1ULL))) == 0); sf = ((u64)(((rcx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) | (rax)));
    zf = ((u64)(((rcx) | (rax))) == 0); sf = ((u64)(((rcx) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BEE0F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[1] = (u64)(([&](){ float _fr = (float)(long long)(rcx); return *(u32*)&_fr; })());
    xmm[1] = (u64)(([&](){ u32 _ua = (u32)(xmm[1]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[0] = (u64)(([&](){ u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa / _fb; return *(u32*)&_fr; })());
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(*(u16*)(r9 + 0x18)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_141BEE117;
    rdx = (u64)(r8 + r8);
    rcx = (u64)(r9);
    rax = F_141BE6AE0_sub_141BEE0F0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141BEE117:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141BF1F70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rsp + 0x58)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BF1F82;
    rdx = (u64)(rcx + rsi);
    rax = F_1404FEE30_sub_141BF1F70(rcx, rdx, r8, r9);
    goto L_141BF1F8A;
    L_141BF1F82:;
    rdx = (u64)(r14);
    rax = F_1404FEE30_sub_141BF1F70(rcx, rdx, r8, r9);
    L_141BF1F8A:;
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(r15);
    *(u8*)(rax + rdi) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x58) = (u16)(rdi);
    rax = (u64)(*(u16*)(r13 + 0x18));
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = F_141BF2860_sub_141BF1F70(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x7c) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(r12));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF1FD7;
    rcx = (u64)(*(u16*)(rbx + 0x68));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF1FD7;
    rax = (u64)(0x431bde82d7b634dbULL);
    rax = (u64)((u64)rax * (u64)(rcx)); rdx = 0;
    rdx = (u64)(((rdx) >> (0x12ULL)));
    zf = ((u64)(((rdx) >> (0x12ULL))) == 0); sf = ((u64)(((rdx) >> (0x12ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)((u32)(rdx));
    L_141BF1FD7:;
    rax = (u64)(*(u16*)(r15 + 0x40));
    rsi = (u64)(r15 + 0x40);
    rdx = (u64)(*(u16*)(rsi + 0x10));
    rdi = (u64)(rsp + 0x40);
    rcx = (u64)(0x7fffffffffffffffULL);
    rdi = (u64)(((rdi) - (rax)));
    zf = ((u64)(rdi) == (u64)(rax)); cf = ((u64)(rdi) < (u64)(rax)); sf = ((u64)(((rdi) - (rax))) >> (63)) & 1; of = 0;
    rdx = (u64)(((rdx) & (rcx)));
    zf = ((u64)(((rdx) & (rcx))) == 0); sf = ((u64)(((rdx) & (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((long long)(rdi) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rdi) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdi) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rsi + 8));
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141BF2017;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (u64)(rsi);
    rax = F_141BF33C0_sub_141BF1F70(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 8));
    rax = (u64)(*(u16*)(rsi));
    L_141BF2017:;
    rbx = (u64)(rcx);
    rbx = (u64)(((rbx) << (6ULL)));
    zf = ((u64)(((rbx) << (6ULL))) == 0); sf = ((u64)(((rbx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(((rbx) + (rax)));
    zf = ((u64)(((rbx) + (rax))) == 0); sf = ((u64)(((rbx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141BF3A36(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbp - 0x59));
    *(u16*)(rbp + 0x67) = (u16)(xmm[1]);
    return F_141BF3BDD_sub_141BF3A36(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r14));
    return rax;
}

u64 sub_141BF3A46(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r14 + 8));
    *(u16*)(rbp - 0x51) = (u16)(rbx);
    *(u16*)(rbp - 0x49) = (u16)(rdi);
    rdx = (u64)(rax + rcx*8);
    *(u16*)(rbp - 0x41) = (u16)(rdx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF3A6B;
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rbp - 0x51) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF3A99;
    L_141BF3A6B:;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x49) = (u16)(rdi);
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141BF3A99;
    L_141BF3A80:;
    rax = (u64)(*(u16*)(rdi));
    *(u16*)(rbp - 0x51) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141BF3A95;
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rdi), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141BF3A80;
    L_141BF3A95:;
    *(u16*)(rbp - 0x49) = (u16)(rdi);
    L_141BF3A99:;
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rbx));
    if (zf) goto L_141BF3AAC;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141BF3AB0;
    L_141BF3AAC:;
    rcx = (u64)(rbx + 0x10);
    L_141BF3AB0:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF3AE0;
    rax = (u64)(*(u16*)(rcx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x10)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141BF3AD8;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF3A46(rcx, rdx, r8, r9);
    L_141BF3AD8:;
    *(u16*)(rbx + 0x10) = (u16)(1ULL);
    L_141BF3AE0:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C48A00));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141BF3A46(rcx, rdx, r8, r9);
    xmm[0] = (u64)(*(u16*)(rbp - 0x51));
    return rax;
}

} // namespace wow
