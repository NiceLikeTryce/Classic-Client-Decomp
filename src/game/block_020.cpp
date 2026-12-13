#include "wow/types.h"

namespace wow {

extern void T_sub_14053E0B8();
void sub_14053E0B8() { T_sub_14053E0B8(); }

u32 sub_140538730(u16 c) { return c < 0x80; }

extern void* g_sub_14050DFC8;
void* sub_14050DFC8() { return g_sub_14050DFC8; }


extern void A_sub_14051FA00(void*, void*);
void sub_14051FA00(void* a, void* b) { struct { void* p; u8 f; } q = {b, 0}; A_sub_14051FA00(a, &q); }

extern void A_sub_140500544(void*, void*, void*, void*, u8);
void sub_140500544(void* a, void* b, void* c, void* d) { A_sub_140500544(a, b, c, d, 0); }









struct S_sub_1405386E0 { u8* p; u16** q; u8 pad[8]; u8 f; }; extern void A_sub_1405386E0(S_sub_1405386E0*, u32); u32 sub_1405386E0(i32 c) { S_sub_1405386E0 s; A_sub_1405386E0(&s, 0); u32 r = ((u32)(c + 1) <= 0x100) ? ((*s.q)[c] & 0x8000) : 0; if (s.f) *reinterpret_cast<u32*>(s.p + 0x3a8) &= ~2u; return r; }

extern void A_sub_1405194A0(u8*, u32, u32); void sub_1405194A0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if ((f >> 5) & 1) *reinterpret_cast<u32*>(p + 0x30) = f | 0x80; A_sub_1405194A0(p, 8, 0); }

extern void A_sub_1405194C0(u8*, u32, u32); void sub_1405194C0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if ((f >> 5) & 1) *reinterpret_cast<u32*>(p + 0x30) = f | 0x80; A_sub_1405194C0(p, 8, 0); }

extern void A_sub_1405194E0(u8*, u32, u32); void sub_1405194E0(u8* p) { u32 f = *reinterpret_cast<u32*>(p + 0x30); if ((f >> 5) & 1) *reinterpret_cast<u32*>(p + 0x30) = f | 0x80; A_sub_1405194E0(p, 8, 0); }

extern u64 A_sub_140539640(u64*, u64*, u64, u64*); u64 sub_140539640(u64 a, u64 b) { u64 c = a, d = a; u64 out; return A_sub_140539640(&out, &d, b, &c); }

extern void A_sub_14053D2C0(u32, u32, u64, u64, u64, u32); void sub_14053D2C0(u64, u32 a, u64 b, u64 c, u32 d) { A_sub_14053D2C0(a, 9, b, c, c, d); }

u8 sub_140538B40(u8** p) { return (*reinterpret_cast<u32*>(*p + 0x14) & 0x4c0) != 0; }

u64 F_1405004F0_sub_14050074C(u64, u64, u64, u64);
u64 F_1405007DC_sub_14050074C(u64, u64, u64, u64);
u64 F_140501B48_sub_14050074C(u64, u64, u64, u64);
u64 F_140504460_sub_14050074C(u64, u64, u64, u64);
extern u8 g_142BEBA48;
u64 F_14050162D_sub_1405015FC(u64, u64, u64, u64);
u64 F_140501930_sub_140501914(u64, u64, u64, u64);
u64 F_14051B51C_sub_140501914(u64, u64, u64, u64);
extern u8 g_142B8AD30;
u64 F_14050DE08_sub_140501970(u64, u64, u64, u64);
u64 F_14051D370_sub_140501970(u64, u64, u64, u64);
u64 F_14051D378_sub_140501970(u64, u64, u64, u64);
u64 F_140501914_sub_1405043D0(u64, u64, u64, u64);
extern u8 g_142CBA310;
u64 F_1405099A4_sub_140505CD0(u64, u64, u64, u64);
u64 F_140508A08_sub_140506188(u64, u64, u64, u64);
extern u8 g_142CBA2E8;
u64 F_14050BADB_sub_14050B94C(u64, u64, u64, u64);
u64 F_14050BDC0_sub_14050B94C(u64, u64, u64, u64);
u64 F_14050C2CC_sub_14050B94C(u64, u64, u64, u64);
u64 F_140554220_sub_14050E740(u64, u64, u64, u64);
u64 F_14050F168_sub_14050F1E0(u64, u64, u64, u64);
u64 F_14050E674_sub_14050FA78(u64, u64, u64, u64);
u64 F_14050F844_sub_14050FA78(u64, u64, u64, u64);
u64 F_14050F904_sub_14050FA78(u64, u64, u64, u64);
u64 F_14050FB33_sub_14050FA78(u64, u64, u64, u64);
u64 F_140536754_sub_14050FA78(u64, u64, u64, u64);
u64 F_14050E674_sub_14050FFC4(u64, u64, u64, u64);
u64 F_140510220_sub_14050FFC4(u64, u64, u64, u64);
u64 F_140536754_sub_14050FFC4(u64, u64, u64, u64);
u64 F_14050E674_sub_140511298(u64, u64, u64, u64);
u64 F_140513260_sub_140511298(u64, u64, u64, u64);
u64 F_140536754_sub_140511298(u64, u64, u64, u64);
u64 F_14050E674_sub_14051168C(u64, u64, u64, u64);
u64 F_140513260_sub_14051168C(u64, u64, u64, u64);
u64 F_140536754_sub_14051168C(u64, u64, u64, u64);
u64 F_14050E674_sub_140511B30(u64, u64, u64, u64);
u64 F_140513260_sub_140511B30(u64, u64, u64, u64);
u64 F_140536754_sub_140511B30(u64, u64, u64, u64);
u64 F_14051212D_sub_140512150(u64, u64, u64, u64);
u64 F_140512224_sub_140516B60(u64, u64, u64, u64);
u64 F_14051A514_sub_140516B60(u64, u64, u64, u64);
u64 F_14051AA94_sub_140516B60(u64, u64, u64, u64);
u64 F_14050E674_sub_1405193F0(u64, u64, u64, u64);
u64 F_1405118BC_sub_1405193F0(u64, u64, u64, u64);
u64 F_140517E30_sub_1405193F0(u64, u64, u64, u64);
u64 F_140536754_sub_1405193F0(u64, u64, u64, u64);
u64 F_140557B74_sub_1405193F0(u64, u64, u64, u64);
u64 F_140537174_sub_1405196B8(u64, u64, u64, u64);
u64 F_14050E39C_sub_14051B55C(u64, u64, u64, u64);
u64 F_14050E42C_sub_14051B55C(u64, u64, u64, u64);
extern u8 g_142B8AF90;
extern u8 g_142CBA3AC;
u64 F_140554220_sub_14051C290(u64, u64, u64, u64);
u64 F_1405544E0_sub_14051C290(u64, u64, u64, u64);
u64 F_140557D3C_sub_14051C290(u64, u64, u64, u64);
u64 F_140554220_sub_14051C490(u64, u64, u64, u64);
u64 F_1405544E0_sub_14051C490(u64, u64, u64, u64);
u64 F_140557D3C_sub_14051C490(u64, u64, u64, u64);
u64 F_140554220_sub_14051C590(u64, u64, u64, u64);
u64 F_1405544E0_sub_14051C590(u64, u64, u64, u64);
u64 F_140557D3C_sub_14051C590(u64, u64, u64, u64);
extern u8 g_1425D10B8;
u64 F_14050E6C4_sub_14051DC4C(u64, u64, u64, u64);
extern u8 g_1426D6344;
u64 F_14050E6C4_sub_14051DD00(u64, u64, u64, u64);
u64 F_14051E7B8_sub_14051DD00(u64, u64, u64, u64);
u64 F_14050E674_sub_140521588(u64, u64, u64, u64);
u64 F_140521764_sub_140521588(u64, u64, u64, u64);
u64 F_1405217F4_sub_140521588(u64, u64, u64, u64);
u64 F_140536754_sub_140521588(u64, u64, u64, u64);
u64 F_1405251AF_sub_1405251FC(u64, u64, u64, u64);
u64 F_140526138_sub_1405251FC(u64, u64, u64, u64);
u64 F_14055C2C0_sub_140525B30(u64, u64, u64, u64);
u64 F_14050E674_sub_140527CD0(u64, u64, u64, u64);
u64 F_140527D74_sub_140527CD0(u64, u64, u64, u64);
u64 F_140536754_sub_140527CD0(u64, u64, u64, u64);
extern u8 g_1425D0018;
extern u8 g_1425D00D0;
u64 F_1405545F8_sub_140527D54(u64, u64, u64, u64);
u64 F_140529268_sub_140529480(u64, u64, u64, u64);
u64 F_14055D838_sub_1405325B8(u64, u64, u64, u64);
u64 F_14055D720_sub_140532CD0(u64, u64, u64, u64);
u64 F_140533F18_sub_140533E50(u64, u64, u64, u64);
u64 F_140533F8C_sub_140533E50(u64, u64, u64, u64);
u64 F_140531310_sub_14053438C(u64, u64, u64, u64);
u64 F_140531A68_sub_14053438C(u64, u64, u64, u64);
u64 F_140532080_sub_14053438C(u64, u64, u64, u64);
u64 F_140533094_sub_14053438C(u64, u64, u64, u64);
u64 F_1405314C4_sub_140534410(u64, u64, u64, u64);
u64 F_140531C50_sub_140534410(u64, u64, u64, u64);
u64 F_140532038_sub_140534410(u64, u64, u64, u64);
u64 F_140533094_sub_140534410(u64, u64, u64, u64);
u64 F_14055D528_sub_140534410(u64, u64, u64, u64);
u64 F_14055D838_sub_1405356D8(u64, u64, u64, u64);
u64 F_14050E6C4_sub_140535FE0(u64, u64, u64, u64);
u64 F_14053919C_sub_1405391DC(u64, u64, u64, u64);
u64 F_140539278_sub_1405391DC(u64, u64, u64, u64);
u64 F_140557C08_sub_1405391DC(u64, u64, u64, u64);
u64 F_140557CD0_sub_1405391DC(u64, u64, u64, u64);
u64 F_14050E674_sub_140539424(u64, u64, u64, u64);
u64 F_140536754_sub_140539424(u64, u64, u64, u64);
u64 F_14053919C_sub_140539424(u64, u64, u64, u64);
u64 F_14050EFD4_sub_140539604(u64, u64, u64, u64);
u64 F_14050EFE0_sub_140539604(u64, u64, u64, u64);
u64 F_140539668_sub_140539604(u64, u64, u64, u64);
extern u8 g_1426D7D50;
extern u8 g_1426D7D90;
u64 F_14055F33C_sub_14053A8B0(u64, u64, u64, u64);
u64 F_140536754_sub_14053B0E4(u64, u64, u64, u64);
u64 F_14053AFA0_sub_14053B0E4(u64, u64, u64, u64);
u64 F_14050E768_sub_14053BE14(u64, u64, u64, u64);
u64 F_14053B6EC_sub_14053BE14(u64, u64, u64, u64);
u64 F_14053BEFC_sub_14053BE14(u64, u64, u64, u64);
u64 F_1405545F8_sub_14053BE14(u64, u64, u64, u64);
u64 F_1405552FC_sub_14053BE14(u64, u64, u64, u64);

u64 sub_14050074C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r9 = (u64)(rsp + 0x48);
    rbx = (u64)(r8);
    rdi = (u64)(rdx);
    rax = F_1405007DC_sub_14050074C(rcx, rdx, r8, r9);
    rdx = (u64)(rdi);
    rcx = (u64)(rbx);
    rsi = (u64)(rax);
    rax = F_140501B48_sub_14050074C(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)(rbx);
    rax = F_1405004F0_sub_14050074C(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140500786;
    r9 = (u64)(u32)((((u32)(r9)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(r9)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(r9)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14050078A;
    L_140500786:;
    r9 = (u64)(u32)(*(u16*)(rax + 4));
    L_14050078A:;
    r8 = (u64)(rbx);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_140504460_sub_14050074C(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_1405015FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rdx))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rdx)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rdx)))) >> (7)) & 1; cf = 0; of = 0;
    if (zf) goto L_14050160D;
    rax = (u64)(*(u16*)(rdx + 0x28));
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rax - 8));
    return F_14050162D_sub_1405015FC(rcx, rdx, r8, r9);
    L_14050160D:;
    *(u16*)(rsp + 0x28) = (u16)(((*(u16*)(rsp + 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_142BEBA48));
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(rsp + 0x20);
    return rax;
}

u64 sub_140501914(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rax = F_140501930_sub_140501914(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140501927;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_140501927:;
    rax = F_14051B51C_sub_140501914(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140501970(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_140501977;
    rsi = (u64)(rax);
    goto L_1405019D4;
    L_140501977:;
    rcx = (u64)(u32)(*(u16*)(&g_142B8AD30));
    rax = F_14050DE08_sub_140501970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405019D4;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(u32)(rdx - 0x7f);
    rax = F_14051D370_sub_140501970(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(&g_142B8AD30));
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405019C5;
    rdx = (u64)(rax);
    rax = F_14050DE08_sub_140501970(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405019BF;
    rax = (u64)(rbx);
    *(u16*)(rbx + 0x78) = (u16)(0xfffffffeULL);
    rbx = (u64)(rsi);
    rsi = (u64)(rax);
    goto L_1405019CC;
    L_1405019BF:;
    rcx = (u64)(u32)(*(u16*)(&g_142B8AD30));
    L_1405019C5:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050DE08_sub_140501970(rcx, rdx, r8, r9);
    L_1405019CC:;
    rcx = (u64)(rbx);
    rax = F_14051D378_sub_140501970(rcx, rdx, r8, r9);
    L_1405019D4:;
    rcx = (u64)(u32)((u32)(rdi));
    return rax;
}

u64 sub_140501A34(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    return rax;
}

u64 sub_140501B00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)((long long)(short)(*(u16*)(rdx + 0x1c)));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rdx + rax) = (u16)((u32)(r8));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(r9));
    rbx = (u64)(r8);
    r9 = (u64)(rsp + 0x40);
    return rax;
}

u64 sub_1405043D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rax = (u64)(u32)(*(u16*)(r9 + 0x20));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_1405043F4;
    rax = (u64)(*(u16*)(rdx + 0x28));
    { u16 _a = (u16)(*(u16*)(r9 + 0x28)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405043F4;
    *(u16*)(rbx) = (u16)(1ULL);
    rax = (u64)(u32)(*(u16*)(r9));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140504427;
    L_1405043F4:;
    { u16 _a = (u16)(*(u16*)(r9 + 0x18)), _b = (u16)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140504427;
    rcx = (u64)(u32)(*(u16*)(r9 + 0x20));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r8))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rcx)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140504427;
    { u16 _a = (u16)(*(u16*)(r9 + 0x30)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140504427;
    rax = F_140501914_sub_1405043D0(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x40) = (u16)(1ULL);
    rax = (u64)(u32)(1ULL);
    *(u16*)(rbx) = (u16)(1ULL);
    goto L_140504429;
    L_140504427:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140504429:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_1405058D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(rdx - 2);
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_140505CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)((u64)(&g_142CBA310));
    rax = F_1405099A4_sub_140505CD0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140505CFA;
    rcx = (u64)(*(u16*)(rdi));
    *(u16*)(rax) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rax + 8) = (u16)((u32)(rcx));
    rdx = (u64)((long long)(short)(*(u16*)(rbx)));
    rcx = (u64)(u32)(rdx + 1);
    *(u16*)(rbx) = (u16)((u32)(rcx));
    *(u16*)(rbx + rdx*8 + 0x10) = (u16)(rax);
    L_140505CFA:;
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)(*(u8*)(rcx + 8)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140505D18;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx + 8));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((zf || (sf != of))) goto L_140505D18;
    *(u8*)(rcx + 8) = (u8)((u8)(rax));
    L_140505D18:;
    rax = (u64)(rcx);
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rcx + 0x20) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(rax);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    return rax;
    return rax;
}

u64 sub_140506188(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_140506191;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x500ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405061AD;
    L_140506191:;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_140508A08_sub_140506188(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(rbp - 0x60) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rbp - 0x58) = (u16)((u32)(rax));
    L_1405061AD:;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rsp + 0x50);
    rax = F_140508A08_sub_140506188(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x50));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(r12)), _b = (u32)(0x800ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

u64 sub_14050B94C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(rcx);
    if (!zf) goto L_14050B9BF;
    { u8 _a = (u8)(*(u8*)(rcx + 1)), _b = (u8)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14050B974;
    rdx = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + 2)));
    rdx = (u64)(u32)((((u32)(rdx)) - (0x24ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x24ULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x24ULL)); sf = ((u32)((((u32)(rdx)) - (0x24ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14050B9A9;
    rdx = (u64)(u32)((((u32)(rdx)) - (0x31ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(0x31ULL)); cf = ((u32)((u32)(rdx)) < (u32)(0x31ULL)); sf = ((u32)((((u32)(rdx)) - (0x31ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14050B996;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14050B9A3;
    rdx = (u64)(u32)((((u32)(rdx)) - (1ULL)));
    zf = ((u32)((u32)(rdx)) == (u32)(1ULL)); cf = ((u32)((u32)(rdx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rdx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_14050B993;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14050B9A3;
    L_14050B974:;
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14050B9BF;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0x24ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14050B9BF;
    *(u16*)(&g_142CBA2E8) = (u16)(rcx);
    rcx = (u64)(rbp + 0x17);
    rax = F_14050BDC0_sub_14050B94C(rcx, rdx, r8, r9);
    goto L_14050B9C8;
    L_14050B993:;
    r13 = (r13 & ~0xFFULL) | (u8)(1ULL);
    L_14050B996:;
    rcx = (u64)(((rcx) + (3ULL)));
    zf = ((u64)(((rcx) + (3ULL))) == 0); sf = ((u64)(((rcx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_142CBA2E8) = (u16)(rcx);
    goto L_14050B974;
    L_14050B9A3:;
    rcx = (u64)(((rcx) + (3ULL)));
    zf = ((u64)(((rcx) + (3ULL))) == 0); sf = ((u64)(((rcx) + (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    goto L_14050B9B3;
    L_14050B9A9:;
    { u8 _a = (u8)(*(u8*)(rcx + 3)), _b = (u8)(0x56ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14050B974;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_14050B9B3:;
    *(u16*)(&g_142CBA2E8) = (u16)(rcx);
    return F_14050BADB_sub_14050B94C(rcx, rdx, r8, r9);
    L_14050B9BF:;
    rcx = (u64)(rbp + 0x27);
    rax = F_14050C2CC_sub_14050B94C(rcx, rdx, r8, r9);
    L_14050B9C8:;
    r15 = (u64)(u32)(*(u16*)(rax + 8));
    rdi = (u64)(*(u16*)(rax));
    rcx = (u64)(*(u16*)(&g_142CBA2E8));
    rax = (u64)(rcx);
    *(u16*)(rbp - 0x21) = (u16)((u32)(r15));
    return rax;
}

u64 sub_14050E2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14050E307;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 0x3c)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(0x4550ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14050E307;
    rax = (u64)(u32)(0x20bULL);
    { u16 _a = (u16)(*(u16*)(rcx + 0x18)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14050E307;
    { u16 _a = (u16)(*(u16*)(rcx + 0x84)), _b = (u16)(0xeULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_14050E307;
    { u16 _a = (u16)(*(u16*)(rcx + 0xf8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14050E307;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14050E309;
    L_14050E307:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14050E309:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14050E740(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_140554220_sub_14050E740(rcx, rdx, r8, r9);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(rax + 0x3b8));
    *(u16*)(rdx + 0x3b8) = (u16)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14050F1E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x20) = (u16)((u32)(rcx));
    r8 = (u64)(rdx);
    rdx = (u64)(rax + 0x20);
    rcx = (u64)(rax + 8);
    rax = F_14050F168_sub_14050F1E0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rsp);
    return rax;
}

u64 sub_14050F788(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (8ULL)));
    zf = ((u8)((((u8)(rax)) & (8ULL))) == 0); sf = ((u8)((((u8)(rax)) & (8ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r9);
    *(u16*)(rcx + 8) = (u16)(r10);
    *(u16*)(rcx + 0x18) = (u16)(r11);
    *(u16*)(rcx + 0x470) = (u16)((u32)(r8));
    return rax;
    return rax;
}

u64 sub_14050FA78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdx = (u64)(rax + 0x20);
    rcx = (u64)(rax + 8);
    rax = F_14050F844_sub_14050FA78(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rcx);
    r9 = (u64)(rax + 0x18);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    r8 = (u64)(rdx);
    rdx = (u64)(rax + 0x20);
    rcx = (u64)(rax + 8);
    rax = F_14050F904_sub_14050FA78(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(r9);
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14050FAE9;
    L_14050FAD4:;
    rax = F_140536754_sub_14050FA78(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14050FA78(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14050FB33_sub_14050FA78(rcx, rdx, r8, r9);
    L_14050FAE9:;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14050FAD4;
    rax = (u64)(rbp + 0x18);
    *(u16*)(rbp - 0x38) = (u16)(rdx);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    r9 = (u64)(rbp - 0x38);
    rax = (u64)(rbp + 0x28);
    *(u16*)(rbp - 0x30) = (u16)(rdx);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    r8 = (u64)(rbp - 0x28);
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    return rax;
}

u64 sub_14050FFC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    goto L_140510037;
    r14 = (u64)(u32)(*(u16*)(rax));
    r8 = (u64)(rdi);
    rax = (u64)(*(u16*)(rsp + 0x80));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x78));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_140510220_sub_14050FFC4(rcx, rdx, r8, r9);
    *(u16*)(rbx + rdi*2 - 2) = (u16)((u16)(r12));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14051000D;
    { u64 _a = (u64)(rsi), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140510011;
    rax = F_140536754_sub_14050FFC4(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140510037;
    rax = F_140536754_sub_14050FFC4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(r14));
    goto L_140510037;
    L_14051000D:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_14051003A;
    L_140510011:;
    *(u16*)(rbx) = (u16)((u16)(r12));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140510037;
    rax = F_140536754_sub_14050FFC4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x22ULL);
    goto L_140510032;
    rax = F_140536754_sub_14050FFC4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    L_140510032:;
    rax = F_14050E674_sub_14050FFC4(rcx, rdx, r8, r9);
    L_140510037:;
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14051003A:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    return rax;
}

u64 sub_1405100D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x3f) = (u8)((u8)(r12));
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    *(u16*)(rsp + 0x30) = (u16)(r12);
    r14 = (u64)(u32)((((u32)(r14)) & (2ULL)));
    zf = ((u32)((((u32)(r14)) & (2ULL))) == 0); sf = ((u32)((((u32)(r14)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1405100F8;
    *(u8*)(rsp + 0x38) = (u8)((u8)(r12));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405100FD;
    L_1405100F8:;
    *(u8*)(rsp + 0x38) = (u8)(1ULL);
    L_1405100FD:;
    rax = (u64)(rsp + 0x20);
    *(u16*)(rsp + 0x70) = (u16)(r12);
    *(u16*)(rbp + 0x3c8) = (u16)(rax);
    rcx = (u64)(rsp + 0x60);
    rax = (u64)(rsp + 0x48);
    *(u16*)(rbp - 0x78) = (u16)(r12);
    *(u16*)(rsp + 0x68) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x458));
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rbp - 0x70) = (u16)(r12);
    *(u16*)(rbp - 0x68) = (u16)((u32)(r12));
    *(u16*)(rbp - 0x60) = (u16)((u16)(r12));
    *(u16*)(rbp - 0x50) = (u16)((u32)(r12));
    *(u8*)(rbp - 0x4c) = (u8)((u8)(r12));
    *(u16*)(rbp + 0x3b8) = (u16)(r12);
    *(u16*)(rbp + 0x3c0) = (u16)(r12);
    *(u16*)(rsp + 0x60) = (u16)(r15);
    *(u16*)(rsp + 0x78) = (u16)(rbx);
    return rax;
}

u64 sub_140511298(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x15) = (u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x15)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x20)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x20)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    r8 = (r8 & ~0xFFULL) | (u8)(*(u8*)(rcx - 8));
    *(u8*)(rdx) = (u8)((u8)(r8));
    goto L_14051133C;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0xdec)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x63ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1405112D0;
    rax = F_140536754_sub_140511298(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140511298(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14051133E;
    L_1405112D0:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x478)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rax + rax*2);
    if (!zf) goto L_140511330;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rdx = (u64)(rcx + 0x488);
    r9 = (r9 & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x41));
    rdx = (u64)(rdx + rax*8);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14051130A;
    *(u16*)(rdx) = (u16)(1ULL);
    *(u8*)(rdx + 4) = (u8)((u8)(r9));
    *(u16*)(rdx + 0x10) = (u16)((u32)(r8));
    L_140511304:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140511306:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    goto L_14051133E;
    L_14051130A:;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(u32)(1ULL);
    rax = F_140513260_sub_140511298(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140511304;
    rax = F_140536754_sub_140511298(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140511298(rcx, rdx, r8, r9);
    goto L_140511306;
    L_140511330:;
    rax = (u64)(*(u16*)(rcx + rax*8 + 0x490));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rax));
    *(u8*)(rdx) = (u8)((u8)(rcx));
    L_14051133C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_14051133E:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x20)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x20)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rax - 8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u8*)(rdx) = (u8)((u8)(rcx));
    return rax;
    return rax;
}

u64 sub_14051168C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx - 8));
    *(u16*)(rdx) = (u16)(r8);
    goto L_140511725;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0xdec)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x63ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1405116B8;
    rax = F_140536754_sub_14051168C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14051168C(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140511727;
    L_1405116B8:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x478)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rax + rax*2);
    if (!zf) goto L_140511718;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rdx = (u64)(rcx + 0x488);
    r9 = (r9 & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x41));
    rdx = (u64)(rdx + rax*8);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405116F2;
    *(u16*)(rdx) = (u16)(1ULL);
    *(u8*)(rdx + 4) = (u8)((u8)(r9));
    *(u16*)(rdx + 0x10) = (u16)((u32)(r8));
    L_1405116EC:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_1405116EE:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    goto L_140511727;
    L_1405116F2:;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(u32)(1ULL);
    rax = F_140513260_sub_14051168C(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405116EC;
    rax = F_140536754_sub_14051168C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14051168C(rcx, rdx, r8, r9);
    goto L_1405116EE;
    L_140511718:;
    rax = (u64)(*(u16*)(rcx + rax*8 + 0x490));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(rcx);
    L_140511725:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140511727:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140511B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    r8 = (u64)(*(u16*)(rcx - 8));
    *(u16*)(rdx) = (u16)(r8);
    goto L_140511BCE;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0xdec)));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x63ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_140511B60;
    rax = F_140536754_sub_140511B30(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140511B30(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140511BD0;
    L_140511B60:;
    { u16 _a = (u16)(*(u16*)(rcx + 0x478)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rax + rax*2);
    if (!zf) goto L_140511BC0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rdx = (u64)(rcx + 0x488);
    r9 = (r9 & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x41));
    rdx = (u64)(rdx + rax*8);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140511B9A;
    *(u16*)(rdx) = (u16)(2ULL);
    *(u8*)(rdx + 4) = (u8)((u8)(r9));
    *(u16*)(rdx + 0x10) = (u16)((u32)(r8));
    L_140511B94:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140511B96:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    goto L_140511BD0;
    L_140511B9A:;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(u32)(2ULL);
    rax = F_140513260_sub_140511B30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140511B94;
    rax = F_140536754_sub_140511B30(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140511B30(rcx, rdx, r8, r9);
    goto L_140511B96;
    L_140511BC0:;
    rax = (u64)(*(u16*)(rcx + rax*8 + 0x490));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)(rcx);
    L_140511BCE:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140511BD0:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140512150(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rsi + 0xc)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((u8)(r9));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (1ULL)));
    zf = ((u8)((((u8)(rax)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) << (5ULL)));
    zf = ((u8)((((u8)(rax)) << (5ULL))) == 0); sf = ((u8)((((u8)(rax)) << (5ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (7ULL)));
    zf = ((u8)((((u8)(rax)) + (7ULL))) == 0); sf = ((u8)((((u8)(rax)) + (7ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)((((u8)(rdx)) + ((u8)(rax))));
    zf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) == 0); sf = ((u8)((((u8)(rdx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(r10 + 0x48));
    *(u8*)(rax) = (u8)((u8)(rdx));
    *(u16*)(r10 + 0x48) = (u16)((*(u16*)(r10 + 0x48)) - 1); zf = ((u16)(*(u16*)(r10 + 0x48)) == 0);
    return F_14051212D_sub_140512150(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(r10 + 0x48))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(r10 + 0x48))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(r10 + 0x48))); sf = ((u32)((((u32)(r8)) - (*(u16*)(r10 + 0x48)))) >> (31)) & 1; of = 0;
    rbx = (u64)(*(u16*)(rsp + 8));
    *(u16*)(r10 + 0x50) = (u16)((u32)(r8));
    *(u16*)(r10 + 0x48) = (u16)((*(u16*)(r10 + 0x48)) + 1); zf = ((u16)(*(u16*)(r10 + 0x48)) == 0);
    return rax;
    return rax;
}

u64 sub_1405126B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x28) = (u16)(r10);
    *(u16*)(rcx + 0x30) = (u16)(r10);
    *(u16*)(rcx + 0x38) = (u16)((u32)(r10));
    *(u8*)(rcx + 0x40) = (u8)((u8)(r10));
    *(u16*)(rcx + 0x42) = (u16)((u16)(r10));
    *(u16*)(rcx + 0x50) = (u16)((u32)(r10));
    *(u8*)(rcx + 0x54) = (u8)((u8)(r10));
    rax = (u64)(*(u16*)(rdx));
    *(u16*)(rcx + 0x468) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 0x18) = (u16)(r9);
    *(u16*)(rcx + 0x470) = (u16)((u32)(r10));
    return rax;
    return rax;
}

u64 sub_140516B60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)((u32)(rdi));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rbx + 0x41));
    rax = (rax & ~0xFFULL) | (u8)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rbp))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rbp))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rbp))); sf = ((u8)((((u8)(rax)) - ((u8)(rbp)))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140516B7D;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140516B7D;
    r8 = (r8 & ~0xFFULL) | (u8)((u8)(r15));
    goto L_140516B80;
    L_140516B7D:;
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140516B80:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rcx));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(r14))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(r14))); cf = ((u8)((u8)(rax)) < (u8)((u8)(r14))); sf = ((u8)((((u8)(rax)) - ((u8)(r14)))) >> (7)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(0xdfULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((zf ? 1 : 0));
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140516B93;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140516BAE;
    L_140516B93:;
    *(u8*)(rsp + rdi + 0x50) = (u8)(0x30ULL);
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140516BA2;
    { u8 _a = (u8)((u8)(rcx)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140516BA5;
    L_140516BA2:;
    rsi = (rsi & ~0xFFULL) | (u8)((u8)(rbp));
    L_140516BA5:;
    *(u8*)(rsp + rdi + 0x51) = (u8)((u8)(rsi));
    rdi = (u64)(((rdi) + (2ULL)));
    zf = ((u64)(((rdi) + (2ULL))) == 0); sf = ((u64)(((rdi) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140516BAE:;
    rbp = (u64)(u32)(*(u16*)(rbx + 0x34));
    rbp = (u64)(u32)((((u32)(rbp)) - (*(u16*)(rbx + 0x50))));
    zf = ((u32)((u32)(rbp)) == (u32)(*(u16*)(rbx + 0x50))); cf = ((u32)((u32)(rbp)) < (u32)(*(u16*)(rbx + 0x50))); sf = ((u32)((((u32)(rbp)) - (*(u16*)(rbx + 0x50)))) >> (31)) & 1; of = 0;
    rbp = (u64)(u32)((((u32)(rbp)) - ((u32)(rdi))));
    zf = ((u32)((u32)(rbp)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(rbp)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(rbp)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0xcULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140516BD0;
    r9 = (u64)(rbx + 0x28);
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rbx + 0x468);
    rdx = (rdx & ~0xFFULL) | (u8)(0x20ULL);
    rax = F_140512224_sub_140516B60(rcx, rdx, r8, r9);
    L_140516BD0:;
    r14 = (u64)(rbx + 0x468);
    rax = (u64)(*(u16*)(r14));
    rsi = (u64)(rbx + 0x28);
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    rcx = (u64)(u32)((((u32)(rcx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rcx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140516BF7;
    rax = (u64)(*(u16*)(r14));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140516BF7;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) + ((u32)(rdi))));
    zf = ((u16)(((*(u16*)(rsi)) + ((u32)(rdi)))) == 0); sf = ((u16)(((*(u16*)(rsi)) + ((u32)(rdi)))) >> (15)) & 1; cf = 0; of = 0;
    goto L_140516C13;
    L_140516BF7:;
    rax = (u64)(rbx + 0x10);
    r9 = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(r14);
    rax = F_14051AA94_sub_140516B60(rcx, rdx, r8, r9);
    L_140516C13:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (3ULL)));
    zf = ((u32)((((u32)(rax)) >> (3ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (3ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140516C38;
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140516C38;
    r9 = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (rdx & ~0xFFULL) | (u8)(0x30ULL);
    rcx = (u64)(r14);
    rax = F_140512224_sub_140516B60(rcx, rdx, r8, r9);
    L_140516C38:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_14051A514_sub_140516B60(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rsi)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_140516C62;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rcx = (u64)(u32)((((u32)(rcx)) >> (2ULL)));
    zf = ((u32)((((u32)(rcx)) >> (2ULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r15)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140516C62;
    r9 = (u64)(rsi);
    r8 = (u64)(u32)((u32)(rbp));
    rdx = (rdx & ~0xFFULL) | (u8)(0x20ULL);
    rcx = (u64)(r14);
    rax = F_140512224_sub_140516B60(rcx, rdx, r8, r9);
    L_140516C62:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(r15));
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

u64 sub_1405193F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(rsp + 0x38);
    rbx = (u64)(rcx);
    rax = F_1405118BC_sub_1405193F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140519414;
    L_14051940D:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140519499;
    L_140519414:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x478)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140519426;
    { u16 _a = (u16)(*(u16*)(rbx + 0x47c)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140519497;
    L_140519426:;
    rax = F_140557B74_sub_1405193F0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140519441;
    L_14051942F:;
    rax = F_140536754_sub_1405193F0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405193F0(rcx, rdx, r8, r9);
    goto L_14051940D;
    L_140519441:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x3c));
    rax = F_140517E30_sub_1405193F0(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_140519489;
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_14051947B;
    rax = (u64)(((rax) - (2ULL)));
    zf = ((u64)(rax) == (u64)(2ULL)); cf = ((u64)(rax) < (u64)(2ULL)); sf = ((u64)(((rax) - (2ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_14051946F;
    { u64 _a = (u64)(rax), _b = (u64)(4ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14051942F;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x28)));
    *(u16*)(rax) = (u16)(rcx);
    goto L_140519493;
    L_14051946F:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rax) = (u16)((u32)(rcx));
    goto L_140519493;
    L_14051947B:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (u64)(u32)(*(u16*)(rbx + 0x28));
    *(u16*)(rax) = (u16)((u16)(rcx));
    goto L_140519493;
    L_140519489:;
    rax = (u64)(*(u16*)(rsp + 0x38));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rbx + 0x28));
    *(u8*)(rax) = (u8)((u8)(rcx));
    L_140519493:;
    *(u8*)(rbx + 0x40) = (u8)(1ULL);
    L_140519497:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140519499:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140519500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rcx + 0x30));
    rax = (u64)(u32)((u32)(rdx));
    return rax;
}

u64 sub_1405196B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_140537174_sub_1405196B8(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14051B55C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x41) = (u8)(((*(u8*)(rax + 0x41)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax + 0x41)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x41)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + 2);
    rax = F_14050E42C_sub_14051B55C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(3ULL);
    rax = F_14050E39C_sub_14051B55C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14051C290(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(rcx)));
    rdi = (u64)(u32)(rbx + 1);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051C335;
    { u16 _a = (u16)(*(u16*)(&g_142CBA3AC)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14051C2D6;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C375;
    rax = (u64)(*(u16*)(&g_142B8AF90));
    rax = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C2D6:;
    rax = F_140554220_sub_14051C290(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_1405544E0_sub_14051C290(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C316;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C316:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14051C375;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r8 + 0x10);
    rax = F_140557D3C_sub_14051C290(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C335:;
    rax = (u64)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C355;
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (0x10ULL)));
    zf = ((u32)((((u32)(rax)) & (0x10ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x10ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C355:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14051C375;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0x10ULL);
    rax = F_140557D3C_sub_14051C290(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C375:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14051C490(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(rcx)));
    rdi = (u64)(u32)(rbx + 1);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051C535;
    { u16 _a = (u16)(*(u16*)(&g_142CBA3AC)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14051C4D6;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C575;
    rax = (u64)(*(u16*)(&g_142B8AF90));
    rax = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C4D6:;
    rax = F_140554220_sub_14051C490(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_1405544E0_sub_14051C490(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C516;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C516:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14051C575;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r8 + 1);
    rax = F_140557D3C_sub_14051C490(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C535:;
    rax = (u64)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C555;
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C555:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14051C575;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(1ULL);
    rax = F_140557D3C_sub_14051C490(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C575:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14051C590(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)((long long)(i32)((u32)(rcx)));
    rdi = (u64)(u32)(rbx + 1);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051C63A;
    { u16 _a = (u16)(*(u16*)(&g_142CBA3AC)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14051C5D8;
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C67C;
    rax = (u64)(*(u16*)(&g_142B8AF90));
    rax = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (0x80ULL)));
    zf = ((u32)((((u32)(rax)) & (0x80ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x80ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C5D8:;
    rax = F_140554220_sub_14051C590(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_1405544E0_sub_14051C590(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C61A;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (0x80ULL)));
    zf = ((u32)((((u32)(rax)) & (0x80ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x80ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C61A:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14051C67C;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0x80ULL);
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_140557D3C_sub_14051C590(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C63A:;
    rax = (u64)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051C65C;
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (0x80ULL)));
    zf = ((u32)((((u32)(rax)) & (0x80ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x80ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C65C:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14051C67C;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0x80ULL);
    rax = F_140557D3C_sub_14051C590(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051C67C:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14051D180(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_14051D180:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(u32)(*(u8*)(r9 + rdx));
    *(u8*)(r9 + rdx) = (u8)((u8)(rax));
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 1);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14051D180;
    rdx = (u64)(r15);
    rcx = (u64)(rsi);
    rax = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_1425D10B8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14051D1D8;
    r8 = (u64)(r14);
    rdx = (u64)(r15);
    { u64 _a = (u64)(rsi), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14051D1D8;
    r9 = (u64)(rsi);
    r9 = (u64)(((r9) - (r15)));
    zf = ((u64)(r9) == (u64)(r15)); cf = ((u64)(r9) < (u64)(r15)); sf = ((u64)(((r9) - (r15))) >> (63)) & 1; of = 0;
    L_14051D1C0:;
    rax = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(u32)(*(u8*)(r9 + rdx));
    *(u8*)(r9 + rdx) = (u8)((u8)(rax));
    *(u8*)(rdx) = (u8)((u8)(rcx));
    rdx = (u64)(rdx + 1);
    r8 = (u64)(((r8) - (1ULL)));
    zf = ((u64)(r8) == (u64)(1ULL)); cf = ((u64)(r8) < (u64)(1ULL)); sf = ((u64)(((r8) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14051D1C0;
    L_14051D1D8:;
    rbx = (u64)(r13);
    rdi = (u64)(r15);
    { u64 _a = (u64)(rsi), _b = (u64)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14051D202;
    L_14051D1E5:;
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_14051D202;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_1425D10B8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14051D1E5;
    goto L_14051D220;
    L_14051D202:;
    rbx = (u64)(((rbx) + (r14)));
    zf = ((u64)(((rbx) + (r14))) == 0); sf = ((u64)(((rbx) + (r14))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14051D220;
    rdx = (u64)(rsi);
    rcx = (u64)(rbx);
    rax = (u64)(r12);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_1425D10B8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14051D202;
    L_14051D220:;
    rbp = (u64)(rdi);
    rdi = (u64)(((rdi) - (r14)));
    zf = ((u64)(rdi) == (u64)(r14)); cf = ((u64)(rdi) < (u64)(r14)); sf = ((u64)(((rdi) - (r14))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14051DC4C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) & ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) & ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_14051DC4C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14051DD00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14051DD24;
    r9 = (u64)((u64)(&g_1426D6344));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    r8 = (u64)(u32)(2ULL);
    rdx = (u64)(rdi);
    rcx = (u64)(rsi);
    rax = F_14051E7B8_sub_14051DD00(rcx, rdx, r8, r9);
    L_14051DD24:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_14051DD00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140521588(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14050E674_sub_140521588(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(r14));
    rax = (u64)(r14 + 2);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rsi) = (u16)((u16)(rcx));
    rax = (u64)(*(u16*)(rbx));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0x28ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405215F7;
    rax = (u64)(((rax) + ((u64)(long long)(-2LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405216FB;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    goto L_1405216ED;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) + ((u64)(long long)(-2LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    { u16 _r = (u16)((u16)(r9)) & (u16)((u16)(r9)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405215E6;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405215E6;
    rax = F_140536754_sub_140521588(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x16ULL);
    *(u16*)(rax) = (u16)((u32)(rdi));
    rax = F_14050E674_sub_140521588(rcx, rdx, r8, r9);
    L_1405215E6:;
    *(u16*)(rsi) = (u16)((u16)(r15));
    rax = (u64)(u32)(7ULL);
    *(u16*)(rbx) = (u16)(rbp);
    goto L_140521707;
    L_1405215F7:;
    rcx = (u64)(u32)(*(u16*)(rax));
    rdx = (u64)(rbx);
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rsi) = (u16)((u16)(rcx));
    rcx = (u64)(rsi);
    rax = F_1405217F4_sub_140521588(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140521640;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(rsi));
    rax = (u64)(((rax) + ((u64)(long long)(-2LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140521636;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140521636;
    rax = F_140536754_sub_140521588(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rdi));
    rax = F_14050E674_sub_140521588(rcx, rdx, r8, r9);
    L_140521636:;
    rax = (u64)(u32)(5ULL);
    goto L_140521707;
    L_140521640:;
    rdx = (u64)(rbx);
    rcx = (u64)(rsi);
    rax = F_140521764_sub_140521588(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsi));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14052167C;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) + ((u64)(long long)(-2LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    { u16 _r = (u16)((u16)(rcx)) & (u16)((u16)(rcx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140521672;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140521672;
    rax = F_140536754_sub_140521588(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rdi));
    rax = F_14050E674_sub_140521588(rcx, rdx, r8, r9);
    L_140521672:;
    rax = (u64)(u32)(6ULL);
    goto L_140521707;
    L_14052167C:;
    rdx = (u64)(u32)((u16)(rcx));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0x29ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140521702;
    r8 = (u64)(u32)((u16)(rcx));
    L_140521689:;
    rcx = (u64)(u32)((u16)(r8));
    { u16 _r = (u16)((u16)(r8)) & (u16)((u16)(r8)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405216D5;
    rcx = (u64)(u32)((u16)(r8));
    rax = (u64)(u32)(rcx - 0x30);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1405216B6;
    rax = (u64)(u32)(rcx - 0x61);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1405216B6;
    rax = (u64)(u32)(rcx - 0x41);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((cf || zf)) goto L_1405216B6;
    { u16 _a = (u16)((u16)(r8)), _b = (u16)(0x5fULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405216DB;
    L_1405216B6:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    rdx = (u64)(u32)((u16)(rcx));
    *(u16*)(rsi) = (u16)((u16)(rcx));
    r8 = (u64)(u32)((u16)(rcx));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0x29ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140521702;
    goto L_140521689;
    L_1405216D5:;
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)(0x29ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140521702;
    L_1405216DB:;
    rax = (u64)(*(u16*)(rbx));
    rax = (u64)(((rax) + ((u64)(long long)(-2LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rdx)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405216FB;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    L_1405216ED:;
    if (zf) goto L_1405216FB;
    rax = F_140536754_sub_140521588(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rdi));
    rax = F_14050E674_sub_140521588(rcx, rdx, r8, r9);
    L_1405216FB:;
    *(u16*)(rsi) = (u16)((u16)(r15));
    *(u16*)(rbx) = (u16)(r14);
    L_140521702:;
    rax = (u64)(u32)(4ULL);
    L_140521707:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_1405251FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r12);
    rax = F_140526138_sub_1405251FC(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1405251AF_sub_1405251FC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140525B30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    rsi = (rsi & ~0xFFULL) | (u8)((u8)(rcx));
    { u32 _a = (u32)((u32)(r8)), _b = (u32)(0x40ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140525B60;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140525BDD;
    L_140525B60:;
    rcx = (u64)(u32)((u32)(r15));
    r12 = (u64)(u32)(1ULL);
    r12 = (u64)(((r12) << ((u8)(rcx))));
    zf = ((u64)(((r12) << ((u8)(rcx)))) == 0); sf = ((u64)(((r12) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(1ULL);
    rcx = (u64)(u32)(r8 - 1);
    r12 = (u64)(((r12) & (rdi)));
    zf = ((u64)(((r12) & (rdi))) == 0); sf = ((u64)(((r12) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << ((u8)(rcx))));
    zf = ((u64)(((rax) << ((u8)(rcx)))) == 0); sf = ((u64)(((rax) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(rax);
    r14 = (u64)(((r14) & (rdi)));
    zf = ((u64)(((r14) & (rdi))) == 0); sf = ((u64)(((r14) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)((u8)(r9)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140525B93;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    rbp = (rbp & ~0xFFULL) | (u8)((u8)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140525B96;
    L_140525B93:;
    rbp = (rbp & ~0xFFULL) | (u8)(1ULL);
    L_140525B96:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140525BA0;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140525BD1;
    L_140525BA0:;
    rax = F_14055C2C0_sub_140525B30(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140525BC0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140525BBB;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x200ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140525BD1;
    rsi = (rsi & ~0xFFULL) | (u8)((((u8)(rsi)) ^ (1ULL)));
    zf = ((u8)((((u8)(rsi)) ^ (1ULL))) == 0); sf = ((u8)((((u8)(rsi)) ^ (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_140525BBB:;
    rbx = (rbx & ~0xFFULL) | (u8)((u8)(rsi));
    goto L_140525BD1;
    L_140525BC0:;
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140525BD1;
    { u8 _r = (u8)((u8)(rbp)) & (u8)((u8)(rbp)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140525BCF;
    { u64 _r = (u64)(r12) & (u64)(r12); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140525BD1;
    L_140525BCF:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140525BD1:;
    rcx = (u64)(u32)((u32)(r15));
    rax = (u64)(u32)((u8)(rbx));
    rdi = (u64)(((rdi) >> ((u8)(rcx))));
    zf = ((u64)(((rdi) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rdi) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    L_140525BDD:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140527CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x30ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rsp)) - (0x30ULL))) >> (31)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rsi = (u64)(rcx);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140527CF4;
    rax = F_140536754_sub_140527CD0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140527CD0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140527D74_sub_140527CD0(rcx, rdx, r8, r9);
    L_140527CF4:;
    rdx = (u64)(r9);
    rcx = (u64)(r8);
    return rax;
}

u64 sub_140527D54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_1425D0018)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140527D69;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_1425D00D0)))(rcx, rdx, r8, r9);
    L_140527D69:;
    rcx = (u64)(rbx);
    rax = F_1405545F8_sub_140527D54(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140529480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140529268_sub_140529480(rcx, rdx, r8, r9);
    return F_140529268_sub_140529480(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140532438(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x48) = (u16)((u32)(rdx));
    *(u8*)(rcx + 0x4c) = (u8)((u8)(rdx));
    *(u16*)(rcx + 0x50) = (u16)((u32)(rdx));
    *(u16*)(rcx + 0x78) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 0x80) = (u16)(rax);
    rax = (u64)(rcx);
    *(u16*)(rcx + 0x88) = (u16)(rdx);
    return rax;
    return rax;
}

u64 sub_1405325B8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 8));
    rdi = (u64)(rcx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rax)));
    rax = (u64)(*(u16*)(rdx + 0x10));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rdx + 0x10) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(rdx + 8)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405325E8;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140532603;
    L_1405325E8:;
    rax = (u64)(u32)(rcx + 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_140532603;
    rdx = (u64)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140532603;
    *(u16*)(rdx + 8) = (u16)((*(u16*)(rdx + 8)) - 1); zf = ((u16)(*(u16*)(rdx + 8)) == 0);
    rdx = (u64)(*(u16*)(rdx));
    rax = F_14055D838_sub_1405325B8(rcx, rdx, r8, r9);
    L_140532603:;
    rax = (u64)(*(u16*)(rdi + 8));
    *(u8*)(rax) = (u8)((u8)(rbx));
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(*(u16*)(rdx + 0x10));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140532621;
    rax = (u64)(*(u16*)(rdx + 0x18));
    *(u8*)(rax) = (u8)((u8)(rbx));
    goto L_140532623;
    L_140532621:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140532623:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140532CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x10));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)(rax);
    if (zf) goto L_140532CEE;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140532D04;
    L_140532CEE:;
    rbx = (u64)(*(u16*)(rcx));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14055D720_sub_140532CD0(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140532D04;
    *(u16*)(rbx + 8) = (u16)((*(u16*)(rbx + 8)) + 1); zf = ((u16)(*(u16*)(rbx + 8)) == 0);
    goto L_140532D06;
    L_140532D04:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140532D06:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140533E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(rax));
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_140533F18_sub_140533E50(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rcx + 0x18));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140533E85;
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rax));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)(*(u8*)(rcx + 0x38)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140533E88;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140533E85;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    L_140533E85:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_140533E88:;
    return F_140533F8C_sub_140533E50(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14053438C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405343C8;
    rdx = (u64)(*(u16*)(rcx + 0x78));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140532080_sub_14053438C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rbx + 0x18));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405343C8;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 0x10)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_1405343C1;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405343C8;
    L_1405343C1:;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_1405343C8:;
    rcx = (u64)(rbx + 0x20);
    rax = F_140533094_sub_14053438C(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_1405343F0;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_1405343E1;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1405343FD;
    L_1405343E1:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140531A68_sub_14053438C(rcx, rdx, r8, r9);
    goto L_1405343FD;
    L_1405343F0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = F_140531310_sub_14053438C(rcx, rdx, r8, r9);
    L_1405343FD:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140534410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140534450;
    rdx = (u64)(*(u16*)(rcx + 0x58));
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_140532038_sub_140534410(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140534450;
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) - 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    rcx = (u64)(u32)((u16)(rax));
    rdx = (u64)(*(u16*)(rbx + 8));
    rax = F_14055D528_sub_140534410(rcx, rdx, r8, r9);
    L_140534450:;
    rcx = (u64)(rbx + 0x18);
    rax = F_140533094_sub_140534410(rcx, rdx, r8, r9);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (zf) goto L_140534478;
    { u64 _a = (u64)(rax), _b = (u64)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140534469;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140534485;
    L_140534469:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_140531C50_sub_140534410(rcx, rdx, r8, r9);
    goto L_140534485;
    L_140534478:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = F_1405314C4_sub_140534410(rcx, rdx, r8, r9);
    L_140534485:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140534700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(*(u16*)(rcx + 8));
    return rax;
}

u64 sub_1405356D8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rcx + 0x10) = (u16)(rax);
    if (zf) goto L_1405356E8;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_140535708;
    L_1405356E8:;
    rax = (u64)(u32)(rdx + 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_140535708;
    rax = (u64)(u32)((long long)(signed char)((u8)(rdx)));
    rdx = (u64)(*(u16*)(rcx));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140535708;
    *(u16*)(rdx + 8) = (u16)((*(u16*)(rdx + 8)) - 1); zf = ((u16)(*(u16*)(rdx + 8)) == 0);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(*(u16*)(rdx));
    rax = F_14055D838_sub_1405356D8(rcx, rdx, r8, r9);
    L_140535708:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_1405358F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x4c8b4801) = (u16)(((*(u16*)(rax + 0x4c8b4801)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rax + 0x4c8b4801)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x4c8b4801)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x28ULL)));
    zf = ((u8)((((u8)(rax)) & (0x28ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x28ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((*(u16*)(r9)) + 1); zf = ((u16)(*(u16*)(r9)) == 0);
    *(u16*)(rcx) = (u16)((*(u16*)(rcx)) - 1); zf = ((u16)(*(u16*)(rcx)) == 0);
    return rax;
    return rax;
}

u64 sub_140535FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbx + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    r10 = (u64)(r9);
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140536004;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14053600B;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14053600B;
    L_140536004:;
    rax = (u64)(u32)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_14053600B:;
    rax = (u64)(*(u16*)(rsp + 0x78));
    rcx = (u64)(r10);
    r9 = (u64)(u32)(*(u16*)(rsp + 0x70));
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rdx = (u64)(*(u16*)(rsp + 0x60));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_14050E6C4_sub_140535FE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405391DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rcx);
    r9 = (u64)(rax + 0x18);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    r8 = (u64)(rdx);
    rdx = (u64)(rax + 0x20);
    rcx = (u64)(rax + 8);
    rax = F_14053919C_sub_1405391DC(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rcx);
    rsi = (u64)(*(u16*)(rax));
    rcx = (u64)(rsi);
    rax = F_140557C08_sub_1405391DC(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rbx));
    rdi = (rdi & ~0xFFULL) | (u8)((u8)(rax));
    r8 = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(*(u16*)(rbx + 0x10));
    rcx = (u64)(*(u16*)(rbx + 8));
    r9 = (u64)(*(u16*)(r9));
    r8 = (u64)(*(u16*)(r8));
    rdx = (u64)(*(u16*)(rdx));
    rcx = (u64)(*(u16*)(rcx));
    rax = F_140539278_sub_1405391DC(rcx, rdx, r8, r9);
    rdx = (u64)(rsi);
    rcx = (rcx & ~0xFFULL) | (u8)((u8)(rdi));
    rbx = (u64)(rax);
    rax = F_140557CD0_sub_1405391DC(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx));
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0xc0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
    return rax;
}

u64 sub_140539424(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x20) = (u16)(r9);
    *(u16*)(rax + 0x18) = (u16)(r8);
    *(u16*)(rax + 0x10) = (u16)(rdx);
    *(u16*)(rax + 8) = (u16)(rcx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053945E;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053945E;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140539466;
    rax = F_140536754_sub_140539424(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140539424(rcx, rdx, r8, r9);
    L_14053945E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140539460:;
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140539466:;
    rax = (u64)(rbp + 0x28);
    *(u16*)(rbp - 0x38) = (u16)(r9);
    *(u16*)(rbp - 0x28) = (u16)(rax);
    r8 = (u64)(rbp - 0x28);
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x30) = (u16)(r9);
    *(u16*)(rbp - 0x20) = (u16)(rax);
    r9 = (u64)(rbp - 0x38);
    rax = (u64)(rbp + 0x18);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    rdx = (u64)(rbp - 0x30);
    rax = (u64)(rbp + 0x20);
    rcx = (u64)(rbp - 0x40);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rax = F_14053919C_sub_140539424(rcx, rdx, r8, r9);
    goto L_140539460;
    return rax;
}

u64 sub_140539604(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x4c) = (u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x4c)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rdi = (u64)(r8);
    rcx = (u64)(*(u16*)(rdx));
    rax = F_14050EFD4_sub_140539604(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rax = F_140539668_sub_140539604(rcx, rdx, r8, r9);
    rdi = (u64)(u32)((u32)(rax));
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14050EFE0_sub_140539604(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14053A8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + rcx*4 - 0x37) = (u8)(((*(u8*)(rbx + rcx*4 - 0x37)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x37)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x37)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14055F33C_sub_14053A8B0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)((u64)(&g_1426D7D50));
    return rax;
    rax = (u64)((u64)(&g_1426D7D90));
    return rax;
    rax = (u64)(rcx + 0x78);
    return rax;
}

u64 sub_14053ACA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14053B0E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi) = (u16)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053B0F3;
    rax = F_140536754_sub_14053B0E4(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rax));
    L_14053B0F3:;
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return F_14053AFA0_sub_14053B0E4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14053BE14(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x10ULL)));
    zf = ((u8)((((u8)(rax)) & (0x10ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x10ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053BE33;
    rax = F_14053BEFC_sub_14053BE14(rcx, rdx, r8, r9);
    goto L_14053BEE7;
    L_14053BE33:;
    *(u16*)(rbp - 0x30) = (u16)(((*(u16*)(rbp - 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x28) = (u16)(((*(u16*)(rbp - 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(((*(u16*)(rbp - 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(((*(u16*)(rbp - 0x18)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x18)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x18)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(((*(u16*)(rbp - 0x10)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x10)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x10)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)(0ULL);
    rax = F_14050E768_sub_14053BE14(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x48));
    r8 = (u64)(u32)(0xfde9ULL);
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14053BE7E;
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14053BEB3;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14053BEB3;
    L_14053BE7E:;
    rax = F_1405552FC_sub_14053BE14(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053BE9F;
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14053BE97;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14053BE97:;
    r8 = (u64)(u32)(1ULL);
    goto L_14053BEB3;
    L_14053BE9F:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14053BEB0;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14053BEB0:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14053BEB3:;
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rdi);
    rax = F_14053B6EC_sub_14053BE14(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053BEC8;
    rbx = (u64)(u32)((((u32)(rbx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14053BED6;
    L_14053BEC8:;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(rbx);
    rax = F_14053BEFC_sub_14053BE14(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    L_14053BED6:;
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14053BEE5;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = F_1405545F8_sub_14053BE14(rcx, rdx, r8, r9);
    L_14053BEE5:;
    rax = (u64)(u32)((u32)(rbx));
    L_14053BEE7:;
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_14050E674_sub_140515540(u64, u64, u64, u64);
u64 F_1405157C5_sub_140515540(u64, u64, u64, u64);
u64 F_1405159A0_sub_140515540(u64, u64, u64, u64);
u64 F_140536754_sub_140515540(u64, u64, u64, u64);
u64 F_14053ACCC_sub_140515540(u64, u64, u64, u64);
u64 F_14055795C_sub_140515540(u64, u64, u64, u64);
u64 F_142134B58_sub_140515540(u64, u64, u64, u64);
u64 F_140515D89_sub_140515DA0(u64, u64, u64, u64);
u64 F_14050E674_sub_140519AD0(u64, u64, u64, u64);
u64 F_140513400_sub_140519AD0(u64, u64, u64, u64);
u64 F_140536754_sub_140519AD0(u64, u64, u64, u64);
extern u8 g_rip_1425D0068;
extern u8 g_rip_1425D0150;
extern u8 g_rip_1425D0378;
extern u8 g_rip_1425D03C0;
u64 F_1404FE110_sub_14051B410(u64, u64, u64, u64);
u64 F_140555D60_sub_14051B410(u64, u64, u64, u64);
extern u8 g_rip_142B8AF90;
u64 F_14050E6C4_sub_14051E670(u64, u64, u64, u64);
u64 F_14051DF24_sub_14051E670(u64, u64, u64, u64);
u64 F_14051EAB0_sub_14051E670(u64, u64, u64, u64);
u64 F_140536754_sub_14051E670(u64, u64, u64, u64);
u64 F_14054F490_sub_14051E670(u64, u64, u64, u64);
u64 F_140554578_sub_14051E670(u64, u64, u64, u64);
u64 F_1405545F8_sub_14051E670(u64, u64, u64, u64);
u64 F_140559B8C_sub_14051E670(u64, u64, u64, u64);
u64 F_140559D8C_sub_14051E670(u64, u64, u64, u64);
u64 F_14055A92C_sub_14051E670(u64, u64, u64, u64);
u64 F_14052188D_sub_140521900(u64, u64, u64, u64);
u64 F_140526138_sub_140525260(u64, u64, u64, u64);
u64 F_C35DA512_sub_14053310C(u64, u64, u64, u64);
u64 F_FB2B1C18_sub_14053310C(u64, u64, u64, u64);
u64 F_14050E6C4_sub_14053AAD0(u64, u64, u64, u64);
u64 F_14050E768_sub_14053DFE0(u64, u64, u64, u64);
u64 F_14053B6EC_sub_14053DFE0(u64, u64, u64, u64);
u64 F_14053C3AC_sub_14053DFE0(u64, u64, u64, u64);
u64 F_1405545F8_sub_14053DFE0(u64, u64, u64, u64);
u64 F_1405552FC_sub_14053DFE0(u64, u64, u64, u64);

u64 sub_140515540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(0x488b4153ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xc1ULL) + (cf ? 1 : 0)));
    return F_142134B58_sub_140515540(rcx, rdx, r8, r9);
    if (zf) goto L_14051555C;
    rax = (u64)(*(u16*)(rbx + 0x468));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14051556F;
    L_14051555C:;
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(*(u16*)(rbx + 0x468));
    rax = F_14053ACCC_sub_140515540(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140515574;
    L_14051556F:;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    goto L_140515578;
    L_140515574:;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140515578:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14051558E;
    rax = F_140536754_sub_140515540(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140515540(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14051558E:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_1405159A0_sub_140515540(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405155F0;
    rcx = (u64)(*(u16*)(rbx + 0x468));
    r8 = (r8 & ~0xFFULL) | (u8)(*(u8*)(rbx + 0x41));
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405155CE;
    { u8 _a = (u8)(*(u8*)(rcx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405155C8;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    goto L_1405155EC;
    L_1405155C8:;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1405155EC;
    L_1405155CE:;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    *(u16*)(rcx + 0x10) = (u16)((*(u16*)(rcx + 0x10)) + 1); zf = ((u16)(*(u16*)(rcx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x468));
    rdx = (u64)(*(u16*)(rcx));
    *(u8*)(rdx) = (u8)((u8)(r8));
    rcx = (u64)(*(u16*)(rbx + 0x468));
    *(u16*)(rcx) = (u16)((*(u16*)(rcx)) + 1); zf = ((u16)(*(u16*)(rcx)) == 0);
    L_1405155EC:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140515602;
    L_1405155F0:;
    rax = F_140536754_sub_140515540(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140515540(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140515602:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x478));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140515627;
    { u16 _a = (u16)(*(u16*)(rcx + 0x47c)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140515635;
    goto L_140515684;
    L_140515627:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140515635;
    { u16 _a = (u16)(*(u16*)(rcx + 0x47c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140515684;
    L_140515635:;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1405159A0_sub_140515540(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140515688;
    rcx = (u64)(*(u16*)(rbx + 0x468));
    r8 = (r8 & ~0xFFULL) | (u8)(*(u8*)(rbx + 0x41));
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140515666;
    { u8 _a = (u8)(*(u8*)(rcx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140515660;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    goto L_140515684;
    L_140515660:;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_140515684;
    L_140515666:;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    *(u16*)(rcx + 0x10) = (u16)((*(u16*)(rcx + 0x10)) + 1); zf = ((u16)(*(u16*)(rcx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x468));
    rdx = (u64)(*(u16*)(rcx));
    *(u8*)(rdx) = (u8)((u8)(r8));
    rcx = (u64)(*(u16*)(rbx + 0x468));
    *(u16*)(rcx) = (u16)((*(u16*)(rcx)) + 1); zf = ((u16)(*(u16*)(rcx)) == 0);
    L_140515684:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14051569A;
    L_140515688:;
    rax = F_140536754_sub_140515540(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140515540(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14051569A:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u8*)(rcx + 0x54) = (u8)(1ULL);
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(*(u16*)(rcx + 0x42));
    rax = (u64)(*(u16*)(rbx + 0x468));
    rdx = (u64)(u32)(*(u16*)(rax + 0x14));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405156D1;
    rax = (u64)(*(u16*)(rbx + 0x468));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405156E7;
    L_1405156D1:;
    rdx = (u64)(*(u16*)(rbx + 0x468));
    rax = F_14055795C_sub_140515540(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405156EC;
    L_1405156E7:;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    goto L_1405156F0;
    L_1405156EC:;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1405156F0:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x478));
    rbx = (u64)(rcx);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140515717;
    { u16 _a = (u16)(*(u16*)(rcx + 0x47c)), _b = (u16)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140515725;
    goto L_14051576C;
    L_140515717:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140515725;
    { u16 _a = (u16)(*(u16*)(rcx + 0x47c)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14051576C;
    L_140515725:;
    *(u8*)(rcx + 0x54) = (u8)(1ULL);
    rax = (u64)(*(u16*)(rbx + 0x468));
    rcx = (u64)(u32)(*(u16*)(rcx + 0x42));
    rdx = (u64)(u32)(*(u16*)(rax + 0x14));
    rdx = (u64)(u32)((((u32)(rdx)) >> (0xcULL)));
    zf = ((u32)((((u32)(rdx)) >> (0xcULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051574D;
    rax = (u64)(*(u16*)(rbx + 0x468));
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140515763;
    L_14051574D:;
    rdx = (u64)(*(u16*)(rbx + 0x468));
    rax = F_14055795C_sub_140515540(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140515768;
    L_140515763:;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    goto L_14051576C;
    L_140515768:;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14051576C:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x42));
    r8 = (u64)(rcx);
    *(u8*)(rcx + 0x54) = (u8)(1ULL);
    rcx = (u64)(*(u16*)(rcx + 0x468));
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405157A4;
    { u8 _a = (u8)(*(u8*)(rcx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14051579D;
    *(u16*)(r8 + 0x28) = (u16)((*(u16*)(r8 + 0x28)) + 1); zf = ((u16)(*(u16*)(r8 + 0x28)) == 0);
    return F_1405157C5_sub_140515540(rcx, rdx, r8, r9);
    L_14051579D:;
    *(u16*)(r8 + 0x28) = (u16)(((*(u16*)(r8 + 0x28)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(r8 + 0x28)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(r8 + 0x28)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    return F_1405157C5_sub_140515540(rcx, rdx, r8, r9);
    L_1405157A4:;
    *(u16*)(r8 + 0x28) = (u16)((*(u16*)(r8 + 0x28)) + 1); zf = ((u16)(*(u16*)(r8 + 0x28)) == 0);
    *(u16*)(rcx + 0x10) = (u16)((*(u16*)(rcx + 0x10)) + 1); zf = ((u16)(*(u16*)(rcx + 0x10)) == 0);
    return rax;
}

u64 sub_140515DA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0xe756838) = (u8)(((*(u8*)(rax + 0xe756838)) - ((u8)(rax)) - (cf ? 1 : 0)));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    return F_140515D89_sub_140515DA0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    return F_140515D89_sub_140515DA0(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x3c) = (u16)(0xdULL);
    goto L_140515E26;
    *(u16*)(rcx + 0x3c) = (u16)(8ULL);
    goto L_140515E26;
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x33ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140515DEE;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0x32ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140515DEE;
    rax = (u64)(rdx + 2);
    *(u16*)(rcx + 0x3c) = (u16)(0xaULL);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    goto L_140515E26;
    L_140515DEE:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x36ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140515E09;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0x34ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140515E09;
    rax = (u64)(rdx + 2);
    *(u16*)(rcx + 0x3c) = (u16)(0xbULL);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    goto L_140515E26;
    L_140515E09:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x58ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x58ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x58ULL)); sf = ((u8)((((u8)(rax)) - (0x58ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140515E26;
    rdx = (u64)(0x120821001ULL);
    cf = ((u64)(rdx) >> ((rax) & 63)) & 1;
    if (!cf) goto L_140515E26;
    *(u16*)(rcx + 0x3c) = (u16)(9ULL);
    L_140515E26:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140519AD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x64ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf == of)) goto L_140519B47;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xde8));
    rax = (u64)(u32)((u32)(rdx));
    r8 = (u64)(u32)(*(u16*)(rbx + 0x3c));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    r9 = (u64)(u32)(*(u16*)(rbx + 0x42));
    if ((zf || (sf != of))) { rax = (u64)(u32)((u32)(rcx)); }
    *(u16*)(rbx + 0xde8) = (u16)((u32)(rax));
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rdx = (u64)(rax*2 + 0x91);
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbx + rdx*8);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140519B1E;
    *(u16*)(rdx) = (u16)(1ULL);
    *(u16*)(rdx + 4) = (u16)((u16)(r9));
    *(u16*)(rdx + 0x10) = (u16)((u32)(r8));
    L_140519B16:;
    rdi = (rdi & ~0xFFULL) | (u8)(1ULL);
    L_140519B19:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rdi));
    goto L_140519B71;
    L_140519B1E:;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(1ULL);
    rax = F_140513400_sub_140519AD0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140519B16;
    rax = F_140536754_sub_140519AD0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140519AD0(rcx, rdx, r8, r9);
    goto L_140519B19;
    L_140519B47:;
    rax = F_140536754_sub_140519AD0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140519AD0(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140519B71;
    rax = (u64)((long long)(i32)((u32)(rdx)));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rbx + rcx*8 + 0x490));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbx + 0x34) = (u16)((u32)(rcx));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140519B71:;
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x20)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x20)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x20));
    rdx = (u64)(u32)(*(u16*)(rax - 8));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x34) = (u16)((u32)(rdx));
    return rax;
    return rax;
}

u64 sub_14051B410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rsp + 0x20);
    rax = (u64)(u32)(*(u16*)(rdi));
    r8 = (u64)(u32)(0x30ULL);
    rdx = (u64)(rbp + 8);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0068)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051B4D3;
    r15 = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(rbp + 0x38);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0378)))(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(*(u16*)(rbp + 0x3c));
    rcx = (u64)(rbp);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp) = (u16)(((*(u16*)(rbp)) & ((u32)(rbx))));
    zf = ((u16)(((*(u16*)(rbp)) & ((u32)(rbx)))) == 0); sf = ((u16)(((*(u16*)(rbp)) & ((u32)(rbx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140555D60_sub_14051B410(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051B45F;
    rax = (u64)(u32)(*(u16*)(rbp));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) { rbx = (u64)(u32)((u32)(rax)); }
    L_14051B45F:;
    r8 = (u64)(u32)(r14 - 1);
    rax = (u64)(u32)((u32)(r8));
    rcx = (u64)(u32)(r14 - 1);
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)(r14 + r14);
    rbx = (u64)((~(rbx)));
    rdx = (u64)(u32)(rcx + r14);
    if (zf) { rdx = (u64)(u32)((u32)(rcx)); }
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { rax = (u64)(u32)((u32)(rdx)); }
    rbx = (u64)(((rbx) & (rdi)));
    zf = ((u64)(((rbx) & (rdi))) == 0); sf = ((u64)(((rbx) & (rdi))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rax));
    rax = (u64)(r15 + r14);
    rbx = (u64)(((rbx) - (rsi)));
    zf = ((u64)(rbx) == (u64)(rsi)); cf = ((u64)(rbx) < (u64)(rsi)); sf = ((u64)(((rbx) - (rsi))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_14051B4D3;
    r9 = (u64)(u32)(4ULL);
    r8 = (u64)(u32)(0x1000ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0150)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051B4D3;
    r9 = (u64)(rbp + 4);
    r8 = (u64)(u32)(0x104ULL);
    rdx = (u64)(u32)((u32)(rsi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D03C0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051B4D3;
    rax = (u64)(u32)(1ULL);
    goto L_14051B4D5;
    L_14051B4D3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14051B4D5:;
    rcx = (u64)(*(u16*)(rbp + 0x68));
    rcx = (u64)(((rcx) ^ (rbp)));
    zf = ((u64)(((rcx) ^ (rbp))) == 0); sf = ((u64)(((rcx) ^ (rbp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14051B410(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rbp + 0x90));
    rsi = (u64)(*(u16*)(rbp + 0x98));
    rdi = (u64)(*(u16*)(rbp + 0xa0));
    rsp = (u64)(rbp + 0x70);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14051E670(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(rdx);
    r15 = (u64)(u32)((u32)(rcx));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(5ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051E797;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051E797;
    r12 = (u64)(u32)(rbp + 1);
    rcx = (u64)(u32)((u32)(r12));
    rdx = (u64)(u32)(rbp + 0x10);
    rax = F_140554578_sub_14051E670(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051E6CE;
    rax = F_140536754_sub_14051E670(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    goto L_14051E78A;
    L_14051E6CE:;
    rdx = (u64)(u32)(0x158ULL);
    rcx = (u64)(r12);
    rax = F_140554578_sub_14051E670(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051E6F3;
    rax = F_140536754_sub_14051E670(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    goto L_14051E782;
    L_14051E6F3:;
    rdx = (u64)(u32)(0x228ULL);
    rcx = (u64)(r12);
    rax = F_140554578_sub_14051E670(rcx, rdx, r8, r9);
    rdi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051E715;
    rax = F_140536754_sub_14051E670(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    goto L_14051E77A;
    L_14051E715:;
    rdx = (u64)((u64)(&g_rip_142B8AF90));
    rcx = (u64)(rbx);
    rax = F_14051DF24_sub_14051E670(rcx, rdx, r8, r9);
    r8 = (u64)(r14);
    rdx = (u64)(u32)((u32)(r15));
    rcx = (u64)(rbx);
    rax = F_14051EAB0_sub_14051E670(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051E767;
    rcx = (u64)(u32)(*(u16*)(rbx + 0xc));
    rdx = (u64)(rdi);
    rax = F_14055A92C_sub_14051E670(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051E767;
    rax = (u64)(rbx);
    *(u16*)(rdi) = (u16)((u32)(r12));
    *(u16*)(rsi) = (u16)(rax);
    rbx = (u64)(rbp);
    rax = (u64)(rdi);
    rdi = (u64)(rbp);
    *(u16*)(rsi + 8) = (u16)(rax);
    rax = (u64)(rsi);
    rsi = (u64)(rbp);
    rbp = (u64)(rax);
    goto L_14051E77A;
    L_14051E767:;
    rcx = (u64)(rbx);
    rax = F_140559D8C_sub_14051E670(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(rbp);
    rax = F_140559B8C_sub_14051E670(rcx, rdx, r8, r9);
    L_14051E77A:;
    rcx = (u64)(rdi);
    rax = F_1405545F8_sub_14051E670(rcx, rdx, r8, r9);
    L_14051E782:;
    rcx = (u64)(rbx);
    rax = F_1405545F8_sub_14051E670(rcx, rdx, r8, r9);
    L_14051E78A:;
    rcx = (u64)(rsi);
    rax = F_1405545F8_sub_14051E670(rcx, rdx, r8, r9);
    rax = (u64)(rbp);
    goto L_14051E799;
    L_14051E797:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14051E799:;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_14051E806;
    *(u16*)(rsp + 0x18) = (u16)((u32)(r8));
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rsp + 0x78);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(((rdi) + ((u64)(long long)(-8LL))));
    zf = ((u64)(((rdi) + ((u64)(long long)(-8LL)))) == 0); sf = ((u64)(((rdi) + ((u64)(long long)(-8LL)))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(rdx);
    rbp = (u64)(rcx);
    L_14051E7E0:;
    rdi = (u64)(rdi + 8);
    rdx = (u64)(rsi);
    r8 = (u64)(*(u16*)(rdi));
    rcx = (u64)(rbp);
    rax = F_14054F490_sub_14051E670(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051E807;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsp + 0x70)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14051E7E0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    L_14051E806:;
    return rax;
    L_14051E807:;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_14051E670(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140521900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x11ULL)));
    zf = ((u8)((((u8)(rax)) & (0x11ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x11ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1405219AA;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx + 0x308));
    rdx = (u64)(u32)(0x7f800000ULL);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(u32)(0x80000000ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & (0xff800001ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xff800001ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xff800001ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | (1ULL)));
    zf = ((u32)((((u32)(rcx)) | (1ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14052188D_sub_140521900(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((((u32)(rcx)) - (6ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(6ULL)); cf = ((u32)((u32)(rcx)) < (u32)(6ULL)); sf = ((u32)((((u32)(rcx)) - (6ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405219A1;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140521996;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_140521979;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14052199A;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx + 0x308));
    rdx = (u64)(u32)(0x7f800000ULL);
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(u32)(0x80000000ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(3ULL);
    rcx = (u64)(u32)((((u32)(rcx)) & (0xff800000ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xff800000ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xff800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)((u32)(rcx));
    goto L_1405219AA;
    L_140521979:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx + 0x308));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(u32)(0x80000000ULL);
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) & ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) & ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(2ULL);
    *(u16*)(r8) = (u16)((u32)(rcx));
    goto L_1405219AA;
    L_140521996:;
    *(u16*)(r8) = (u16)(((*(u16*)(r8)) & (0ULL)));
    zf = ((u16)(((*(u16*)(r8)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(r8)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14052199A:;
    rax = (u64)(u32)(1ULL);
    goto L_1405219AA;
    L_1405219A1:;
    *(u16*)(r8) = (u16)(0xffc00000ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_1405219AA:;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_140525260(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405252C2;
    r10 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x208) = (u16)(rsi);
    r9 = (u64)(u32)((u32)(r10));
    rsi = (u64)(u32)((u32)(rdx));
    r11 = (u64)(u32)((u32)(r10));
    rdi = (u64)(rcx + 4);
    L_140525280:;
    rax = (u64)(u32)((u32)(r11));
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    rdx = (u64)(u32)(*(u16*)(rdi + rax*4));
    rcx = (u64)(rdi + rax*4);
    rax = (u64)(u32)((u32)(r9));
    rdx = (u64)(((long long)(rdx) * (long long)(rsi)));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(rdx);
    *(u16*)(rcx) = (u16)((u32)(rdx));
    r9 = (u64)(((r9) >> (0x20ULL)));
    zf = ((u64)(((r9) >> (0x20ULL))) == 0); sf = ((u64)(((r9) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140525280;
    rsi = (u64)(*(u16*)(rsp + 0x208));
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405252C2;
    rax = (u64)(u32)(*(u16*)(r8));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x73ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) goto L_1405252DC;
    *(u16*)(r8 + rax*4 + 4) = (u16)((u32)(r9));
    *(u16*)(r8) = (u16)((*(u16*)(r8)) + 1); zf = ((u16)(*(u16*)(r8)) == 0);
    L_1405252C2:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1405252C4:;
    rbx = (u64)(*(u16*)(rsp + 0x200));
    rdi = (u64)(*(u16*)(rsp + 0x1f0));
    rsp = (u64)(((rsp) + (0x1f8ULL)));
    zf = ((u64)(((rsp) + (0x1f8ULL))) == 0); sf = ((u64)(((rsp) + (0x1f8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_1405252DC:;
    *(u16*)(r8) = (u16)((u32)(r10));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x24);
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rdx = (u64)(u32)(0x1ccULL);
    rcx = (u64)(rdi);
    rax = F_140526138_sub_140525260(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_1405252C4;
    return rax;
}

u64 sub_140525649(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x15) = (u16)(((*(u16*)(rbp + 0x15)) << (0x8dULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x15)) << (0x8dULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x15)) << (0x8dULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rdx - 0x39) = (u16)(((*(u16*)(rdx - 0x39)) + (rax)));
    zf = ((u16)(((*(u16*)(rdx - 0x39)) + (rax))) == 0); sf = ((u16)(((*(u16*)(rdx - 0x39)) + (rax))) >> (15)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rbp + 0x114)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x110) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(r11 + rax);
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    return rax;
}

u64 sub_1405291CC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x38247c) = (u16)((*(u16*)(rax + 0x38247c)) + 1); zf = ((u16)(*(u16*)(rax + 0x38247c)) == 0);
    if (zf) goto L_1405291E0;
    rcx = (u64)(*(u16*)(rsp + 0x20));
    *(u16*)(rcx + 0x3a8) = (u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_1405291E0:;
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(0xb6d66ee9e347ad50ULL);
    return rax;
}

u64 sub_14053310C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_C35DA512_sub_14053310C(rcx, rdx, r8, r9);
    return F_FB2B1C18_sub_14053310C(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0ULL)));
    zf = ((u8)((((u8)(rax)) + (0ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x2c));
    rax = (rax & ~0xFFULL) | (u8)((0 - ((u8)(rax))));
    rax = (u64)(((rax) - (rax) - (cf ? 1 : 0)));
    rax = (u64)((0 - (rax)));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    return rax;
    return rax;
}

u64 sub_140536B54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x2b) = (u8)(((*(u8*)(rax + 0x2b)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x2b)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x2b)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 9) = (u16)((((u16)(*(u16*)(rax - 9)) >> ((0xd9ULL) & 15)) | ((u16)(*(u16*)(rax - 9)) << ((16 - ((0xd9ULL) & 15)) & 15))));
    rcx = (u64)(r8);
    r11 = (u64)(((r11) - (r11) - (cf ? 1 : 0)));
    r11 = (u64)(((r11) & (rax)));
    zf = ((u64)(((r11) & (rax))) == 0); sf = ((u64)(((r11) & (rax))) >> (63)) & 1; cf = 0; of = 0;
    r11 = (u64)(((r11) >> (1ULL)));
    zf = ((u64)(((r11) >> (1ULL))) == 0); sf = ((u64)(((r11) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r10), _b = (u64)(r11), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) { r11 = (u64)(r10); }
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(r8 + r11*2);
    return rax;
}

u64 sub_14053AAD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14053AAF8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14053AAF8;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x50ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rbx = (u64)(u32)((u32)(rax));
    if (zf) { rbx = (u64)(u32)((u32)(rbp)); }
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14053AAF8:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14050E6C4_sub_14053AAD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14053DFE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)((((u8)(*(u8*)(rax)) << ((1ULL) & 7)) | ((u8)(*(u8*)(rax)) >> ((8 - ((1ULL) & 7)) & 7))));
    rcx = (u64)(rbp - 0x50);
    *(u16*)(rbp - 0x28) = (u16)(((*(u16*)(rbp - 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x20) = (u16)(((*(u16*)(rbp - 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x18) = (u16)(((*(u16*)(rbp - 0x18)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x18)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x18)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x10) = (u16)(((*(u16*)(rbp - 0x10)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x10)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x10)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbp - 8) = (u8)(0ULL);
    rax = F_14050E768_sub_14053DFE0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbp - 0x48));
    r8 = (u64)(u32)(0xfde9ULL);
    { u16 _a = (u16)(*(u16*)(rax + 0xc)), _b = (u16)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14053E02C;
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14053E061;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_14053E061;
    L_14053E02C:;
    rax = F_1405552FC_sub_14053DFE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053E04D;
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)((u8)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14053E045;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14053E045:;
    r8 = (u64)(u32)(1ULL);
    goto L_14053E061;
    L_14053E04D:;
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14053E05E;
    rax = (u64)(*(u16*)(rbp - 0x50));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14053E05E:;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14053E061:;
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rdi);
    rax = F_14053B6EC_sub_14053DFE0(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053E085;
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14053E080;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = F_1405545F8_sub_14053DFE0(rcx, rdx, r8, r9);
    L_14053E080:;
    rbx = (u64)(u32)((((u32)(rbx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14053E0A2;
    L_14053E085:;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rdx = (u64)(rbx);
    rax = F_14053C3AC_sub_14053DFE0(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 8)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rbx = (u64)(u32)((u32)(rax));
    if (zf) goto L_14053E0A2;
    rcx = (u64)(*(u16*)(rbp - 0x20));
    rax = F_1405545F8_sub_14053DFE0(rcx, rdx, r8, r9);
    L_14053E0A2:;
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rdi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 F_140559B00_sub_14051DF24(u64, u64, u64, u64);
u64 F_14050E674_sub_14051F8C8(u64, u64, u64, u64);
u64 F_14050E768_sub_14051F8C8(u64, u64, u64, u64);
u64 F_14051FB34_sub_14051F8C8(u64, u64, u64, u64);
u64 F_140536754_sub_14051F8C8(u64, u64, u64, u64);
u64 F_14050E674_sub_14051F958(u64, u64, u64, u64);
u64 F_14050E768_sub_14051F958(u64, u64, u64, u64);
u64 F_14051FC74_sub_14051F958(u64, u64, u64, u64);
u64 F_140536754_sub_14051F958(u64, u64, u64, u64);
u64 F_140536754_sub_14051F9C8(u64, u64, u64, u64);
u64 F_1405611D4_sub_14053B4A8(u64, u64, u64, u64);
extern u8 g_rip_1425CFFF8;
extern u8 g_rip_1425D0018;
u64 F_14050E674_sub_14053BEFC(u64, u64, u64, u64);
u64 F_1405366E4_sub_14053BEFC(u64, u64, u64, u64);
u64 F_140536734_sub_14053BEFC(u64, u64, u64, u64);
u64 F_140536754_sub_14053BEFC(u64, u64, u64, u64);
u64 F_14053C930_sub_14053BEFC(u64, u64, u64, u64);
u64 F_14053D4CC_sub_14053BEFC(u64, u64, u64, u64);
u64 F_14053D610_sub_14053BEFC(u64, u64, u64, u64);
u64 F_14053D7FC_sub_14053BEFC(u64, u64, u64, u64);
u64 F_1405619FC_sub_14053BEFC(u64, u64, u64, u64);
extern u8 g_rip_142CBABD0;
u64 F_140536754_sub_14053D228(u64, u64, u64, u64);
u64 F_14053C930_sub_14053D228(u64, u64, u64, u64);
u64 F_14053D206_sub_14053D228(u64, u64, u64, u64);

u64 sub_14051DF24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051DFDD;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051DFDD;
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14051DFDD;
    rax = (u64)(u32)(2ULL);
    r8 = (u64)(rcx);
    r9 = (u64)(u32)(rax + 0x7e);
    L_14051DF4F:;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(r8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(r8 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(r8 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(r8 + 0x40) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(r8 + 0x50) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x60));
    *(u16*)(r8 + 0x60) = (u16)(xmm[0]);
    r8 = (u64)(((r8) + (r9)));
    zf = ((u64)(((r8) + (r9))) == 0); sf = ((u64)(((r8) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdx + 0x70));
    rdx = (u64)(((rdx) + (r9)));
    zf = ((u64)(((rdx) + (r9))) == 0); sf = ((u64)(((rdx) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r8 - 0x10) = (u16)(xmm[1]);
    rax = (u64)(((rax) - (1ULL)));
    zf = ((u64)(rax) == (u64)(1ULL)); cf = ((u64)(rax) < (u64)(1ULL)); sf = ((u64)(((rax) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_14051DF4F;
    xmm[0] = (u64)(*(u16*)(rdx));
    *(u16*)(r8) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x10));
    *(u16*)(r8 + 0x10) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x20));
    *(u16*)(r8 + 0x20) = (u16)(xmm[0]);
    xmm[1] = (u64)(*(u16*)(rdx + 0x30));
    *(u16*)(r8 + 0x30) = (u16)(xmm[1]);
    xmm[0] = (u64)(*(u16*)(rdx + 0x40));
    *(u16*)(r8 + 0x40) = (u16)(xmm[0]);
    rax = (u64)(*(u16*)(rdx + 0x50));
    *(u16*)(r8 + 0x50) = (u16)(rax);
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140559B00_sub_14051DF24(rcx, rdx, r8, r9);
    L_14051DFDD:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_14051F8C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051F8E2;
    rax = F_140536754_sub_14051F8C8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14051F8C8(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    goto L_14051F94A;
    L_14051F8E2:;
    rdx = (u64)(r8);
    rcx = (u64)(rsp + 0x30);
    rax = F_14050E768_sub_14051F8C8(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051F90A;
    *(u16*)(rbx) = (u16)(rdi);
    L_14051F90A:;
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x38);
    rax = F_14051FB34_sub_14051F8C8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051F931;
    rax = F_140536754_sub_14051F8C8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x22ULL);
    L_14051F931:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    if (zf) goto L_14051F94A;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14051F94A:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14051F958(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051F970;
    *(u16*)(rdx) = (u16)(rcx);
    L_14051F970:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051F98A;
    rax = F_140536754_sub_14051F958(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14051F958(rcx, rdx, r8, r9);
    xmm[0] = (u64)(0);
    goto L_14051F9F2;
    L_14051F98A:;
    rdx = (u64)(r8);
    rcx = (u64)(rsp + 0x30);
    rax = F_14050E768_sub_14051F958(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    xmm[0] = (u64)(0);
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    *(u16*)(rsp + 0x28) = (u16)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14051F9B2;
    *(u16*)(rbx) = (u16)(rdi);
    L_14051F9B2:;
    r8 = (u64)(rsp + 0x60);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(rsp + 0x38);
    rax = F_14051FC74_sub_14051F958(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) + ((u64)(long long)(-2LL))));
    zf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) == 0); sf = ((u32)((((u32)(rax)) + ((u64)(long long)(-2LL)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051F9D9;
    rax = F_140536754_sub_14051F958(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x22ULL);
    L_14051F9D9:;
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    if (zf) goto L_14051F9F2;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14051F9F2:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14051F9C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xb7701f8) = (u8)((*(u8*)(rbx + 0xb7701f8)) + 1); zf = ((u8)(*(u8*)(rbx + 0xb7701f8)) == 0);
    rax = F_140536754_sub_14051F9C8(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x22ULL);
    { u8 _a = (u8)(*(u8*)(rsp + 0x48)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    xmm[0] = (u64)(*(u16*)(rsp + 0x60));
    if (zf) goto L_14051F9F2;
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rax + 0x3a8) = (u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14051F9F2:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_140526230(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(*(u16*)(rsp + 0x38));
    xmm[1] = (u64)(*(u16*)(rsp + 0x30));
    { u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_140526247;
    rax = (u64)(u32)(rbx - 1);
    goto L_140526259;
    L_140526247:;
    rax = (u64)(u32)(4ULL);
    { u64 _ua = (u64)(xmm[1]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((!cf && !zf)) { rbx = (u64)(u32)((u32)(rax)); }
    rax = (u64)(u32)((u32)(rbx));
    goto L_140526259;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_140526259:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14053B4A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x50) = (u8)(((*(u8*)(rsp + 0x50)) + ((u8)(rax)) + (cf ? 1 : 0)));
    *(u16*)(rcx + 0x30) = (u16)(xmm[0]);
    rbx = (u64)(u32)((((u32)(rbx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405611D4_sub_14053B4A8(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x70));
    rsi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_14053BEFC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rbp = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053BF37;
    L_14053BF1B:;
    rax = F_140536734_sub_14053BEFC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)((u32)(rsi));
    rax = F_140536754_sub_14053BEFC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14053BEFC(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14053BFB1;
    L_14053BF37:;
    xmm[0] = (u64)(0);
    *(u16*)(rdx) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdx + 0x20) = (u16)(xmm[0]);
    { u64 _r = (u64)(rbp) & (u64)(rbp); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053BF1B;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    *(u16*)(rsp + 0x28) = (u16)(0x2000000ULL);
    rdx = (u64)(u32)(0x80ULL);
    *(u16*)(rsp + 0x20) = (u16)(3ULL);
    r8 = (u64)(u32)(r9 + 7);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFF8)))(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    rcx = (u64)(rbp);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14053BFC4;
    r9 = (u64)(rdi);
    r8 = (u64)(rax);
    rdx = (u64)(u32)((((u32)(rdx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rdx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rdx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_14053C930_sub_14053BEFC(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053BFA0;
    L_14053BF8F:;
    xmm[0] = (u64)(0);
    rsi = (u64)(u32)((((u32)(rsi)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rsi)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rsi)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x10) = (u16)(xmm[0]);
    *(u16*)(rdi + 0x20) = (u16)(xmm[0]);
    L_14053BFA0:;
    { u64 _a = (u64)(rbx), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14053BFAF;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    L_14053BFAF:;
    rax = (u64)(u32)((u32)(rsi));
    L_14053BFB1:;
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14053BFC4:;
    rax = F_14053D7FC_sub_14053BEFC(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053BFD9;
    rcx = (u64)(u32)(2ULL);
    rax = F_1405366E4_sub_14053BEFC(rcx, rdx, r8, r9);
    goto L_14053BF8F;
    L_14053BFD9:;
    rdx = (u64)(rbp);
    rcx = (u64)(u32)(0x10ULL);
    rax = F_14053D4CC_sub_14053BEFC(rcx, rdx, r8, r9);
    r14 = (u64)(u32)(1ULL);
    *(u16*)(rdi + 6) = (u16)((u16)(rax));
    rdx = (u64)(rsp + 0x68);
    *(u16*)(rdi + 8) = (u16)((u16)(r14));
    rcx = (u64)(rbp);
    *(u16*)(rsp + 0x68) = (u16)((u32)(rsi));
    rax = F_14053D610_sub_14053BEFC(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053BF8F;
    *(u16*)(rsp + 0x30) = (u16)(((*(u16*)(rsp + 0x30)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x30)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x30)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x68));
    r8 = (u64)(u32)((u32)(r14));
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rsi));
    rdx = (u64)(u32)((u32)(r14));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rax));
    rcx = (u64)(u32)(0x7bcULL);
    *(u16*)(rdi) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x20) = (u16)((u32)(rsi));
    rax = F_1405619FC_sub_14053BEFC(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x24) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x20) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x28) = (u16)((u32)(rax));
    goto L_14053BFA0;
    return rax;
}

u64 sub_14053D228(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rdx));
    return F_14053D206_sub_14053D228(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    r9 = (u64)((u64)(&g_rip_142CBABD0));
    rbx = (u64)(rcx);
    rcx = (u64)((long long)(short)(*(u16*)(rax)));
    rdx = (u64)(rcx);
    rax = (u64)(rcx);
    rdx = (u64)(u32)((((u32)(rdx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rdx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rdx + rdx*8);
    rdx = (u64)(*(u16*)(r9 + rax*8));
    { u8 _r = (u8)(*(u8*)(rdx + r8*8 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053D287;
    rax = F_140536754_sub_14053D228(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    L_14053D282:;
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    goto L_14053D2B9;
    L_14053D287:;
    r9 = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(*(u16*)(rdx + r8*8 + 0x28));
    rdx = (u64)(u32)((u32)(rcx));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r9));
    rax = F_14053C930_sub_14053D228(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053D2B7;
    rax = (u64)(*(u16*)(rbx + 8));
    xmm[0] = (u64)(0);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    goto L_14053D282;
    L_14053D2B7:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14053D2B9:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

} // namespace wow
