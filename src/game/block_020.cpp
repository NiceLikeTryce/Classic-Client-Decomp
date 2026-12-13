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

extern u8 g_rip_1426D42F0;
extern u8 g_rip_142B8ACE8;
extern u8 g_rip_140503DE4;
extern u8 g_rip_1425D06A0;
u64 F_1405014B0_sub_14050147C(u64, u64, u64, u64);
u64 F_1405014B8_sub_14050147C(u64, u64, u64, u64);
extern u8 g_rip_142B8AD30;
extern u8 g_rip_1405018A4;
u64 F_14051B51C_sub_140501E88(u64, u64, u64, u64);
u64 F_140501054_sub_140501ED4(u64, u64, u64, u64);
u64 F_140501F02_sub_140501ED4(u64, u64, u64, u64);
u64 F_1405007DC_sub_140502280(u64, u64, u64, u64);
u64 F_140501054_sub_140502280(u64, u64, u64, u64);
u64 F_1405020C4_sub_140502280(u64, u64, u64, u64);
u64 F_140501068_sub_140502648(u64, u64, u64, u64);
u64 F_140502248_sub_140502648(u64, u64, u64, u64);
u64 F_14050262A_sub_140502648(u64, u64, u64, u64);
u64 F_1405032BC_sub_140502648(u64, u64, u64, u64);
u64 F_140501774_sub_140503E0C(u64, u64, u64, u64);
u64 F_140501914_sub_140503E0C(u64, u64, u64, u64);
u64 F_140501914_sub_140503FE0(u64, u64, u64, u64);
extern u8 g_rip_1425D01D8;
u64 F_140505200_sub_140505070(u64, u64, u64, u64);
extern u8 g_rip_1426D5600;
extern u8 g_rip_142CBA310;
u64 F_1405099A4_sub_140505128(u64, u64, u64, u64);
u64 F_140505BB0_sub_1405059A0(u64, u64, u64, u64);
extern u8 g_rip_1425D10B8;
u64 F_140505948_sub_1405060B0(u64, u64, u64, u64);
u64 F_140505974_sub_1405060B0(u64, u64, u64, u64);
u64 F_140506985_sub_1405060B0(u64, u64, u64, u64);
u64 F_140506994_sub_1405060B0(u64, u64, u64, u64);
u64 F_140506D14_sub_1405060B0(u64, u64, u64, u64);
extern u8 g_rip_1426D4BBC;
extern u8 g_rip_1426D53E8;
extern u8 g_rip_1426D54F8;
extern u8 g_rip_1426D5500;
u64 F_140505200_sub_140507850(u64, u64, u64, u64);
u64 F_140505A10_sub_140507850(u64, u64, u64, u64);
u64 F_140507AA2_sub_140507850(u64, u64, u64, u64);
u64 F_14050AAC8_sub_140507850(u64, u64, u64, u64);
extern u8 g_rip_1426D57C0;
extern u8 g_rip_142CBA30C;
extern u8 g_rip_142B8AD38;
extern u8 g_rip_142CBA2E8;
u64 F_140505404_sub_140508A10(u64, u64, u64, u64);
u64 F_140505520_sub_140508A10(u64, u64, u64, u64);
u64 F_1405055C8_sub_140508A10(u64, u64, u64, u64);
u64 F_140505948_sub_140508A10(u64, u64, u64, u64);
u64 F_140508B32_sub_140508A10(u64, u64, u64, u64);
u64 F_140508B35_sub_140508A10(u64, u64, u64, u64);
u64 F_14050CACC_sub_140508A10(u64, u64, u64, u64);
u64 F_140505974_sub_140508FA0(u64, u64, u64, u64);
extern u8 g_rip_142CBA2F8;
u64 F_140505948_sub_1405095AC(u64, u64, u64, u64);
u64 F_140505974_sub_1405095AC(u64, u64, u64, u64);
u64 F_140506D14_sub_1405095AC(u64, u64, u64, u64);
u64 F_140506FE4_sub_1405095AC(u64, u64, u64, u64);
u64 F_140507450_sub_1405095AC(u64, u64, u64, u64);
u64 F_140507BFC_sub_1405095AC(u64, u64, u64, u64);
u64 F_140509322_sub_1405095AC(u64, u64, u64, u64);
u64 F_1405099A4_sub_1405095AC(u64, u64, u64, u64);
u64 F_14050AE84_sub_1405095AC(u64, u64, u64, u64);
u64 F_140505948_sub_140509DA4(u64, u64, u64, u64);
u64 F_140505A90_sub_140509DA4(u64, u64, u64, u64);
u64 F_140506D14_sub_140509DA4(u64, u64, u64, u64);
u64 F_140507208_sub_14050AA0C(u64, u64, u64, u64);
u64 F_140507548_sub_14050AA0C(u64, u64, u64, u64);
u64 F_14050AAB5_sub_14050AA0C(u64, u64, u64, u64);
extern u8 g_rip_142CBA2D0;
extern u8 g_rip_142CBA2D8;
extern u8 g_rip_142CBA2F0;
extern u8 g_rip_142CBA318;
extern u8 g_rip_142CBA320;
extern u8 g_rip_142CBA330;
u64 F_140505000_sub_14050D560(u64, u64, u64, u64);
extern u8 g_rip_1425CFFB8;
extern u8 g_rip_1425D00D0;
extern u8 g_rip_1425CFFD8;
extern u8 g_rip_1425CFFE0;
extern u8 g_rip_1425D01D0;
extern u8 g_rip_1425E15A0;
extern u8 g_rip_1425E15A8;
u64 F_1404FE110_sub_14050E4B4(u64, u64, u64, u64);
u64 F_1404FE2A8_sub_14050E4B4(u64, u64, u64, u64);
u64 F_14050F538_sub_14050F330(u64, u64, u64, u64);
u64 F_14050F088_sub_14050F38C(u64, u64, u64, u64);
u64 F_14050F5ED_sub_14050F5A8(u64, u64, u64, u64);
u64 F_14050F884_sub_14050F9F4(u64, u64, u64, u64);
u64 F_14050F8C4_sub_14050F9F4(u64, u64, u64, u64);
u64 F_14050F944_sub_14050F9F4(u64, u64, u64, u64);
u64 F_14050E674_sub_14051004C(u64, u64, u64, u64);
u64 F_14050E768_sub_14051004C(u64, u64, u64, u64);
u64 F_1405101DE_sub_14051004C(u64, u64, u64, u64);
u64 F_140536754_sub_14051004C(u64, u64, u64, u64);
u64 F_14050E674_sub_140511CBC(u64, u64, u64, u64);
u64 F_140511E06_sub_140511CBC(u64, u64, u64, u64);
u64 F_140513260_sub_140511CBC(u64, u64, u64, u64);
u64 F_140536754_sub_140511CBC(u64, u64, u64, u64);
u64 F_1405138EC_sub_140512BD4(u64, u64, u64, u64);
u64 F_1405545F8_sub_140512BD4(u64, u64, u64, u64);
u64 F_140536754_sub_140513638(u64, u64, u64, u64);
u64 F_1405159A0_sub_140515890(u64, u64, u64, u64);
u64 F_140515C19_sub_140515C40(u64, u64, u64, u64);
u64 F_140515CB6_sub_140515C40(u64, u64, u64, u64);
u64 F_1405181F2_sub_14051819C(u64, u64, u64, u64);
u64 F_140510C88_sub_1405186BC(u64, u64, u64, u64);
u64 F_140511A48_sub_1405186BC(u64, u64, u64, u64);
u64 F_140513050_sub_1405186BC(u64, u64, u64, u64);
u64 F_1405131C0_sub_1405186BC(u64, u64, u64, u64);
u64 F_1405188D0_sub_1405186BC(u64, u64, u64, u64);
u64 F_140557608_sub_1405186BC(u64, u64, u64, u64);
u64 F_140510C88_sub_140518CD0(u64, u64, u64, u64);
u64 F_140511FC4_sub_140518CD0(u64, u64, u64, u64);
u64 F_1405120F0_sub_140518CD0(u64, u64, u64, u64);
u64 F_14051A225_sub_14051A1D4(u64, u64, u64, u64);
u64 F_140513400_sub_14051A268(u64, u64, u64, u64);
u64 F_14051A2C3_sub_14051A268(u64, u64, u64, u64);
u64 F_1404FE110_sub_14051A620(u64, u64, u64, u64);
u64 F_140554220_sub_14051BC10(u64, u64, u64, u64);
u64 F_1405544E0_sub_14051BC10(u64, u64, u64, u64);
u64 F_140557D3C_sub_14051BC10(u64, u64, u64, u64);
extern u8 g_rip_142B8B0FC;
extern u8 g_rip_142B8B148;
extern u8 g_rip_142B8B738;
extern u8 g_rip_142CBAA00;
u64 F_140559D8C_sub_14051DAD4(u64, u64, u64, u64);
u64 F_1404FF610_sub_14051DD50(u64, u64, u64, u64);
u64 F_14051DE88_sub_14051DD50(u64, u64, u64, u64);
u64 F_140522A28_sub_14051FA20(u64, u64, u64, u64);
u64 F_14050E674_sub_14051FE00(u64, u64, u64, u64);
u64 F_140525736_sub_1405255BF(u64, u64, u64, u64);
u64 F_14050E674_sub_1405265FC(u64, u64, u64, u64);
u64 F_14050E768_sub_1405265FC(u64, u64, u64, u64);
u64 F_140526B92_sub_1405265FC(u64, u64, u64, u64);
u64 F_140536754_sub_1405265FC(u64, u64, u64, u64);
u64 F_14055C20C_sub_1405265FC(u64, u64, u64, u64);
extern u8 g_rip_1425D0310;
u64 F_1405545F8_sub_140527C78(u64, u64, u64, u64);
extern u8 g_rip_1426D6F7C;
extern u8 g_rip_1426D6FF0;
extern u8 g_rip_1426DF300;
u64 F_14052916D_sub_140529140(u64, u64, u64, u64);
u64 F_1405291A0_sub_140529140(u64, u64, u64, u64);
u64 F_14050E768_sub_14052919C(u64, u64, u64, u64);
u64 F_140528ED4_sub_14052919C(u64, u64, u64, u64);
u64 F_14051FA94_sub_1405292B0(u64, u64, u64, u64);
u64 F_1405292D6_sub_1405292B0(u64, u64, u64, u64);
u64 F_140521840_sub_140529B84(u64, u64, u64, u64);
u64 F_140529BC1_sub_140529B84(u64, u64, u64, u64);
u64 F_14052A07C_sub_140529B84(u64, u64, u64, u64);
u64 F_14055D720_sub_14052A1DC(u64, u64, u64, u64);
u64 F_14055D838_sub_14052A1DC(u64, u64, u64, u64);
extern u8 g_rip_13FFFFC00;
u64 F_14050E674_sub_1405314D4(u64, u64, u64, u64);
u64 F_140536754_sub_1405314D4(u64, u64, u64, u64);
u64 F_14055D328_sub_1405314D4(u64, u64, u64, u64);
u64 F_14055D838_sub_1405325F4(u64, u64, u64, u64);
u64 F_14052F01C_sub_140533B3C(u64, u64, u64, u64);
u64 F_140531FE8_sub_140533B3C(u64, u64, u64, u64);
u64 F_140532080_sub_140533B3C(u64, u64, u64, u64);
u64 F_140535AF4_sub_140533B3C(u64, u64, u64, u64);
u64 F_14055D838_sub_140533B3C(u64, u64, u64, u64);
u64 F_1405301B8_sub_140533D7C(u64, u64, u64, u64);
u64 F_140533DF4_sub_140533D7C(u64, u64, u64, u64);
u64 F_140534A08_sub_140534A24(u64, u64, u64, u64);
u64 F_140534A7E_sub_140534A24(u64, u64, u64, u64);
u64 F_1405595B0_sub_140535900(u64, u64, u64, u64);
u64 F_14055D720_sub_140535900(u64, u64, u64, u64);
u64 F_14050E674_sub_140535EF4(u64, u64, u64, u64);
u64 F_14050E768_sub_140535EF4(u64, u64, u64, u64);
u64 F_140535FD1_sub_140535EF4(u64, u64, u64, u64);
u64 F_140536754_sub_140535EF4(u64, u64, u64, u64);
u64 F_1405373F0_sub_140535EF4(u64, u64, u64, u64);
u64 F_1405333B8_sub_140535F68(u64, u64, u64, u64);
u64 F_1405545F8_sub_140535F68(u64, u64, u64, u64);
u64 F_14055CD28_sub_1405363F0(u64, u64, u64, u64);
extern u8 g_rip_1426D7BD8;
u64 F_140537E02_sub_140537C54(u64, u64, u64, u64);
u64 F_14055DEA0_sub_140537C54(u64, u64, u64, u64);
u64 F_1404FF610_sub_140538D8C(u64, u64, u64, u64);
u64 F_140536754_sub_140538D8C(u64, u64, u64, u64);
u64 F_140538BBF_sub_140538D8C(u64, u64, u64, u64);
u64 F_1404FD1B0_sub_14053A294(u64, u64, u64, u64);
u64 F_14053A3D4_sub_14053A294(u64, u64, u64, u64);
u64 F_140556510_sub_14053A294(u64, u64, u64, u64);
extern u8 g_rip_1426D7E60;
u64 F_14050E674_sub_14053A7B0(u64, u64, u64, u64);
u64 F_140536754_sub_14053A7B0(u64, u64, u64, u64);
u64 F_140536754_sub_14053B23C(u64, u64, u64, u64);
u64 F_14053B2B3_sub_14053B23C(u64, u64, u64, u64);
u64 F_1405610EC_sub_14053B23C(u64, u64, u64, u64);
u64 F_140536754_sub_14053B2E4(u64, u64, u64, u64);
u64 F_14053C790_sub_14053B2E4(u64, u64, u64, u64);
u64 F_1405610EC_sub_14053B2E4(u64, u64, u64, u64);
u64 F_1405611D4_sub_14053B2E4(u64, u64, u64, u64);
u64 F_14053B515_sub_14053B56C(u64, u64, u64, u64);
u64 F_140536734_sub_14053BAC4(u64, u64, u64, u64);
u64 F_140536754_sub_14053BAC4(u64, u64, u64, u64);
u64 F_14053B418_sub_14053BAC4(u64, u64, u64, u64);
u64 F_14053BAF5_sub_14053BAC4(u64, u64, u64, u64);
u64 F_140556538_sub_14053D358(u64, u64, u64, u64);
u64 F_140536754_sub_14053D464(u64, u64, u64, u64);
u64 F_14053D48A_sub_14053D464(u64, u64, u64, u64);
u64 F_140560E98_sub_14053D84C(u64, u64, u64, u64);
extern u8 g_rip_1426DFF68;
extern u8 g_rip_1426DFFA0;
u64 F_140536754_sub_14053E4EC(u64, u64, u64, u64);
u64 F_14053E4C2_sub_14053E4EC(u64, u64, u64, u64);
extern u8 g_rip_1425D0020;
extern u8 g_rip_1425D02D0;
u64 F_1405366E4_sub_14053ED28(u64, u64, u64, u64);
u64 F_140536754_sub_14053ED28(u64, u64, u64, u64);
u64 F_14053ED99_sub_14053ED28(u64, u64, u64, u64);
u64 F_1405613F8_sub_14053ED28(u64, u64, u64, u64);
u64 F_1405366E4_sub_14053EDC4(u64, u64, u64, u64);
u64 F_14053EE3A_sub_14053EDC4(u64, u64, u64, u64);

u64 sub_14050046C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(signed char)(*(u8*)(rcx + rdx + 0x26d4630)));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx + r10 + 0x26d4640));
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx - 4));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8 + 8) = (u16)(rdx);
    *(u16*)(r8 + 0x18) = (u16)((u32)(rax));
    rcx = (u64)(u32)(*(u8*)(rdx));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(signed char)(*(u8*)(rcx + r10 + 0x26d4630)));
    return rax;
}

u64 sub_140500BA8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) - (rax)));
    zf = ((u64)(rdx) == (u64)(rax)); cf = ((u64)(rdx) < (u64)(rax)); sf = ((u64)(((rdx) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rdx - 4));
    rax = (u64)(u32)((((u32)(rax)) >> ((u8)(rcx))));
    zf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) >> ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r8) = (u16)(rdx);
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp - 0x1f);
    rsp = (u64)(((rsp) - (0xe0ULL)));
    zf = ((u64)(rsp) == (u64)(0xe0ULL)); cf = ((u64)(rsp) < (u64)(0xe0ULL)); sf = ((u64)(((rsp) - (0xe0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0xf) = (u16)(rax);
    r10 = (u64)(*(u16*)(rbp + 0x77));
    rax = (u64)((u64)(&g_rip_1426D42F0));
    return rax;
}

u64 sub_140500BDC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax)) + (cf ? 1 : 0)));
    r11 = (u64)(rcx);
    rcx = (u64)(rsp + 0x30);
    xmm[1] = (u64)(*(u16*)(rax + 0x10));
    *(u16*)(rcx) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rcx + 0x10) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x30));
    *(u16*)(rcx + 0x20) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x40));
    *(u16*)(rcx + 0x30) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x50));
    *(u16*)(rcx + 0x40) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x60));
    *(u16*)(rcx + 0x50) = (u16)(xmm[1]);
    xmm[1] = (u64)(*(u16*)(rax + 0x80));
    *(u16*)(rcx + 0x60) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(rax + 0x70));
    rax = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rcx + 0x70) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x80) = (u16)(xmm[1]);
    *(u16*)(rcx + 0x90) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_140503DE4));
    rcx = (u64)(*(u16*)(r11));
    *(u16*)(rbp - 0x71) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x4f));
    *(u16*)(rbp - 0x61) = (u16)(rax);
    rax = (u64)((long long)(short)(*(u16*)(rbp + 0x5f)));
    *(u16*)(rbp - 0x59) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x57));
    *(u16*)(rbp - 0x49) = (u16)(rax);
    rax = (u64)(u32)(*(u8*)(rbp + 0x7f));
    *(u16*)(rbp - 0x39) = (u16)(rax);
    rax = (u64)(*(u16*)(r10 + 0x40));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(r10 + 0x28));
    *(u16*)(rbp - 0x69) = (u16)(r9);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 0x51) = (u16)(r8);
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rbp - 0x41) = (u16)(rdx);
    rdx = (u64)(*(u16*)(r10));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rbp - 0x31) = (u16)(0x19930520ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D06A0)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0xf));
    return rax;
}

u64 sub_14050147C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0x85ULL)));
    zf = ((u8)((((u8)(rax)) + (0x85ULL))) == 0); sf = ((u8)((((u8)(rax)) + (0x85ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx + rdx + 0x48) = (u8)(((*(u8*)(rcx + rdx + 0x48)) << ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rdx + 0x48)) << ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rdx + 0x48)) << ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(rcx + 0x38))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(rcx + 0x38)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(rcx + 0x38)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x28));
    rax = F_1405014B8_sub_14050147C(rcx, rdx, r8, r9);
    return F_1405014B0_sub_14050147C(rcx, rdx, r8, r9);
    return F_1405014B0_sub_14050147C(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rax)) & (u8)(0x10ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_140501930(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(&g_rip_142B8AD30)), _b = (u16)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_140501A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    rcx = (u64)((u64)(&g_rip_1405018A4));
    return rax;
}

u64 sub_140501E88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_14051B51C_sub_140501E88(rcx, rdx, r8, r9);
    rax = F_14051B51C_sub_140501E88(rcx, rdx, r8, r9);
    rax = F_14051B51C_sub_140501E88(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140501ED4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(r9);
    rbx = (u64)(r8);
    rsi = (u64)(rdx);
    r13 = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(r8 + 8)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140501EFC;
    r15 = (u64)((long long)(short)(*(u16*)(r8 + 8)));
    rax = F_140501054_sub_140501ED4(rcx, rdx, r8, r9);
    rdx = (u64)(r15 + rax);
    return F_140501F02_sub_140501ED4(rcx, rdx, r8, r9);
    L_140501EFC:;
    rdx = (u64)(rdi);
    return rax;
}

u64 sub_140502280(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1405007DC_sub_140502280(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0xd0));
    r14 = (u64)(rax);
    rsi = (u64)(*(u16*)(rsp + 0xc8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405022AB;
    r8 = (u64)(rsi);
    rdx = (u64)(rax);
    rcx = (u64)(rbp);
    rax = F_1405020C4_sub_140502280(rcx, rdx, r8, r9);
    L_1405022AB:;
    rcx = (u64)(*(u16*)(rsp + 0xd8));
    rbx = (u64)(u32)(*(u16*)(rcx + 8));
    rdi = (u64)(u32)(*(u16*)(rcx));
    rax = F_140501054_sub_140502280(rcx, rdx, r8, r9);
    rcx = (u64)((long long)(short)(*(u16*)(rsi + 0xc)));
    return rax;
}

u64 sub_1405022C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x4dULL)));
    zf = ((u8)((((u8)(rax)) | (0x4dULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x4dULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rsi));
    r8 = (u64)(*(u16*)(rsp + 0xb0));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rsp + 0xf8));
    rdx = (u64)(rbp);
    *(u8*)(rsp + 0x50) = (u8)((u8)(rcx));
    rcx = (u64)(r12);
    return rax;
}

u64 sub_140502648(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax + rcx*2) = (u8)((((u8)(*(u8*)(rax + rcx*2)) << ((0x63ULL) & 7)) | ((u8)(*(u8*)(rax + rcx*2)) >> ((8 - ((0x63ULL) & 7)) & 7))));
    rsp -= 8; *(u64*)rsp = (u64)(rcx);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) | (0x48ULL)));
    zf = ((u8)((((u8)(rax)) | (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) | (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = F_140501068_sub_140502648(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x30));
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 0xc)));
    rcx = (u64)(u32)(*(u16*)(rax + rdx));
    *(u16*)(rsp + 0x64) = (u16)((u32)(rcx));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_1405026AD;
    L_140502671:;
    rax = F_140501068_sub_140502648(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(*(u16*)(rbx + 0x30));
    rcx = (u64)((long long)(short)(*(u16*)(rcx)));
    rax = (u64)(((rax) + (rcx)));
    zf = ((u64)(((rax) + (rcx))) == 0); sf = ((u64)(((rax) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbp - 8);
    rdx = (u64)(rax);
    *(u16*)(rbp - 0x78) = (u16)(rax);
    rax = F_1405032BC_sub_140502648(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405026BE;
    rax = (u64)(u32)(*(u16*)(rsp + 0x64));
    *(u16*)(rsp + 0x70) = (u16)(((*(u16*)(rsp + 0x70)) + (4ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x70)) + (4ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x70)) + (4ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((u32)(rax)) - 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(rsp + 0x64) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_140502671;
    L_1405026AD:;
    r13 = (u64)(u32)(((u32)(r13)) + 1); zf = ((u32)((u32)(r13)) == 0);
    { u32 _a = (u32)((u32)(r13)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140502717;
    rdx = (u64)(*(u16*)(rbp - 0x70));
    return F_14050262A_sub_140502648(rcx, rdx, r8, r9);
    L_1405026BE:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rbp + 0x98));
    r9 = (u64)(rsi);
    r8 = (u64)(*(u16*)(rsp + 0x68));
    rcx = (u64)(rbx);
    rdx = (u64)(*(u16*)(rbp - 0x80));
    *(u8*)(rsp + 0x58) = (u8)((u8)(rax));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsp + 0x60));
    *(u8*)(rsp + 0x50) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbp - 0x68));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbp + 0xa0));
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(rbp - 0x60);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp - 0x78));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rax = (u64)(rbp - 8);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = F_140502248_sub_140502648(rcx, rdx, r8, r9);
    L_140502717:;
    r9 = (u64)(*(u16*)(rsp + 0x78));
    return rax;
}

u64 sub_140503E0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0xc8) = (u16)(((*(u16*)(rsp + 0xc8)) & (r15)));
    zf = ((u16)(((*(u16*)(rsp + 0xc8)) & (r15))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xc8)) & (r15))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140501914_sub_140503E0C(rcx, rdx, r8, r9);
    r13 = (u64)(*(u16*)(rax + 0x28));
    *(u16*)(rsp + 0x40) = (u16)(r13);
    rax = F_140501914_sub_140503E0C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rax + 0x20));
    *(u16*)(rsp + 0xc0) = (u16)(rax);
    rsi = (u64)(*(u16*)(rdi + 0x50));
    *(u16*)(rsp + 0xb8) = (u16)(rsi);
    rax = (u64)(*(u16*)(rdi + 0x48));
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rbx = (u64)(*(u16*)(rdi + 0x40));
    rax = (u64)(*(u16*)(rdi + 0x30));
    *(u16*)(rsp + 0x48) = (u16)(rax);
    r14 = (u64)(*(u16*)(rdi + 0x28));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rcx = (u64)(rbx);
    rax = F_140501774_sub_140503E0C(rcx, rdx, r8, r9);
    rax = F_140501914_sub_140503E0C(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x20) = (u16)(rsi);
    rax = F_140501914_sub_140503E0C(rcx, rdx, r8, r9);
    *(u16*)(rax + 0x28) = (u16)(rbx);
    rax = F_140501914_sub_140503E0C(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rax + 0x20));
    rdx = (u64)(*(u16*)(rdx + 0x28));
    rcx = (u64)(rsp + 0x60);
    return rax;
}

u64 sub_140503FE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    cf = 1;
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r12));
    *(u16*)(rsp + 0xf0) = (u16)(((*(u16*)(rsp + 0xf0)) & ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rsp + 0xf0)) & ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rsp + 0xf0)) & ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)(((*(u16*)(rsp + 0x28)) & (r12)));
    zf = ((u16)(((*(u16*)(rsp + 0x28)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x28)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(((*(u16*)(rsp + 0x40)) & (r12)));
    zf = ((u16)(((*(u16*)(rsp + 0x40)) & (r12))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x40)) & (r12))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x80) = (u8)((u8)(r12));
    *(u16*)(rax - 0x7c) = (u16)(((*(u16*)(rax - 0x7c)) & ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rax - 0x7c)) & ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x7c)) & ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x78) = (u16)(((*(u16*)(rax - 0x78)) & ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rax - 0x78)) & ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x78)) & ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x74) = (u16)(((*(u16*)(rax - 0x74)) & ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rax - 0x74)) & ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x74)) & ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x70) = (u16)(((*(u16*)(rax - 0x70)) & ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rax - 0x70)) & ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x70)) & ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax - 0x6c) = (u16)(((*(u16*)(rax - 0x6c)) & ((u32)(r12))));
    zf = ((u16)(((*(u16*)(rax - 0x6c)) & ((u32)(r12)))) == 0); sf = ((u16)(((*(u16*)(rax - 0x6c)) & ((u32)(r12)))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140501914_sub_140503FE0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140504174(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0xe8b0456) = (u8)(((*(u8*)(rbx + 0xe8b0456)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01D8)))(rcx, rdx, r8, r9);
    r12 = (u64)(u32)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x28));
    rdi = (u64)(*(u16*)(rsp + 0x38));
    r15 = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_140504830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(*(u16*)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14050484A;
    rax = (u64)(u32)(*(u16*)(rsp + 0x8c));
    r8 = (u64)(*(u16*)(rax + rdx));
    goto L_140504855;
    L_14050484A:;
    r8 = (u64)(u32)(*(u16*)(rsp + 0x8c));
    r8 = (u64)(((r8) + (rdx)));
    zf = ((u64)(((r8) + (rdx))) == 0); sf = ((u64)(((r8) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    L_140504855:;
    rcx = (u64)((long long)(i32)((u32)(r9)));
    rcx = (u64)(((rcx) + (*(u16*)(rdi + 8))));
    zf = ((u64)(((rcx) + (*(u16*)(rdi + 8)))) == 0); sf = ((u64)(((rcx) + (*(u16*)(rdi + 8)))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0x103ULL);
    return rax;
}

u64 sub_140505070(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rcx);
    *(u16*)(rbx + 8) = (u16)((u32)(rcx));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405050A7;
    rax = (u64)(rdx);
    r8 = (u64)(u32)((u32)(rcx));
    { u8 _a = (u8)(*(u8*)(rdx)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405050A7;
    L_140505090:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140505090;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405050A7;
    rcx = (u64)(rbx);
    rax = F_140505200_sub_140505070(rcx, rdx, r8, r9);
    L_1405050A7:;
    rax = (u64)(rbx);
    return rax;
}

u64 sub_140505100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1426D5600));
    rdi = (u64)(u32)((u32)(r8));
    *(u16*)(rcx) = (u16)(rax);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140505128(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((u32)(rcx));
    rdx = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)((u64)(&g_rip_142CBA310));
    rax = F_1405099A4_sub_140505128(rcx, rdx, r8, r9);
    *(u16*)(rbx + 8) = (u16)(rax);
    r9 = (u64)(rax);
    *(u16*)(rbx + 0x10) = (u16)((u32)(rdi));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140505163;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140505167;
    rsi = (u64)(((rsi) - (rax)));
    zf = ((u64)(rsi) == (u64)(rax)); cf = ((u64)(rsi) < (u64)(rax)); sf = ((u64)(((rsi) - (rax))) >> (63)) & 1; of = 0;
    rcx = (u64)(u32)((u32)(rdi));
    L_140505151:;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rsi + r9));
    *(u8*)(r9) = (u8)((u8)(rax));
    r9 = (u64)((r9) + 1); zf = ((u64)(r9) == 0);
    rcx = (u64)(((rcx) - (1ULL)));
    zf = ((u64)(rcx) == (u64)(1ULL)); cf = ((u64)(rcx) < (u64)(1ULL)); sf = ((u64)(((rcx) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_140505151;
    goto L_140505167;
    L_140505163:;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140505167:;
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140505840(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx + 8) = (u16)(((*(u16*)(rdx + 8)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rdx + 8)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rdx + 8)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + 8) = (u8)(3ULL);
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rdx)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rdx);
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx + 8));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_1405059A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx));
    rbx = (u64)(rdx);
    *(u16*)(rdx) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rcx + 8));
    rcx = (u64)(rbx);
    *(u16*)(rdx + 8) = (u16)((u32)(rax));
    rdx = (u64)(r8);
    rax = F_140505BB0_sub_1405059A0(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140505D48(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x18) = (u16)(rax);
    goto L_140505D6B;
    L_140505D4E:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rax = (u64)(*(u16*)(rcx));
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx + 8));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D10B8)))(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_140505D6B:;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140505D4E;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1405060B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x78) = (u16)(((*(u16*)(rsp + 0x78)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x78)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x78)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x20ULL);
    rax = F_140506D14_sub_1405060B0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x30);
    rdx = (u64)(rsp + 0x50);
    rcx = (u64)(rsp + 0x70);
    rax = F_140505948_sub_1405060B0(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0x20ULL);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rsp + 0x50);
    rax = F_140505974_sub_1405060B0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x40);
    rcx = (u64)(rax);
    rdx = (u64)(rbp - 0x40);
    rax = F_140505948_sub_1405060B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x68));
    return F_140506985_sub_1405060B0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(*(u16*)(rbp + 0x68));
    return F_140506994_sub_1405060B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140507850(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp - 0x30) = (u16)(((*(u16*)(rbp - 0x30)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x30)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x30)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x28) = (u16)(((*(u16*)(rbp - 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp - 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp - 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(*(u16*)(rbx));
    rax = (u64)(u32)(*(u16*)(rbx + 8));
    *(u16*)(rbp - 0x10) = (u16)(rdx);
    *(u16*)(rbp - 8) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-2LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_1405078C9;
    rbx = (u64)(u32)(0x800ULL);
    r8 = (u64)(rbp - 0x10);
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(rbp - 0x30);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp - 8) = (u16)((u32)(rax));
    rcx = (u64)(rbp - 0x20);
    rax = F_14050AAC8_sub_140507850(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp - 0x18));
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405078BA;
    *(u16*)(rbp - 8) = (u16)(2ULL);
    rax = (u64)((u64)(&g_rip_1426D4BBC));
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rdx = (u64)(rbp - 0x10);
    xmm[0] = (u64)(*(u16*)(rbp - 0x10));
    rcx = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x10) = (u16)(xmm[0]);
    rax = F_140505A10_sub_140507850(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rbp - 0x18));
    L_1405078BA:;
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rdi) = (u16)(rax);
    *(u16*)(rdi + 8) = (u16)((u32)(rcx));
    return F_140507AA2_sub_140507850(rcx, rdx, r8, r9);
    L_1405078C9:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140507934;
    rbx = (u64)(u32)((u32)(rcx));
    rbx = (u64)(u32)((((u32)(rbx)) & (2ULL)));
    zf = ((u32)((((u32)(rbx)) & (2ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (2ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14050791A;
    r8 = (u64)(u32)(rdx + 5);
    rdx = (u64)((u64)(&g_rip_1426D54F8));
    rcx = (u64)(rbp - 0x30);
    rax = F_140505200_sub_140507850(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140507934;
    *(u16*)(rbp - 0x18) = (u16)(9ULL);
    rax = (u64)((u64)(&g_rip_1426D5500));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    rdx = (u64)(rbp - 0x20);
    xmm[0] = (u64)(*(u16*)(rbp - 0x20));
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x20) = (u16)(xmm[0]);
    rax = F_140505A10_sub_140507850(rcx, rdx, r8, r9);
    goto L_140507934;
    L_14050791A:;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140507934;
    r8 = (u64)(u32)(8ULL);
    rdx = (u64)((u64)(&g_rip_1426D53E8));
    rcx = (u64)(rbp - 0x30);
    rax = F_140505200_sub_140507850(rcx, rdx, r8, r9);
    L_140507934:;
    r9 = (u64)(u32)(1ULL);
    r8 = (u64)(rbp - 0x10);
    rdx = (u64)(rbp - 0x30);
    rcx = (u64)(rdi);
    rax = F_14050AAC8_sub_140507850(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405089D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx) = (u8)(((*(u8*)(rdx)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    goto L_1405089E2;
    rax = (u64)((u64)(&g_rip_1426D57C0));
    *(u16*)(rbx) = (u16)(rax);
    L_1405089E2:;
    *(u16*)(&g_rip_142CBA30C) = (u16)((*(u16*)(&g_rip_142CBA30C)) - 1); zf = ((u16)(*(u16*)(&g_rip_142CBA30C)) == 0);
    rax = (u64)(rbx);
    r11 = (u64)(rsp + 0x80);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    r12 = (u64)(*(u16*)(r11 + 0x30));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    return rax;
}

u64 sub_140508A10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x10) = (u16)((u32)(rsi));
    *(u16*)(rax + 0x18) = (u16)(rdi);
    *(u16*)(rax + 0x20) = (u16)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x60ULL)));
    zf = ((u64)(rsp) == (u64)(0x60ULL)); cf = ((u64)(rsp) < (u64)(0x60ULL)); sf = ((u64)(((rsp) - (0x60ULL))) >> (63)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_142CBA2E8));
    rsi = (rsi & ~0xFFULL) | (u8)((u8)(rdx));
    rbx = (rbx & ~0xFFULL) | (u8)((u8)(r14));
    { u8 _a = (u8)(*(u8*)(rcx)), _b = (u8)(0x51ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140508A47;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(&g_rip_142CBA2E8) = (u16)(rcx);
    L_140508A47:;
    rdx = (u64)((long long)(signed char)(*(u8*)(rcx)));
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140508A62;
    rax = (u64)((u64)(&g_rip_1426D57C0));
    *(u16*)(rdi + 8) = (u16)((u32)(r14));
    *(u16*)(rdi) = (u16)(rax);
    return F_140508B35_sub_140508A10(rcx, rdx, r8, r9);
    L_140508A62:;
    rax = (u64)(u32)(rdx - 0x30);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(9ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140508AC6;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(&g_rip_142CBA2E8) = (u16)(rcx);
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140508AAE;
    rax = (u64)(u32)(rdx - 0x2f);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(rbp - 0x30);
    L_140508A81:;
    rax = F_1405055C8_sub_140508A10(rcx, rdx, r8, r9);
    L_140508A86:;
    rdx = (u64)((u64)(&g_rip_142B8AD38));
    rbx = (u64)(rax);
    rcx = (u64)(rbp - 0x20);
    rax = F_140505404_sub_140508A10(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(rax);
    rax = F_140505948_sub_140508A10(rcx, rdx, r8, r9);
    rax = (u64)(rbp - 0x40);
    goto L_140508ABB;
    L_140508AAE:;
    rdx = (u64)(((rdx) - (0x2fULL)));
    zf = ((u64)(rdx) == (u64)(0x2fULL)); cf = ((u64)(rdx) < (u64)(0x2fULL)); sf = ((u64)(((rdx) - (0x2fULL))) >> (63)) & 1; of = 0;
    rcx = (u64)(rbp - 0x10);
    L_140508AB6:;
    rax = F_1405055C8_sub_140508A10(rcx, rdx, r8, r9);
    L_140508ABB:;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rdi) = (u16)(rcx);
    return F_140508B32_sub_140508A10(rcx, rdx, r8, r9);
    L_140508AC6:;
    rcx = (u64)(rbp - 0x40);
    rax = F_14050CACC_sub_140508A10(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x38)), _b = (u8)((u8)(r14)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140508B12;
    *(u16*)(&g_rip_142CBA2E8) = (u16)((*(u16*)(&g_rip_142CBA2E8)) + 1); zf = ((u16)(*(u16*)(&g_rip_142CBA2E8)) == 0);
    rdx = (u64)(*(u16*)(rbp - 0x40));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rsi)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140508AFF;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140508AF4;
    rcx = (u64)(rbp - 0x10);
    rax = F_140505520_sub_140508A10(rcx, rdx, r8, r9);
    goto L_140508A86;
    L_140508AF4:;
    rcx = (u64)(rbp - 0x30);
    rax = F_140505520_sub_140508A10(rcx, rdx, r8, r9);
    goto L_140508ABB;
    L_140508AFF:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)((u8)(rbx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140508B0C;
    rcx = (u64)(rbp - 0x10);
    goto L_140508A81;
    L_140508B0C:;
    rcx = (u64)(rbp - 0x30);
    goto L_140508AB6;
    L_140508B12:;
    rax = (u64)(*(u16*)(&g_rip_142CBA2E8));
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rax));
    rax = (u64)((u64)(&g_rip_1426D57C0));
    return rax;
}

u64 sub_140508FA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x76b7f7c0) = (u8)(((*(u8*)(rbx - 0x76b7f7c0)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx - 0x76b7f7c0)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx - 0x76b7f7c0)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r9 - 0x4fbe27bb) = (u8)((((u8)(*(u8*)(r9 - 0x4fbe27bb)) >> ((1ULL) & 7)) | ((u8)(*(u8*)(r9 - 0x4fbe27bb)) << ((8 - ((1ULL) & 7)) & 7))));
    rdx = (u64)(rbp - 0x10);
    rcx = (u64)(rbp - 0x30);
    rax = F_140505974_sub_140508FA0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405095AC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(rbp - 0x39);
    *(u16*)(rbp + 7) = (u16)(r14);
    rcx = (u64)(rbp + 7);
    return F_140509322_sub_1405095AC(rcx, rdx, r8, r9);
    rax = F_140507450_sub_1405095AC(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x31)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405095DA;
    { u8 _a = (u8)(*(u8*)(rax + 8)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((zf || (sf != of))) goto L_1405095DA;
    rax = (u64)(u32)(*(u8*)(rax + 8));
    rbx = (u64)(u32)((((u32)(rbx)) & ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) & ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) & ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x31) = (u16)((u32)(rbx));
    L_1405095DA:;
    rax = (u64)(u32)(*(u16*)(&g_rip_142CBA2F8));
    rcx = (u64)(rbp + 0x27);
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((~((u32)(rax))));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140509610;
    rax = F_140507BFC_sub_1405095AC(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x39);
    rcx = (u64)(rax);
    rdx = (u64)(rbp + 7);
    rax = F_140505948_sub_1405095AC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rbp - 0x39) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)((u32)(rax));
    goto L_14050962D;
    L_140509610:;
    rax = F_140507BFC_sub_1405095AC(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rbp - 0x31)), _b = (u8)(3ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_14050962D;
    { u8 _a = (u8)(*(u8*)(rax + 8)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((zf || (sf != of))) goto L_14050962D;
    rax = (u64)(u32)(*(u8*)(rax + 8));
    rbx = (u64)(u32)((((u32)(rbx)) & ((u32)(r14))));
    zf = ((u32)((((u32)(rbx)) & ((u32)(r14)))) == 0); sf = ((u32)((((u32)(rbx)) & ((u32)(r14)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x31) = (u16)((u32)(rbx));
    L_14050962D:;
    { u16 _a = (u16)(*(u16*)(r15)), _b = (u16)(r13), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140509673;
    rdx = (rdx & ~0xFFULL) | (u8)(0x28ULL);
    *(u16*)(rbp - 0x19) = (u16)(r13);
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rbp - 0x11) = (u16)((u32)(r13));
    rax = F_140506D14_sub_1405095AC(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x39);
    rdx = (u64)(rbp + 7);
    rcx = (u64)(rbp - 0x19);
    rax = F_140505948_sub_1405095AC(rcx, rdx, r8, r9);
    r8 = (r8 & ~0xFFULL) | (u8)(0x29ULL);
    rdx = (u64)(rbp + 0x27);
    rcx = (u64)(rbp + 7);
    rax = F_140505974_sub_1405095AC(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(rbp - 0x39) = (u16)(rcx);
    *(u16*)(rbp - 0x31) = (u16)((u32)(rax));
    L_140509673:;
    rdx = (u64)(u32)(0x10ULL);
    rcx = (u64)((u64)(&g_rip_142CBA310));
    rax = F_1405099A4_sub_1405095AC(rcx, rdx, r8, r9);
    rsi = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140509695;
    *(u16*)(rax) = (u16)(r13);
    *(u16*)(rax + 8) = (u16)((u32)(r13));
    goto L_140509698;
    L_140509695:;
    rsi = (u64)(r13);
    L_140509698:;
    rdx = (u64)(rsi);
    rcx = (u64)(rbp + 0x17);
    rax = F_14050AE84_sub_1405095AC(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x27);
    rax = F_140506FE4_sub_1405095AC(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(0x28ULL);
    *(u16*)(rbp - 0x19) = (u16)(r13);
    rcx = (u64)(rbp - 0x19);
    *(u16*)(rbp - 0x11) = (u16)((u32)(r13));
    rbx = (u64)(rax);
    rax = F_140506D14_sub_1405095AC(rcx, rdx, r8, r9);
    r8 = (u64)(rbx);
    rdx = (u64)(rbp + 7);
    rcx = (u64)(rbp - 0x19);
    rax = F_140505948_sub_1405095AC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140509DA4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(0x7eULL);
    *(u16*)(rbp - 0x30) = (u16)(r12);
    rcx = (u64)(rbp - 0x30);
    *(u16*)(rbp - 0x28) = (u16)((u32)(r12));
    rax = F_140506D14_sub_140509DA4(rcx, rdx, r8, r9);
    r8 = (u64)(rbp - 0x50);
    rdx = (u64)(rbp - 0x20);
    rcx = (u64)(rbp - 0x30);
    rax = F_140505948_sub_140509DA4(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbp - 0x20));
    r11 = (u64)(u32)(*(u16*)(rbp - 0x18));
    *(u16*)(rbp - 0x50) = (u16)(r10);
    *(u16*)(rbp - 0x48) = (u16)((u32)(r11));
    { u64 _r = (u64)(r14) & (u64)(r14); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140509DF2;
    rdx = (u64)(rbp - 0x40);
    rcx = (u64)(rbp - 0x50);
    rax = F_140505A90_sub_140509DA4(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbp - 0x50));
    r11 = (u64)(u32)(*(u16*)(rbp - 0x48));
    L_140509DF2:;
    *(u16*)(rdi) = (u16)(r10);
    *(u16*)(rdi + 8) = (u16)((u32)(r11));
    r11 = (u64)(rsp + 0x70);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    rdi = (u64)(*(u16*)(r11 + 0x30));
    r12 = (u64)(*(u16*)(r11 + 0x38));
    rsp = (u64)(r11);
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(rsi - 1);
    *(u16*)(&g_rip_142CBA2E8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_1426D57C0));
    *(u16*)(rcx) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)((u32)(r12));
    return rax;
}

u64 sub_14050AA0C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_142CBA2E8) = (u16)(rax);
    rax = F_140507208_sub_14050AA0C(rcx, rdx, r8, r9);
    return F_14050AAB5_sub_14050AA0C(rcx, rdx, r8, r9);
    rcx = (u64)(rbp - 0x30);
    rax = F_140507548_sub_14050AA0C(rcx, rdx, r8, r9);
    { u16 _r = (u16)(*(u16*)(rdi + 8)) & (u16)(0x4000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_14050D560(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0xd0ULL)));
    zf = ((u64)(rsp) == (u64)(0xd0ULL)); cf = ((u64)(rsp) < (u64)(0xd0ULL)); sf = ((u64)(((rsp) - (0xd0ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(r9);
    rsi = (u64)(u32)((u32)(r8));
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14050D5A5;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r11 = (u64)(rsp + 0xd0);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rdi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14050D5A5:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_140505000_sub_14050D560(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_142CBA310) = (u16)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x100));
    *(u16*)(&g_rip_142CBA318) = (u16)(rax);
    *(u16*)(&g_rip_142CBA330) = (u16)(((*(u16*)(&g_rip_142CBA330)) & (0ULL)));
    zf = ((u16)(((*(u16*)(&g_rip_142CBA330)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(&g_rip_142CBA330)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    xmm[0] = (u64)(0);
    *(u16*)(&g_rip_142CBA320) = (u16)(xmm[0]);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x78) = (u16)((u32)(rax));
    *(u16*)(&g_rip_142CBA2F0) = (u16)(rdi);
    *(u16*)(&g_rip_142CBA2E8) = (u16)(rdi);
    rax = (u64)(rsp + 0x78);
    *(u16*)(&g_rip_142CBA2D8) = (u16)(rax);
    rax = (u64)(rsp + 0x20);
    *(u16*)(&g_rip_142CBA2D0) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rsp + 0x110));
    *(u16*)(&g_rip_142CBA2F8) = (u16)((u32)(rax));
    rax = (u64)(*(u16*)(rsp + 0x108));
    return rax;
}

u64 sub_14050DA94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (zf) goto L_14050DA9F;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_14050DA9F:;
    rdx = (u64)(r13);
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFB8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14050DABD;
    rcx = (u64)(rax);
    { u64 _xt = (u64)(rcx); rcx = (u64)(*(u16*)(r15 + rdi*8 + 0x2cba750)); *(u16*)(r15 + rdi*8 + 0x2cba750) = (u16)(_xt); }
    goto L_14050DAC7;
    L_14050DABD:;
    { u64 _xt = (u64)(r14); r14 = (u64)(*(u16*)(r15 + rdi*8 + 0x2cba750)); *(u16*)(r15 + rdi*8 + 0x2cba750) = (u16)(_xt); }
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14050DAC7:;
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
    rax = (u64)(rsp);
    *(u16*)(rax + 8) = (u16)(rbx);
    *(u16*)(rax + 0x10) = (u16)(rbp);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    *(u16*)(rax + 0x20) = (u16)(rdi);
    return rax;
}

u64 sub_14050E320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(0x60));
    rdx = (u64)(u32)(*(u16*)(rcx + 0xbc));
    rdx = (u64)(u32)((((u32)(rdx)) >> (8ULL)));
    zf = ((u32)((((u32)(rdx)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rdx)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14050E339;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14050E33B;
    L_14050E339:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14050E33B:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14050E4B4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsp);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(r14);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFD8)))(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14050E4FE;
    *(u16*)(rsp + 0x38) = (u16)(((*(u16*)(rsp + 0x38)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x38)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x58);
    rdx = (u64)(*(u16*)(rsp + 0x40));
    r9 = (u64)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rcx);
    r8 = (u64)(r14);
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x28) = (u16)(rcx);
    rcx = (u64)(rbp + 0x10);
    *(u16*)(rsp + 0x20) = (u16)(rcx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425CFFE0)))(rcx, rdx, r8, r9);
    L_14050E4FE:;
    rax = (u64)(*(u16*)(rbp + 0x508));
    *(u16*)(rbp + 0x108) = (u16)(rax);
    rax = (u64)(rbp + 0x508);
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)((u32)(rsi));
    *(u16*)(rbp + 0xa8) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x508));
    *(u16*)(rbp - 0x80) = (u16)(rax);
    *(u16*)(rsp + 0x74) = (u16)((u32)(rdi));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D01D0)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(u32)((u32)(rax));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425E15A0)))(rcx, rdx, r8, r9);
    rcx = (u64)(rsp + 0x48);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425E15A8)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14050E560;
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14050E560;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14050E560;
    rcx = (u64)(u32)((u32)(rbx));
    rax = F_1404FE2A8_sub_14050E4B4(rcx, rdx, r8, r9);
    L_14050E560:;
    rcx = (u64)(*(u16*)(rbp + 0x4e0));
    rcx = (u64)(((rcx) ^ (rsp)));
    zf = ((u64)(((rcx) ^ (rsp))) == 0); sf = ((u64)(((rcx) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1404FE110_sub_14050E4B4(rcx, rdx, r8, r9);
    r11 = (u64)(rsp + 0x5f0);
    return rax;
}

u64 sub_14050F1D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rcx);
    return rax;
}

u64 sub_14050F330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(0xc0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14050F33F;
    cf = ((u32)((u32)(rcx)) >> ((0xbULL) & 31)) & 1;
    if (cf) goto L_14050F33F;
    *(u16*)(rdx) = (u16)((*(u16*)(rdx)) + 1); zf = ((u16)(*(u16*)(rdx)) == 0);
    goto L_14050F376;
    L_14050F33F:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    { u8 _a = (u8)(*(u8*)(rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14050F357;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + 0x14));
    rax = (u64)(u32)((((u32)(rax)) >> (1ULL)));
    zf = ((u32)((((u32)(rax)) >> (1ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14050F376;
    L_14050F357:;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rax));
    rax = F_14050F538_sub_14050F330(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14050F36F;
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rax) = (u16)((*(u16*)(rax)) + 1); zf = ((u16)(*(u16*)(rax)) == 0);
    goto L_14050F376;
    L_14050F36F:;
    rax = (u64)(*(u16*)(rbx + 0x18));
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rax)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rax)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    L_14050F376:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rcx + 0x10) = (u16)(((*(u16*)(rcx + 0x10)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x10)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x10)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    return rax;
    *(u8*)(rsp + 8) = (u8)((u8)(rcx));
    return rax;
}

u64 sub_14050F38C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rbp + 0x28) = (u16)(((*(u16*)(rbp + 0x28)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x28)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x28)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(rbp + 0x28);
    *(u16*)(rbp + 0x20) = (u16)(((*(u16*)(rbp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(rbp - 0x20);
    *(u16*)(rbp - 0x18) = (u16)(rax);
    r8 = (u64)(rbp - 0x18);
    rax = (u64)(rbp + 0x10);
    *(u16*)(rbp - 0x10) = (u16)(rax);
    rdx = (u64)(rbp - 0x1c);
    rax = (u64)(rbp + 0x20);
    *(u16*)(rbp - 8) = (u16)(rax);
    rcx = (u64)(rbp + 0x18);
    rax = (u64)(u32)(8ULL);
    *(u16*)(rbp - 0x20) = (u16)((u32)(rax));
    *(u16*)(rbp - 0x1c) = (u16)((u32)(rax));
    rax = F_14050F088_sub_14050F38C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14050F5A8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_14050F5B1;
    { u8 _r = (u8)((u8)(rdx)) & (u8)(0xc0ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14050F5BB;
    L_14050F5B1:;
    cf = ((u32)((u32)(rdx)) >> ((0xbULL) & 31)) & 1;
    if (cf) goto L_14050F5BB;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14050F5ED_sub_14050F5A8(rcx, rdx, r8, r9);
    L_14050F5BB:;
    rax = (u64)(rsp + 0x48);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r9 = (u64)(rsp + 0x50);
    rax = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_14050F5F8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x75) = (u8)(((*(u8*)(rbp - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbp - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp - 0x75) = (u16)(((*(u16*)(rbp - 0x75)) - ((u32)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rbp + 0x33) = (u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x33)) | ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x75) = (u8)((((u8)(*(u8*)(rax - 0x75)) >> ((0x44ULL) & 7)) | ((u8)(*(u8*)(rax - 0x75)) << ((8 - ((0x44ULL) & 7)) & 7))));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r10 = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x18) = (u16)(r8);
    return rax;
}

u64 sub_14050F7A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(r9));
    r9 = (u64)(*(u16*)(r8));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsp + 0x30));
    r11 = (u64)(*(u16*)(rax));
    rax = (u64)(*(u16*)(rsp + 0x28));
    r10 = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(r8);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(rcx + 0x10) = (u16)(r8);
    *(u16*)(rcx + 0x18) = (u16)(r8);
    *(u16*)(rcx + 0x20) = (u16)(r8);
    *(u16*)(rcx + 0x458) = (u16)(r8);
    *(u16*)(rcx + 0x460) = (u16)(r8);
    *(u16*)(rcx + 0x28) = (u16)(r8);
    *(u16*)(rcx + 0x30) = (u16)(r8);
    return rax;
}

u64 sub_14050F9F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x18) = (u16)((u32)(rcx));
    r9 = (u64)(rax + 0x18);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    r8 = (u64)(rdx);
    rdx = (u64)(rax + 0x20);
    rcx = (u64)(rax + 8);
    rax = F_14050F8C4_sub_14050F9F4(rcx, rdx, r8, r9);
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
    rax = F_14050F944_sub_14050F9F4(rcx, rdx, r8, r9);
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
    rax = F_14050F884_sub_14050F9F4(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rax = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rax + 0x18) = (u16)(rcx);
    r9 = (u64)(rax + 0x18);
    *(u16*)(rax + 0x20) = (u16)(rcx);
    return rax;
}

u64 sub_14051004C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x5f) = (u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x5f)) ^ ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rsp - 0x3f0);
    rsp = (u64)(((rsp) - (0x4f0ULL)));
    zf = ((u64)(rsp) == (u64)(0x4f0ULL)); cf = ((u64)(rsp) < (u64)(0x4f0ULL)); sf = ((u64)(((rsp) - (0x4f0ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x3e0) = (u16)(rax);
    r12 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(r9);
    rdi = (u64)(r8);
    rsi = (u64)(rdx);
    r15 = (u64)(rcx);
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405100AB;
    L_140510093:;
    rax = F_140536754_sub_14051004C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14051004C(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1405101DE_sub_14051004C(rcx, rdx, r8, r9);
    L_1405100AB:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405100B5;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140510093;
    L_1405100B5:;
    rdx = (u64)(*(u16*)(rbp + 0x450));
    rcx = (u64)(rsp + 0x40);
    rax = F_14050E768_sub_14051004C(rcx, rdx, r8, r9);
    r14 = (u64)(r15);
    *(u16*)(rsp + 0x39) = (u16)((u32)(r12));
    *(u16*)(rsp + 0x3d) = (u16)((u16)(r12));
    return rax;
}

u64 sub_140511CBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x8300000dULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x8300000dULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x8300000dULL)); sf = ((u32)((((u32)(rsp)) - (0x8300000dULL))) >> (31)) & 1; of = 0;
    cf = 0;
    rsi = (u64)(u32)((long long)(short)(*(u16*)(rsi + 0x14)));
    rax = F_140536754_sub_140511CBC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140511CBC(rcx, rdx, r8, r9);
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140511D4A;
    { u16 _a = (u16)(*(u16*)(rcx + 0x478)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(rax + rax*2);
    if (!zf) goto L_140511D3A;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rdx = (u64)(rcx + 0x488);
    r9 = (r9 & ~0xFFULL) | (u8)(*(u8*)(rcx + 0x41));
    rdx = (u64)(rdx + rax*8);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140511D14;
    *(u16*)(rdx) = (u16)(1ULL);
    *(u8*)(rdx + 4) = (u8)((u8)(r9));
    *(u16*)(rdx + 0x10) = (u16)((u32)(r8));
    L_140511D0E:;
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    L_140511D10:;
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    goto L_140511D4A;
    L_140511D14:;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(u32)(1ULL);
    rax = F_140513260_sub_140511CBC(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140511D0E;
    rax = F_140536754_sub_140511CBC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140511CBC(rcx, rdx, r8, r9);
    goto L_140511D10;
    L_140511D3A:;
    rax = (u64)(*(u16*)(rcx + rax*8 + 0x490));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rdx) = (u16)((u16)(rcx));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_140511D4A:;
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x47c)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140511D76;
    *(u16*)(rcx + 0x20) = (u16)(((*(u16*)(rcx + 0x20)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x20)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x20)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x20));
    r8 = (u64)(u32)(*(u16*)(rcx - 8));
    *(u16*)(rdx) = (u16)((u16)(r8));
    return F_140511E06_sub_140511CBC(rcx, rdx, r8, r9);
    L_140511D76:;
    rax = (u64)((long long)(short)(*(u16*)(rcx + 0xdec)));
    return rax;
}

u64 sub_140512B88(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0xd2c) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x50) = (u16)(r14);
    *(u16*)(rsp + 0x68) = (u16)(r14);
    *(u16*)(rsp + 0x70) = (u16)(r14);
    *(u16*)(rsp + 0x78) = (u16)((u32)(r14));
    *(u16*)(rbp - 0x80) = (u16)((u16)(r14));
    *(u16*)(rbp - 0x70) = (u16)((u32)(r14));
    return rax;
}

u64 sub_140512BD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x3b8) = (u16)((u32)(rsi));
    *(u16*)(rbp + 0x3c0) = (u16)(r10);
    rax = F_1405138EC_sub_140512BD4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp + 0x3a0));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405545F8_sub_140512BD4(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0x3a0) = (u16)(r14);
    return rax;
}

u64 sub_140513638(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x75) = (u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x75)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rbx + rcx*4 - 0xe) = (u8)(((*(u8*)(rbx + rcx*4 - 0xe)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140513654;
    rax = F_140536754_sub_140513638(rcx, rdx, r8, r9);
    rbx = (u64)(rax);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_140513654:;
    rsi = (u64)(u32)(*(u16*)(rbx));
    rdx = (u64)(rsp + 0x30);
    return rax;
}

u64 sub_140515890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(rcx);
    rax = F_1405159A0_sub_140515890(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_1405158F6;
    rcx = (u64)(*(u16*)(rbx + 0x468));
    r8 = (r8 & ~0xFFULL) | (u8)(*(u8*)(rbx + 0x41));
    rax = (u64)(*(u16*)(rcx + 8));
    { u16 _a = (u16)(*(u16*)(rcx + 0x10)), _b = (u16)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_1405158D6;
    { u8 _a = (u8)(*(u8*)(rcx + 0x18)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_1405158D0;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    goto L_1405158F4;
    L_1405158D0:;
    *(u16*)(rbx + 0x28) = (u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x28)) | (0xffffffffULL))) >> (15)) & 1; cf = 0; of = 0;
    goto L_1405158F4;
    L_1405158D6:;
    *(u16*)(rbx + 0x28) = (u16)((*(u16*)(rbx + 0x28)) + 1); zf = ((u16)(*(u16*)(rbx + 0x28)) == 0);
    *(u16*)(rcx + 0x10) = (u16)((*(u16*)(rcx + 0x10)) + 1); zf = ((u16)(*(u16*)(rcx + 0x10)) == 0);
    rcx = (u64)(*(u16*)(rbx + 0x468));
    rdx = (u64)(*(u16*)(rcx));
    *(u8*)(rdx) = (u8)((u8)(r8));
    rcx = (u64)(*(u16*)(rbx + 0x468));
    *(u16*)(rcx) = (u16)((*(u16*)(rcx)) + 1); zf = ((u16)(*(u16*)(rcx)) == 0);
    L_1405158F4:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    L_1405158F6:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_140515C40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return F_140515C19_sub_140515C40(rcx, rdx, r8, r9);
    rax = (u64)(u32)(2ULL);
    return F_140515C19_sub_140515C40(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x3c) = (u16)(0xdULL);
    return F_140515CB6_sub_140515C40(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x3c) = (u16)(8ULL);
    return F_140515CB6_sub_140515C40(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rcx + 0x18));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rdx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x33ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140515C7E;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0x32ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140515C7E;
    rax = (u64)(rdx + 2);
    *(u16*)(rcx + 0x3c) = (u16)(0xaULL);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    return F_140515CB6_sub_140515C40(rcx, rdx, r8, r9);
    L_140515C7E:;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x36ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140515C99;
    { u8 _a = (u8)(*(u8*)(rdx + 1)), _b = (u8)(0x34ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140515C99;
    rax = (u64)(rdx + 2);
    *(u16*)(rcx + 0x3c) = (u16)(0xbULL);
    *(u16*)(rcx + 0x18) = (u16)(rax);
    return F_140515CB6_sub_140515C40(rcx, rdx, r8, r9);
    L_140515C99:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x58ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x58ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x58ULL)); sf = ((u8)((((u8)(rax)) - (0x58ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_14051819C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x20));
    rcx = (u64)(*(u16*)(rbx + 0x460));
    xmm[0] = (u64)(*(u16*)(rax - 8));
    *(u16*)(rsp + 0x60) = (u16)(xmm[0]);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405181C0;
    rdx = (u64)(r8);
    goto L_1405181CA;
    L_1405181C0:;
    rdx = (u64)(*(u16*)(rbx + 0x458));
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405181CA:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405181D8;
    r9 = (u64)(rbx + 0x258);
    return F_1405181F2_sub_14051819C(rcx, rdx, r8, r9);
    L_1405181D8:;
    r9 = (u64)(*(u16*)(rbx + 0x458));
    rdi = (u64)(rcx);
    r8 = (u64)(*(u16*)(rbx + 0x458));
    r9 = (u64)(((r9) >> (1ULL)));
    zf = ((u64)(((r9) >> (1ULL))) == 0); sf = ((u64)(((r9) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1405186BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x478bb) = (u8)(((*(u8*)(rbx + 0x478bb)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x478bb)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x478bb)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    if (!zf) goto L_1405186D6;
    { u16 _a = (u16)(*(u16*)(rbx + 0x47c)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_1405186D6;
    L_1405186CF:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_14051889A;
    L_1405186D6:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    r15 = (u64)(u32)(0xffdfULL);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_1405186FF;
    rax = (u64)(u32)(*(u16*)(rbx + 0x42));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - (0x41ULL)));
    zf = ((u16)((u16)(rax)) == (u16)(0x41ULL)); cf = ((u16)((u16)(rax)) < (u16)(0x41ULL)); sf = ((u16)((((u16)(rax)) - (0x41ULL))) >> (15)) & 1; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) & ((u16)(r15))));
    zf = ((u16)((((u16)(rax)) & ((u16)(r15)))) == 0); sf = ((u16)((((u16)(rax)) & ((u16)(r15)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFFFULL) | (u16)((0 - ((u16)(rax))));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((((u32)(rax)) & (0xfffffff9ULL)));
    zf = ((u32)((((u32)(rax)) & (0xfffffff9ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xfffffff9ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xdULL)));
    zf = ((u32)((((u32)(rax)) + (0xdULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xdULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    goto L_14051871D;
    L_1405186FF:;
    if (!zf) goto L_14051871D;
    { u16 _a = (u16)(*(u16*)(rbx + 0x42)), _b = (u16)(0x67ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140518711;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x42)), _b = (u16)(0x47ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14051871D;
    L_140518711:;
    *(u16*)(rbx + 0x38) = (u16)(1ULL);
    rax = (u64)(u32)(1ULL);
    L_14051871D:;
    rax = (u64)(u32)((((u32)(rax)) + (0x15dULL)));
    zf = ((u32)((((u32)(rax)) + (0x15dULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x15dULL))) >> (31)) & 1; cf = 0; of = 0;
    rsi = (u64)(rbx + 0x58);
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(rsi);
    rax = F_140510C88_sub_1405186BC(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0x200ULL);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14051875A;
    { u16 _a = (u16)(*(u16*)(rbx + 0x460)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140518748;
    rax = (u64)(u32)((u32)(rdi));
    goto L_140518752;
    L_140518748:;
    rax = (u64)(*(u16*)(rbx + 0x458));
    rax = (u64)(((rax) >> (1ULL)));
    zf = ((u64)(((rax) >> (1ULL))) == 0); sf = ((u64)(((rax) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140518752:;
    rax = (u64)(u32)((((u32)(rax)) + (0xfffffea3ULL)));
    zf = ((u32)((((u32)(rax)) + (0xfffffea3ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfffffea3ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)((u32)(rax));
    L_14051875A:;
    rax = (u64)(*(u16*)(rsi + 0x408));
    rdx = (u64)(rsp + 0x60);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbx);
    if (zf) { rax = (u64)(rsi); }
    *(u16*)(rsp + 0x60) = (u16)(((*(u16*)(rsp + 0x60)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x60)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x60)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = F_140511A48_sub_1405186BC(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140518898;
    rcx = (u64)(*(u16*)(rbx + 0x460));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140518798;
    rdx = (u64)(rdi);
    goto L_1405187A2;
    L_140518798:;
    rdx = (u64)(*(u16*)(rbx + 0x458));
    rdx = (u64)(((rdx) >> (1ULL)));
    zf = ((u64)(((rdx) >> (1ULL))) == 0); sf = ((u64)(((rdx) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405187A2:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_1405187B0;
    r9 = (u64)(rbx + 0x258);
    goto L_1405187CA;
    L_1405187B0:;
    r9 = (u64)(*(u16*)(rbx + 0x458));
    rsi = (u64)(rcx);
    rdi = (u64)(*(u16*)(rbx + 0x458));
    r9 = (u64)(((r9) >> (1ULL)));
    zf = ((u64)(((r9) >> (1ULL))) == 0); sf = ((u64)(((r9) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(((r9) + (rcx)));
    zf = ((u64)(((r9) + (rcx))) == 0); sf = ((u64)(((r9) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) >> (1ULL)));
    zf = ((u64)(((rdi) >> (1ULL))) == 0); sf = ((u64)(((rdi) >> (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_1405187CA:;
    rax = (u64)(*(u16*)(rbx + 8));
    r8 = (u64)(rdi);
    rcx = (u64)(u32)((long long)(signed char)(*(u8*)(rbx + 0x42)));
    *(u16*)(rsp + 0x48) = (u16)(1ULL);
    *(u16*)(rsp + 0x40) = (u16)(rax);
    rax = (u64)(*(u16*)(rbx));
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(rbx + 0x38));
    *(u16*)(rsp + 0x30) = (u16)((u32)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(rcx));
    rcx = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(rsi);
    rax = F_140557608_sub_1405186BC(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140518824;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140518824;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = F_1405131C0_sub_1405186BC(rcx, rdx, r8, r9);
    L_140518824:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x42));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - (0x47ULL)));
    zf = ((u16)((u16)(rax)) == (u16)(0x47ULL)); cf = ((u16)((u16)(rax)) < (u16)(0x47ULL)); sf = ((u16)((((u16)(rax)) - (0x47ULL))) >> (15)) & 1; of = 0;
    { u16 _r = (u16)((u16)(r15)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140518849;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((((u32)(rax)) >> (5ULL)));
    zf = ((u32)((((u32)(rax)) >> (5ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (5ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140518849;
    rdx = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = F_140513050_sub_1405186BC(rcx, rdx, r8, r9);
    L_140518849:;
    rcx = (u64)(*(u16*)(rbx + 0x48));
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx));
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x2dULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140518860;
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) | (0x40ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x40ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) | (0x40ULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)((rcx) + 1); zf = ((u64)(rcx) == 0);
    *(u16*)(rbx + 0x48) = (u16)(rcx);
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(rcx));
    L_140518860:;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x49ULL)));
    zf = ((u8)((u8)(rax)) == (u8)(0x49ULL)); cf = ((u8)((u8)(rax)) < (u8)(0x49ULL)); sf = ((u8)((((u8)(rax)) - (0x49ULL))) >> (7)) & 1; of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x25ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140518883;
    rdx = (u64)(0x2100000021ULL);
    cf = ((u64)(rdx) >> ((rax) & 63)) & 1;
    if (!cf) goto L_140518883;
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) & (0xfffffff7ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) & (0xfffffff7ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) & (0xfffffff7ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x73ULL);
    *(u16*)(rbx + 0x42) = (u16)((u16)(rax));
    L_140518883:;
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140518887:;
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140518887;
    *(u16*)(rbx + 0x50) = (u16)((u32)(rax));
    goto L_1405186CF;
    L_140518898:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14051889A:;
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1405188D0_sub_1405186BC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140518CD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r8) = (u8)(((*(u8*)(r8)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(r8)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(r8)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbx + 0x20));
    if (zf) goto L_140518CE7;
    rdi = (u64)((long long)(short)(*(u16*)(rax - 8)));
    goto L_140518D2A;
    L_140518CE7:;
    rdi = (u64)(u32)(*(u16*)(rax - 8));
    goto L_140518D2A;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbx + 0x20));
    if (zf) goto L_140518D06;
    rdi = (u64)((long long)(short)(*(u16*)(rax - 8)));
    goto L_140518D2A;
    L_140518D06:;
    rdi = (u64)(u32)(*(u16*)(rax - 8));
    goto L_140518D2A;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    *(u16*)(rbx + 0x20) = (u16)(((*(u16*)(rbx + 0x20)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x20)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x20)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(*(u16*)(rbx + 0x20));
    if (zf) goto L_140518D26;
    rdi = (u64)((long long)(signed char)(*(u8*)(rax - 8)));
    goto L_140518D2A;
    L_140518D26:;
    rdi = (u64)(u32)(*(u8*)(rax - 8));
    L_140518D2A:;
    rcx = (u64)(u32)(*(u16*)(rbx + 0x30));
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (4ULL)));
    zf = ((u32)((((u32)(rax)) >> (4ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140518D44;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!sf) goto L_140518D44;
    rdi = (u64)((0 - (rdi)));
    rcx = (u64)(u32)((((u32)(rcx)) | (0x40ULL)));
    zf = ((u32)((((u32)(rcx)) | (0x40ULL))) == 0); sf = ((u32)((((u32)(rcx)) | (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rcx));
    L_140518D44:;
    { u16 _a = (u16)(*(u16*)(rbx + 0x38)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_140518D53;
    *(u16*)(rbx + 0x38) = (u16)(1ULL);
    goto L_140518D66;
    L_140518D53:;
    rdx = (u64)((long long)(short)(*(u16*)(rbx + 0x38)));
    rcx = (u64)(u32)((((u32)(rcx)) & (0xfffffff7ULL)));
    zf = ((u32)((((u32)(rcx)) & (0xfffffff7ULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0xfffffff7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x30) = (u16)((u32)(rcx));
    rcx = (u64)(rbx + 0x58);
    rax = F_140510C88_sub_140518CD0(rcx, rdx, r8, r9);
    L_140518D66:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140518D6F;
    *(u16*)(rbx + 0x30) = (u16)(((*(u16*)(rbx + 0x30)) & (0xffffffdfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x30)) & (0xffffffdfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x30)) & (0xffffffdfULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140518D6F:;
    *(u8*)(rbx + 0x54) = (u8)(0ULL);
    r9 = (r9 & ~0xFFULL) | (u8)((u8)(rbp));
    r8 = (u64)(u32)((u32)(r14));
    rcx = (u64)(rbx);
    { u64 _a = (u64)(rsi), _b = (u64)(8ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140518D8C;
    rdx = (u64)(rdi);
    rax = F_1405120F0_sub_140518CD0(rcx, rdx, r8, r9);
    goto L_140518D93;
    L_140518D8C:;
    rdx = (u64)(u32)((u32)(rdi));
    rax = F_140511FC4_sub_140518CD0(rcx, rdx, r8, r9);
    L_140518D93:;
    rax = (u64)(u32)(*(u16*)(rbx + 0x30));
    return rax;
}

u64 sub_140519B90(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14051A1D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rcx)); rcx = (u64)(u32)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx + rcx*4 + 0x49) = (u8)(((*(u8*)(rdx + rcx*4 + 0x49)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rdx + rcx*4 + 0x49)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rdx + rcx*4 + 0x49)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rcx + rdx*8);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14051A1FD;
    *(u16*)(rdx) = (u16)(4ULL);
    *(u8*)(rdx + 4) = (u8)((u8)(r9));
    *(u16*)(rdx + 0x10) = (u16)((u32)(r8));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    return F_14051A225_sub_14051A1D4(rcx, rdx, r8, r9);
    L_14051A1FD:;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    return rax;
}

u64 sub_14051A268(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x3c));
    rdx = (u64)(rax*2 + 0x91);
    r9 = (u64)(u32)(*(u16*)(rcx + 0x42));
    rdx = (u64)(((rdx) + (rax)));
    zf = ((u64)(((rdx) + (rax))) == 0); sf = ((u64)(((rdx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(rcx + rdx*8);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)((u32)(rbx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14051A29B;
    *(u16*)(rdx) = (u16)(4ULL);
    *(u16*)(rdx + 4) = (u16)((u16)(r9));
    *(u16*)(rdx + 0x10) = (u16)((u32)(r8));
    rbx = (rbx & ~0xFFULL) | (u8)(1ULL);
    rax = (rax & ~0xFFULL) | (u8)((u8)(rbx));
    return F_14051A2C3_sub_14051A268(rcx, rdx, r8, r9);
    L_14051A29B:;
    *(u16*)(rsp + 0x20) = (u16)((u32)(r8));
    r8 = (u64)(u32)(4ULL);
    rax = F_140513400_sub_14051A268(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14051A620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_1404FE110_sub_14051A620(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x68));
    rsi = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_14051BC10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_140554220_sub_14051BC10(rcx, rdx, r8, r9);
    rdx = (u64)(rsp + 0x38);
    rcx = (u64)(*(u16*)(rax + 0x90));
    *(u16*)(rsp + 0x38) = (u16)(rcx);
    rcx = (u64)(rax);
    rax = F_1405544E0_sub_14051BC10(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsp + 0x38));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051BC56;
    rcx = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rcx + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (0x20ULL)));
    zf = ((u32)((((u32)(rax)) & (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051BC56:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14051BCB5;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(r8 + 0x20);
    rax = F_140557D3C_sub_14051BC10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(*(u16*)(rdx));
    { u32 _a = (u32)((u32)(rdi)), _b = (u32)(0x100ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14051BC95;
    rax = (u64)(*(u16*)(rax));
    rax = (u64)(u32)(*(u16*)(rax + rbx*2));
    rax = (u64)(u32)((((u32)(rax)) & (0x20ULL)));
    zf = ((u32)((((u32)(rax)) & (0x20ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x20ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051BC95:;
    { u16 _a = (u16)(*(u16*)(rax + 8)), _b = (u16)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((zf || (sf != of))) goto L_14051BCB5;
    r8 = (u64)(rdx);
    rcx = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)(0x20ULL);
    rax = F_140557D3C_sub_14051BC10(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14051BCB5:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14051DAD4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (*(u16*)(rax))));
    zf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) == 0); sf = ((u32)((((u32)(rax)) + (*(u16*)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142CBAA00));
    rcx = (u64)(*(u16*)(rax + 0xf8));
    *(u16*)(&g_rip_142B8B738) = (u16)(rcx);
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(&g_rip_142B8B148) = (u16)(rcx);
    rcx = (u64)(u32)(*(u16*)(rax + 8));
    *(u16*)(&g_rip_142B8B0FC) = (u16)((u32)(rcx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rcx));
    rax = F_140559D8C_sub_14051DAD4(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rcx));
    return rax;
}

u64 sub_14051DB6C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp + 0x481475c0) = (u8)(((*(u8*)(rbp + 0x481475c0)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp + 0x481475c0)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp + 0x481475c0)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x48));
    *(u8*)(rbx + 0x18) = (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x20) = (u16)(((*(u16*)(rsp + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rsp + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14051DD50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    r8 = (u64)(u32)(0x1caULL);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(rcx);
    rax = F_1404FF610_sub_14051DD50(rcx, rdx, r8, r9);
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)((u16)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14051DD8B;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_14051DE88_sub_14051DD50(rcx, rdx, r8, r9);
    L_14051DD8B:;
    { u16 _a = (u16)(*(u16*)(rbx)), _b = (u16)(0x2eULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_14051F6EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(rax);
    return rax;
    rdx = (u64)(u32)((((u32)(rdx)) + (0x7fULL)));
    zf = ((u32)((((u32)(rdx)) + (0x7fULL))) == 0); sf = ((u32)((((u32)(rdx)) + (0x7fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u8)(rcx));
    rdx = (u64)(u32)((((u32)(rdx)) << (0x17ULL)));
    zf = ((u32)((((u32)(rdx)) << (0x17ULL))) == 0); sf = ((u32)((((u32)(rdx)) << (0x17ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) & (0x7fffffULL)));
    zf = ((u32)((((u32)(r8)) & (0x7fffffULL))) == 0); sf = ((u32)((((u32)(r8)) & (0x7fffffULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) & (0x7f800000ULL)));
    zf = ((u32)((((u32)(rdx)) & (0x7f800000ULL))) == 0); sf = ((u32)((((u32)(rdx)) & (0x7f800000ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0x1fULL)));
    zf = ((u32)((((u32)(rax)) << (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9) = (u16)((u32)(rdx));
    return rax;
    r10 = (u64)(u32)(rdx + 0x3ff);
    rax = (u64)(u32)((u8)(rcx));
    r10 = (u64)(u32)((((u32)(r10)) & (0x7ffULL)));
    zf = ((u32)((((u32)(r10)) & (0x7ffULL))) == 0); sf = ((u32)((((u32)(r10)) & (0x7ffULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) << (0xbULL)));
    zf = ((u64)(((rax) << (0xbULL))) == 0); sf = ((u64)(((rax) << (0xbULL))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(((r10) | (rax)));
    zf = ((u64)(((r10) | (rax))) == 0); sf = ((u64)(((r10) | (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xfffffffffffffULL);
    return rax;
}

u64 sub_14051FA20(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x38ULL)));
    zf = ((u64)(rsp) == (u64)(0x38ULL)); cf = ((u64)(rsp) < (u64)(0x38ULL)); sf = ((u64)(((rsp) - (0x38ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rdx);
    rdx = (u64)(rsp + 0x20);
    *(u8*)(rsp + 0x28) = (u8)(1ULL);
    rax = F_140522A28_sub_14051FA20(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14051FE00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax) = (u16)((u32)(r12));
    rax = F_14050E674_sub_14051FE00(rcx, rdx, r8, r9);
    goto L_14051FE1C;
    rbx = (rbx & ~0xFFULL) | (u8)(*(u8*)(r8));
    rax = (u64)(r8 + 1);
    *(u16*)(rdi) = (u16)(rax);
    r13 = (r13 & ~0xFFULL) | (u8)(1ULL);
    r14 = (u64)(rcx);
    L_14051FE1C:;
    r10 = (u64)(*(u16*)(rsp + 0x70));
    return rax;
}

u64 sub_140524C78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u32)(rbp));
    r11 = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140524CCF;
    rbx = (u64)(*(u16*)(rsp + 0x268));
    rbx = (u64)(((rbx) + (4ULL)));
    zf = ((u64)(((rbx) + (4ULL))) == 0); sf = ((u64)(((rbx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140524C90:;
    rax = (u64)(u32)(*(u16*)(rbx));
    rbx = (u64)(rbx + 4);
    rax = (u64)(((long long)(rax) * (long long)(r9)));
    r10 = (u64)(((r10) + (rax)));
    zf = ((u64)(((r10) + (rax))) == 0); sf = ((u64)(((r10) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(r11 + r14);
    r8 = (u64)(u32)((u32)(r10));
    rcx = (u64)(u32)((u32)(rax));
    r10 = (u64)(((r10) >> (0x20ULL)));
    zf = ((u64)(((r10) >> (0x20ULL))) == 0); sf = ((u64)(((r10) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + rax*4 + 4));
    rdx = (u64)(r10);
    r10 = (u64)((r10) + 1); zf = ((u64)(r10) == 0);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r10 = (u64)(rdx); }
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    *(u16*)(rsi + rcx*4 + 4) = (u16)((u32)(rax));
    { u32 _a = (u32)((u32)(r11)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140524C90;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    L_140524CCF:;
    rax = (u64)(u32)(*(u16*)(rsp + 0x278));
    { u64 _a = (u64)(rax), _b = (u64)(r10), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_140524D1D;
    r10 = (u64)(u32)((u32)(rbp));
    { u32 _r = (u32)((u32)(rdi)) & (u32)((u32)(rdi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140524D1A;
    r11 = (u64)(*(u16*)(rsp + 0x268));
    r8 = (u64)(rbp);
    r11 = (u64)(((r11) + (4ULL)));
    zf = ((u64)(((r11) + (4ULL))) == 0); sf = ((u64)(((r11) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140524CF1:;
    rax = (u64)(u32)(r10 + r14);
    r10 = (u64)(u32)(((u32)(r10)) + 1); zf = ((u32)((u32)(r10)) == 0);
    rcx = (u64)(u32)(*(u16*)(rsi + rax*4 + 4));
    rdx = (u64)(rsi + rax*4);
    rax = (u64)(u32)(*(u16*)(r11));
    r11 = (u64)(r11 + 4);
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx + 4) = (u16)((u32)(r8));
    r8 = (u64)(((r8) >> (0x20ULL)));
    zf = ((u64)(((r8) >> (0x20ULL))) == 0); sf = ((u64)(((r8) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140524CF1;
    L_140524D1A:;
    r9 = (u64)((r9) - 1); zf = ((u64)(r9) == 0);
    L_140524D1D:;
    r10 = (u64)(u32)(r13 - 1);
    r12 = (u64)(((r12) << (0x20ULL)));
    zf = ((u64)(((r12) << (0x20ULL))) == 0); sf = ((u64)(((r12) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140525210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x1f8ULL)));
    zf = ((u64)(rsp) == (u64)(0x1f8ULL)); cf = ((u64)(rsp) < (u64)(0x1f8ULL)); sf = ((u64)(((rsp) - (0x1f8ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_1405255BF(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return F_140525736_sub_1405255BF(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(rbp + 0x2e4);
    if (!cf) { rdx = (u64)(r15); }
    return rax;
}

u64 sub_1405256B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rax + 1);
    *(u16*)(rbp + r8*4 + 0x114) = (u16)(0ULL);
    *(u16*)(rbp + 0x110) = (u16)((u32)(rcx));
    rdx = (u64)(u32)(*(u16*)(rbp + r8*4 + 0x114));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    rcx = (u64)(u32)((u32)(r10));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + r8*4 + 0x114) = (u16)((u32)(rdx));
    return rax;
}

u64 sub_1405265FC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(rdx);
    { u16 _a = (u16)(*(u16*)(rdx)), _b = (u16)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140526619;
    L_140526604:;
    rax = F_140536754_sub_1405265FC(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405265FC(rcx, rdx, r8, r9);
    return F_140526B92_sub_1405265FC(rcx, rdx, r8, r9);
    L_140526619:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140526627;
    rax = (u64)(u32)(r8 - 2);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x22ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_140526604;
    L_140526627:;
    rdx = (u64)(rcx);
    rcx = (u64)(rsp + 0x20);
    rax = F_14050E768_sub_1405265FC(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rdi));
    rbp = (u64)(u32)((u32)(r12));
    *(u16*)(rsp + 0x78) = (u16)(r15);
    rbx = (u64)(u32)(*(u16*)(r15));
    rax = (u64)(r15 + 2);
    goto L_140526653;
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140526653:;
    rdx = (u64)(u32)(8ULL);
    *(u16*)(rdi) = (u16)(rax);
    rcx = (u64)(u32)((u16)(rbx));
    rax = F_14055C20C_sub_1405265FC(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140527BBC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rdx)), _b = (u8)((u8)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140527BE1;
    r8 = (u64)(rbx + 0x18);
    *(u16*)(rbx) = (u16)(rdi);
    rdx = (u64)(rdi);
    *(u16*)(rbx + 8) = (u16)(rsi);
    rcx = (u64)(u32)(rax + 4);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0310)))(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    L_140527BE1:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    return rax;
}

u64 sub_140527C78(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140527C87;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0018)))(rcx, rdx, r8, r9);
    L_140527C87:;
    rcx = (u64)(*(u16*)(rbx + 0x18));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140527C96;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D00D0)))(rcx, rdx, r8, r9);
    L_140527C96:;
    rcx = (u64)(rbx);
    rax = F_1405545F8_sub_140527C78(rcx, rdx, r8, r9);
    rax = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_140527EF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - ((u8)(rcx))));
    zf = ((u8)((u8)(rax)) == (u8)((u8)(rcx))); cf = ((u8)((u8)(rax)) < (u8)((u8)(rcx))); sf = ((u8)((((u8)(rax)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    xmm[3] = (u64)(*(u16*)(&g_rip_1426D6F7C));
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(xmm[0]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[3] = (u64)(([&](){ u64 _ua = (u64)(xmm[3]), _ub = (u64)(*(u16*)(&g_rip_1426D6FF0)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[3]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(xmm[1]); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    rax = (u64)(0x3fULL);
    rax = (u64)(u32)((((u32)(rax)) & ((u32)(rcx))));
    zf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rax)) & ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1426DF300));
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rcx + rax*8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa * _fb; return *(u64*)&_fr; })());
    xmm[0] = (u64)(([&](){ u64 _ua = (u64)(xmm[0]), _ub = (u64)(*(u16*)(rcx + rax*8)); double _fa = *(double*)&_ua, _fb = *(double*)&_ub, _fr = _fa + _fb; return *(u64*)&_fr; })());
    return rax;
}

u64 sub_140529140(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (rbx & ~0xFFULL) | (u8)((((u8)(rbx)) >> (0x2dULL)));
    zf = ((u8)((((u8)(rbx)) >> (0x2dULL))) == 0); sf = ((u8)((((u8)(rbx)) >> (0x2dULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rcx));
    rdx = (u64)(rbx);
    goto L_14052915B;
    L_14052914A:;
    rax = (u64)(u32)(rcx - 0x41);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x19ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((!cf && !zf)) goto L_140529156;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) + (0x20ULL)));
    zf = ((u8)((((u8)(rcx)) + (0x20ULL))) == 0); sf = ((u8)((((u8)(rcx)) + (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rdx) = (u8)((u8)(rcx));
    L_140529156:;
    rdx = (u64)((rdx) + 1); zf = ((u64)(rdx) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)(*(u8*)(rdx));
    L_14052915B:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14052914A;
    return F_14052916D_sub_140529140(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(((rdx) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdx) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdx) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1405291A0_sub_140529140(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14052919C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rdx = (u64)(r8);
    rcx = (u64)(rsp + 0x20);
    rax = F_14050E768_sub_14052919C(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x28);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_140528ED4_sub_14052919C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1405292B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x20ULL)));
    zf = ((u8)((((u8)(rax)) & (0x20ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x38);
    rax = F_14051FA94_sub_1405292B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) - (2ULL)));
    zf = ((u32)((u32)(rax)) == (u32)(2ULL)); cf = ((u32)((u32)(rax)) < (u32)(2ULL)); sf = ((u32)((((u32)(rax)) - (2ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_1405292D1;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_1405292CA;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_1405292D6_sub_1405292B0(rcx, rdx, r8, r9);
    L_1405292CA:;
    rax = (u64)(u32)(3ULL);
    return F_1405292D6_sub_1405292B0(rcx, rdx, r8, r9);
    L_1405292D1:;
    rax = (u64)(u32)(4ULL);
    return rax;
}

u64 sub_140529B84(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_140529B8E;
    *(u8*)(rax) = (u8)(0ULL);
    L_140529B8E:;
    rax = (u64)(u32)(1ULL);
    return F_140529BC1_sub_140529B84(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x20);
    rax = F_14052A07C_sub_140529B84(rcx, rdx, r8, r9);
    r8 = (u64)(rdi);
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_140521840_sub_140529B84(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14052A1DC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rdi));
    rax = F_14055D720_sub_14052A1DC(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14052A23E;
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rcx = (u64)(u32)(rax - 0x58);
    { u8 _r = (u8)((u8)(r12)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14052A239;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u8*)(rbp + 0x60) = (u8)(1ULL);
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x10) = (u16)(rax);
    if (zf) goto L_14052A216;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14052A22C;
    L_14052A216:;
    rdi = (u64)(*(u16*)(rbx));
    rcx = (u64)(*(u16*)(rdi));
    rax = F_14055D720_sub_14052A1DC(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14052A22C;
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) + 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    goto L_14052A22E;
    L_14052A22C:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14052A22E:;
    rdx = (rdx & ~0xFFULL) | (u8)((u8)(rax));
    *(u8*)(rbp + 0x50) = (u8)((u8)(rax));
    *(u16*)(rbp - 0x20) = (u16)(rsi);
    goto L_14052A27F;
    L_14052A239:;
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rbp + 0x50));
    goto L_14052A244;
    L_14052A23E:;
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rbp + 0x50));
    r8 = (r8 & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_14052A244:;
    rax = (u64)(*(u16*)(rbx + 0x10));
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    { u16 _a = (u16)(*(u16*)(rbx + 8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    *(u16*)(rbx + 0x10) = (u16)(rax);
    if (zf) goto L_14052A25C;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rbx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14052A27F;
    L_14052A25C:;
    rax = (u64)(u32)(r8 + 1);
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(1ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if ((cf || zf)) goto L_14052A27F;
    rax = (u64)(*(u16*)(rbx));
    rcx = (u64)(u32)((long long)(signed char)((u8)(r8)));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_14052A27F;
    *(u16*)(rax + 8) = (u16)((*(u16*)(rax + 8)) - 1); zf = ((u16)(*(u16*)(rax + 8)) == 0);
    rdx = (u64)(*(u16*)(rax));
    rax = F_14055D838_sub_14052A1DC(rcx, rdx, r8, r9);
    rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rbp + 0x50));
    L_14052A27F:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(r15 + 8);
    return rax;
}

u64 sub_14052EF94(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)((u64)(&g_rip_13FFFFC00));
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(rdx);
    r9 = (u64)(u32)((u32)(r8));
    r11 = (u64)(rcx);
    L_14052EFA7:;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(r9 + rbx + 0x26d7d68)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14052EFBD;
    { u16 _a = (u16)((u16)(rax)), _b = (u16)(*(u16*)(r9 + rbx + 0x26d7d78)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14052F013;
    L_14052EFBD:;
    rax = (u64)(*(u16*)(r10 + 0x10));
    rax = (u64)((rax) + 1); zf = ((u64)(rax) == 0);
    *(u16*)(r10 + 0x10) = (u16)(rax);
    { u16 _a = (u16)(*(u16*)(r10 + 8)), _b = (u16)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14052EFD9;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(r10 + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((cf || zf)) goto L_14052EFD9;
    rax = (u64)(u32)((u32)(r8));
    goto L_14052F002;
    L_14052EFD9:;
    rcx = (u64)(*(u16*)(r10));
    rax = (u64)(*(u16*)(rcx + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rcx + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_14052EFFE;
    rdx = (u64)(u32)(*(u16*)(rax));
    rax = (u64)(((rax) + (2ULL)));
    zf = ((u64)(((rax) + (2ULL))) == 0); sf = ((u64)(((rax) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x10) = (u16)(rax);
    rax = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rdx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)((u16)(rdx));
    if (!zf) goto L_14052F002;
    L_14052EFFE:;
    rax = (u64)(u32)((u16)(r8));
    L_14052F002:;
    r9 = (u64)(((r9) + (2ULL)));
    zf = ((u64)(((r9) + (2ULL))) == 0); sf = ((u64)(((r9) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(r11) = (u16)((u16)(rax));
    { u64 _a = (u64)(r9), _b = (u64)(0xaULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14052EFA7;
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    L_14052F013:;
    rbx = (u64)(*(u16*)(rsp + 8));
    rax = (rax & ~0xFFULL) | (u8)((u8)(r8));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    return rax;
}

u64 sub_1405314D4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r12 = (u64)(u32)((u32)(rdx));
    rbx = (u64)(rcx);
    { u8 _a = (u8)(*(u8*)(rcx + 0x34)), _b = (u8)((u8)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140531534;
    *(u16*)(rcx + 0x60) = (u16)(((*(u16*)(rcx + 0x60)) + (8ULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x60)) + (8ULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x60)) + (8ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x60));
    rsi = (u64)(*(u16*)(rax - 8));
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140531522;
    rax = F_140536754_sub_1405314D4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_1405314D4(rcx, rdx, r8, r9);
    L_140531508:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x88));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_140531522:;
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_140531534;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x60) = (u16)(rax);
    rdi = (u64)(u32)(*(u16*)(rax - 8));
    goto L_140531538;
    L_140531534:;
    rdi = (u64)(((rdi) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rdi) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rdi) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    L_140531538:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053156B;
    { u8 _r = (u8)(*(u8*)(rcx)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053155E;
    rcx = (u64)(*(u16*)(rcx + 8));
    rax = F_14055D328_sub_1405314D4(rcx, rdx, r8, r9);
    r13 = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rax)), _b = (u16)((u16)(r13)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_14053155B;
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    L_14053155B:;
    *(u8*)(rsi) = (u8)(0ULL);
    L_14053155E:;
    rax = F_140536754_sub_1405314D4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0xcULL);
    goto L_140531508;
    L_14053156B:;
    rax = (u64)(*(u16*)(rcx + 0x38));
    rbp = (u64)(rdi);
    *(u16*)(rsp + 0x80) = (u16)(rax);
    return rax;
}

u64 sub_140532460(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x28));
    *(u16*)(rcx) = (u16)(r8);
    xmm[0] = (u64)(*(u16*)(rdx));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx + 0x58) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rcx + 8) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x60) = (u16)(rax);
    return rax;
}

u64 sub_1405325F4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(*(u16*)(rsp + rcx + 0x48));
    *(u16*)(rdx + 8) = (u16)((*(u16*)(rdx + 8)) - 1); zf = ((u16)(*(u16*)(rdx + 8)) == 0);
    rdx = (u64)(*(u16*)(rdx));
    rax = F_14055D838_sub_1405325F4(rcx, rdx, r8, r9);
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
    return rax;
}

u64 sub_140533200(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    rbx = (u64)(rcx);
    return rax;
}

u64 sub_140533B3C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx + 8);
    rdx = (u64)(*(u16*)(rcx + 0x70));
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rsi = (rsi & ~0xFFULL) | (u8)((u8)(r8));
    rax = F_140531FE8_sub_140533B3C(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140533B73;
    *(u16*)(rdi + 8) = (u16)((*(u16*)(rdi + 8)) - 1); zf = ((u16)(*(u16*)(rdi + 8)) == 0);
    rcx = (u64)(u32)((u32)(rax));
    rdx = (u64)(*(u16*)(rdi));
    rax = F_14055D838_sub_140533B3C(rcx, rdx, r8, r9);
    L_140533B73:;
    rax = (u64)(*(u16*)(rbx + 0x38));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rbx + 0x70));
    r9 = (r9 & ~0xFFULL) | (u8)((u8)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(rsp + 0x50);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u8*)(rsp + 0x50) = (u8)(1ULL);
    rax = F_14052F01C_sub_140533B3C(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140533BB6;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140533BCB;
    L_140533BB6:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x32)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140533BC0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_140533BCB;
    L_140533BC0:;
    rdx = (u64)(rax);
    rcx = (u64)(rbx);
    rax = F_140535AF4_sub_140533B3C(rcx, rdx, r8, r9);
    L_140533BCB:;
    rbx = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x60));
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx + 8);
    rdx = (u64)(*(u16*)(rcx + 0x78));
    rbx = (u64)(rcx);
    rcx = (u64)(rdi);
    rsi = (rsi & ~0xFFULL) | (u8)((u8)(r8));
    rax = F_140532080_sub_140533B3C(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140533C29;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140533C22;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140533C29;
    L_140533C22:;
    rax = (u64)((rax) - 1); zf = ((u64)(rax) == 0);
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_140533C29:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rbx + 0x78));
    r9 = (r9 & ~0xFFULL) | (u8)((u8)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(rsp + 0x50);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    return rax;
}

u64 sub_140533D7C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140533D9C;
    { u64 _a = (u64)(rax), _b = (u64)(*(u16*)(rdi + 8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_140533D94;
    rdx = (u64)(u32)(0xffffULL);
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_140533D9C;
    L_140533D94:;
    rax = (u64)(((rax) + ((u64)(long long)(-2LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-2LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x10) = (u16)(rax);
    L_140533D9C:;
    rax = (u64)(*(u16*)(rbx + 0x40));
    rdx = (u64)(rsp + 0x20);
    rcx = (u64)(*(u16*)(rbx + 0x60));
    r9 = (r9 & ~0xFFULL) | (u8)((u8)(rsi));
    *(u16*)(rsp + 0x28) = (u16)(rax);
    r8 = (u64)(u32)((u32)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rax = (u64)(rsp + 0x50);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rax);
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    *(u8*)(rsp + 0x50) = (u8)(1ULL);
    rax = F_1405301B8_sub_140533D7C(rcx, rdx, r8, r9);
    { u8 _a = (u8)(*(u8*)(rsp + 0x50)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (!zf) goto L_140533DDF;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_140533DF4_sub_140533D7C(rcx, rdx, r8, r9);
    L_140533DDF:;
    { u8 _a = (u8)(*(u8*)(rbx + 0x3c)), _b = (u8)((u8)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_140534A24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdx + 0x2c) = (u8)((u8)(rax));
    rax = (u64)(u32)(rcx - 3);
    { u32 _r = (u32)((u32)(rax)) & (u32)(0xfffffffaULL); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140534A3A;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(7ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140534A3A;
    *(u8*)(rdx + 0x2c) = (u8)(1ULL);
    L_140534A3A:;
    rax = (u64)(r8 + 2);
    *(u16*)(rdx + 0x30) = (u16)(1ULL);
    *(u16*)(rdx + 8) = (u16)(rax);
    return F_140534A7E_sub_140534A24(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x28) = (u16)(0xaULL);
    return F_140534A08_sub_140534A24(rcx, rdx, r8, r9);
    *(u16*)(rcx + 0x30) = (u16)(4ULL);
    goto L_140534A76;
    *(u16*)(rcx + 0x30) = (u16)(9ULL);
    goto L_140534A76;
    *(u16*)(rcx + 0x30) = (u16)(2ULL);
    goto L_140534A76;
    *(u16*)(rcx + 0x30) = (u16)(7ULL);
    L_140534A76:;
    rax = (u64)(r8 + 2);
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_140535900(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp);
    *(u16*)(rax + 0x10) = (u16)(rbx);
    *(u16*)(rax + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(u32)((long long)(signed char)(*(u8*)(rsp + 0x58)));
    rsi = (u64)(r9);
    *(u8*)(rax + 0x30) = (u8)((u8)(rdi));
    rbx = (u64)(rcx);
    *(u8*)(rax + 0x31) = (u8)(0ULL);
    rax = F_1405595B0_sub_140535900(rcx, rdx, r8, r9);
    rdx = (u64)(u32)((u8)(rdi));
    { u16 _a = (u16)(*(u16*)(rax + rdx*2)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf == of)) goto L_140535949;
    rcx = (u64)(*(u16*)(rbx + 8));
    rax = F_14055D720_sub_140535900(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_140535945;
    *(u16*)(rbx + 0x10) = (u16)((*(u16*)(rbx + 0x10)) + 1); zf = ((u16)(*(u16*)(rbx + 0x10)) == 0);
    L_140535945:;
    *(u8*)(rsp + 0x59) = (u8)((u8)(rax));
    L_140535949:;
    r9 = (u64)(*(u16*)(rbx + 0x70));
    rdx = (u64)(rsp + 0x58);
    rcx = (u64)(u32)(0x3fULL);
    *(u16*)(rsp + 0x30) = (u16)((u16)(rcx));
    return rax;
}

u64 sub_140535EF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 8) = (u16)((u32)(rbx));
    *(u16*)(rax + 0x10) = (u16)(rsi);
    *(u16*)(rax + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rbp = (u64)(rax - 0x4f);
    rsp = (u64)(((rsp) - (0xc0ULL)));
    zf = ((u64)(rsp) == (u64)(0xc0ULL)); cf = ((u64)(rsp) < (u64)(0xc0ULL)); sf = ((u64)(((rsp) - (0xc0ULL))) >> (63)) & 1; of = 0;
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(r9);
    rdi = (u64)(rdx);
    r14 = (u64)(rcx);
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_140535F38;
    L_140535F20:;
    rax = F_140536754_sub_140535EF4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_140535EF4(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((((u32)(rbx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_140535FD1_sub_140535EF4(rcx, rdx, r8, r9);
    L_140535F38:;
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_140535F20;
    rdx = (u64)(r8);
    rcx = (u64)(rdi);
    rax = F_1405373F0_sub_140535EF4(rcx, rdx, r8, r9);
    rdx = (u64)(*(u16*)(rbp + 0x77));
    rcx = (u64)(rbp + 0x17);
    rbx = (u64)(rax);
    rax = F_14050E768_sub_140535EF4(rcx, rdx, r8, r9);
    rax = (u64)(rdi + rbx*2);
    *(u16*)(rbp - 0x69) = (u16)(r14);
    *(u16*)(rbp - 0x59) = (u16)(rax);
    rcx = (u64)(rbp - 0x69);
    return rax;
}

u64 sub_140535F68(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rbp + 0x1f);
    *(u16*)(rbp - 0x61) = (u16)(rdi);
    *(u16*)(rbp - 9) = (u16)(rax);
    rax = (u64)(*(u16*)(rbp + 0x7f));
    *(u16*)(rbp - 1) = (u16)(rax);
    *(u16*)(rbp - 0x51) = (u16)(rdi);
    *(u16*)(rbp - 0x49) = (u16)(r14);
    *(u16*)(rbp - 0x41) = (u16)(rsi);
    *(u16*)(rbp - 0x39) = (u16)(r15);
    *(u16*)(rbp - 0x11) = (u16)(r15);
    *(u16*)(rbp - 0x31) = (u16)((u32)(r15));
    *(u8*)(rbp - 0x2d) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x29) = (u16)(r15);
    *(u16*)(rbp - 0x21) = (u16)((u32)(r15));
    *(u8*)(rbp - 0x1d) = (u8)((u8)(r15));
    *(u16*)(rbp - 0x19) = (u16)((u32)(r15));
    *(u16*)(rbp + 7) = (u16)(r15);
    rax = F_1405333B8_sub_140535F68(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbp - 0x11));
    rbx = (u64)(u32)((u32)(rax));
    rax = F_1405545F8_sub_140535F68(rcx, rdx, r8, r9);
    *(u16*)(rbp - 0x11) = (u16)(r15);
    { u8 _a = (u8)(*(u8*)(rbp + 0x2f)), _b = (u8)((u8)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    if (zf) goto L_140535FD1;
    rcx = (u64)(*(u16*)(rbp + 0x17));
    *(u16*)(rcx + 0x3a8) = (u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3a8)) & (0xfffffffdULL))) >> (15)) & 1; cf = 0; of = 0;
    L_140535FD1:;
    r11 = (u64)(rsp + 0xc0);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(r11 + 0x20));
    rsi = (u64)(*(u16*)(r11 + 0x28));
    return rax;
}

u64 sub_1405363F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbp + 0x20) = (u16)((u16)(rax));
    r8 = (u64)(u32)(0x100ULL);
    *(u8*)(rbp + 0x22) = (u8)((u8)(rax));
    rax = (u64)(u32)(*(u16*)(rdx + 0xc));
    rdx = (u64)(*(u16*)(rdx + 0x138));
    *(u16*)(rsp + 0x38) = (u16)((u32)(rax));
    rax = (u64)(rbp + 0x20);
    *(u16*)(rsp + 0x30) = (u16)(3ULL);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    *(u16*)(rsp + 0x20) = (u16)((u32)(rcx));
    rcx = (u64)(rbp - 0x18);
    rax = F_14055CD28_sub_1405363F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140537C54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (*(u16*)(rdx))));
    zf = ((u32)((((u32)(rax)) | (*(u16*)(rdx)))) == 0); sf = ((u32)((((u32)(rax)) | (*(u16*)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(0x20ULL);
    rax = F_14055DEA0_sub_140537C54(rcx, rdx, r8, r9);
    xmm[0] = (u64)(xmm[6]);
    return F_140537E02_sub_140537C54(rcx, rdx, r8, r9);
    r9 = (u64)(u32)(1ULL);
    rcx = (u64)((u64)(&g_rip_1426D7BD8));
    *(u16*)(rsp + 0x40) = (u16)((u32)(r9));
    r8 = (u64)(u32)(0xffc00000ULL);
    *(u16*)(rsp + 0x38) = (u16)(xmm[6]);
    *(u16*)(rsp + 0x30) = (u16)(xmm[1]);
    *(u16*)(rsp + 0x28) = (u16)(0x21ULL);
    rdx = (u64)(u32)(r9 + 0xc);
    *(u16*)(rsp + 0x20) = (u16)(8ULL);
    return rax;
}

u64 sub_140538D8C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0x88));
    rax = (u64)(r9);
    return F_140538BBF_sub_140538D8C(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rsi), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_140538DAE;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(r12);
    rax = F_1404FF610_sub_140538D8C(rcx, rdx, r8, r9);
    L_140538DAE:;
    rax = F_140536754_sub_140538D8C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x22ULL);
    return rax;
}

u64 sub_140539A40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(0xd6bf94d5e57a42bdULL);
    rax = (u64)((long long)rax * (long long)(r8)); rdx = 0;
    rax = (u64)(u32)(1ULL);
    rdx = (u64)(((rdx) + (r8)));
    zf = ((u64)(((rdx) + (r8))) == 0); sf = ((u64)(((rdx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((long long)(rdx) >> (0x17ULL & 0x3F)));
    zf = ((u64)(((long long)(rdx) >> (0x17ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rdx) >> (0x17ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) >> (0x3fULL)));
    zf = ((u64)(((rcx) >> (0x3fULL))) == 0); sf = ((u64)(((rcx) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0x989680ULL)));
    return rax;
}

u64 sub_14053A294(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x18ULL)));
    zf = ((u8)((((u8)(rax)) & (0x18ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x18ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(u32)(0x1050ULL);
    rax = F_1404FD1B0_sub_14053A294(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) - (rax)));
    zf = ((u64)(rsp) == (u64)(rax)); cf = ((u64)(rsp) < (u64)(rax)); sf = ((u64)(((rsp) - (rax))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x1040) = (u16)(rax);
    rsi = (u64)(rdx);
    rbx = (u64)(rcx);
    rax = F_140556510_sub_14053A294(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)((long long)(i32)((u32)(rax)));
    { u16 _a = (u16)(*(u16*)(rbx + 0x10)), _b = (u16)((u32)(rdi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14053A2E0;
    rax = (u64)(rsi);
    return F_14053A3D4_sub_14053A294(rcx, rdx, r8, r9);
    L_14053A2E0:;
    rax = (u64)(*(u16*)(rbx));
    r13 = (u64)((u64)(&g_rip_13FFFFC00));
    rax = (u64)(((rax) - (*(u16*)(rbx + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(rbx + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(rbx + 8))); sf = ((u64)(((rax) - (*(u16*)(rbx + 8)))) >> (63)) & 1; of = 0;
    rcx = (u64)(r14);
    rdx = ((long long)rax < 0) ? 0xFFFFFFFFFFFFFFFFULL : 0ULL;
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) - (rdx)));
    zf = ((u64)(rax) == (u64)(rdx)); cf = ((u64)(rax) < (u64)(rdx)); sf = ((u64)(((rax) - (rdx))) >> (63)) & 1; of = 0;
    rbx = (u64)(r14);
    rax = (u64)(((long long)(rax) >> (1ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (1ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_14053A7B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x30ULL)));
    zf = ((u64)(rsp) == (u64)(0x30ULL)); cf = ((u64)(rsp) < (u64)(0x30ULL)); sf = ((u64)(((rsp) - (0x30ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(rdx);
    rsi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053A7FB;
    L_14053A7D1:;
    rax = F_140536754_sub_14053A7B0(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x16ULL);
    rax = F_14050E674_sub_14053A7B0(rcx, rdx, r8, r9);
    rax = (u64)(u32)(0x16ULL);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x48));
    rsi = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_14053A7FB:;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053A7D1;
    rbx = (u64)((long long)(i32)((u32)(r8)));
    { u64 _a = (u64)(rbx), _b = (u64)(*(u16*)(&g_rip_1426D7E60)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14053B23C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = F_1405610EC_sub_14053B23C(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(rdx);
    rax = (u64)(rdx);
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_142CBABD0));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx + rcx*8);
    rcx = (u64)(*(u16*)(r9 + rax*8));
    { u8 _r = (u8)(*(u8*)(rcx + r8*8 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053B285;
    rax = F_140536754_sub_14053B23C(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    return F_14053B2B3_sub_14053B23C(rcx, rdx, r8, r9);
    L_14053B285:;
    r9 = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(*(u16*)(r9));
    r8 = (u64)(*(u16*)(rcx + r8*8 + 0x28));
    return rax;
}

u64 sub_14053B2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14053B2E4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = F_1405610EC_sub_14053B2E4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(rdx);
    rax = (u64)(rdx);
    rax = (u64)(((long long)(rax) >> (6ULL & 0x3F)));
    zf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) == 0); sf = ((u64)(((long long)(rax) >> (6ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)((u64)(&g_rip_142CBABD0));
    rcx = (u64)(u32)((((u32)(rcx)) & (0x3fULL)));
    zf = ((u32)((((u32)(rcx)) & (0x3fULL))) == 0); sf = ((u32)((((u32)(rcx)) & (0x3fULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(rcx + rcx*8);
    rcx = (u64)(*(u16*)(r9 + rax*8));
    { u8 _r = (u8)(*(u8*)(rcx + r8*8 + 0x38)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053B329;
    rax = F_140536754_sub_14053B2E4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    goto L_14053B358;
    L_14053B329:;
    r9 = (u64)(*(u16*)(rsi + 8));
    r9 = (u64)(*(u16*)(r9));
    r8 = (u64)(*(u16*)(rcx + r8*8 + 0x28));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_14053C790_sub_14053B2E4(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053B35B;
    xmm[0] = (u64)(0);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rsi + 8));
    rcx = (u64)(*(u16*)(rax));
    *(u16*)(rcx) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x10) = (u16)(xmm[0]);
    *(u16*)(rcx + 0x20) = (u16)((u32)(rdx));
    L_14053B358:;
    rbx = (u64)(u32)((((u32)(rbx)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rbx)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    L_14053B35B:;
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = F_1405611D4_sub_14053B2E4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u32)(rbx));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = F_1405610EC_sub_14053B2E4(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rsi));
    rdx = (u64)((long long)(short)(*(u16*)(rax)));
    rcx = (u64)(rdx);
    return rax;
}

u64 sub_14053B56C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rax) = (u16)((u16)(r14));
    return F_14053B515_sub_14053B56C(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((((u32)(r9)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(r9)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(r9)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    return rax;
}

u64 sub_14053BAC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rbp - 0x48);
    *(u16*)(rbp - 0x40) = (u16)(rax);
    rdx = (u64)(rbp - 0x50);
    rcx = (u64)(rbp + 0x20);
    rax = F_14053B418_sub_14053BAC4(rcx, rdx, r8, r9);
    return F_14053BAF5_sub_14053BAC4(rcx, rdx, r8, r9);
    rax = F_140536734_sub_14053BAC4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rax)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rax)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = F_140536754_sub_14053BAC4(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    return rax;
}

u64 sub_14053CEC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x70ULL)));
    zf = ((u64)(rsp) == (u64)(0x70ULL)); cf = ((u64)(rsp) < (u64)(0x70ULL)); sf = ((u64)(((rsp) - (0x70ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(&g_rip_142B8ACE8));
    rax = (u64)(((rax) ^ (rsp)));
    zf = ((u64)(((rax) ^ (rsp))) == 0); sf = ((u64)(((rax) ^ (rsp))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14053D358(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rdi + rdi);
    rax = F_140556538_sub_14053D358(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x10) = (u16)(rax);
    rax = (u64)((0 - (rax)));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rax)) - (cf ? 1 : 0)));
    rax = (u64)(u32)((~((u32)(rax))));
    rax = (u64)(u32)((((u32)(rax)) & (0xcULL)));
    zf = ((u32)((((u32)(rax)) & (0xcULL))) == 0); sf = ((u32)((((u32)(rax)) & (0xcULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_14053D37B;
    *(u16*)(rbx + 0x18) = (u16)(((*(u16*)(rbx + 0x18)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x18)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x18)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0x28) = (u8)(0ULL);
    goto L_14053D385;
    L_14053D37B:;
    *(u8*)(rbx + 0x28) = (u8)(1ULL);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    L_14053D385:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_14053D464(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdx) = (u16)(((*(u16*)(rdx)) & (0ULL)));
    zf = ((u16)(((*(u16*)(rdx)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(rdx)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14053D47D;
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((!cf && !zf)) goto L_14053D47D;
    *(u16*)(rdx) = (u16)((u32)(rax));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_14053D48A_sub_14053D464(rcx, rdx, r8, r9);
    L_14053D47D:;
    rax = F_140536754_sub_14053D464(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(0x84ULL);
    return rax;
}

u64 sub_14053D84C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx - 0x48) = (u16)((*(u16*)(rcx - 0x48)) + 1); zf = ((u16)(*(u16*)(rcx - 0x48)) == 0);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (1ULL)));
    zf = ((u8)((((u8)(rax)) + (1ULL))) == 0); sf = ((u8)((((u8)(rax)) + (1ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsp + 0x20);
    rdx = (u64)(rsi);
    *(u16*)(rax) = (u16)((u32)(r14));
    rax = F_140560E98_sub_14053D84C(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14053E4EC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if ((sf == of)) goto L_14053E4FC;
    rax = F_140536754_sub_14053E4EC(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0x16ULL);
    *(u16*)(rax) = (u16)((u32)(rbx));
    return F_14053E4C2_sub_14053E4EC(rcx, rdx, r8, r9);
    L_14053E4FC:;
    rax = (u64)(u32)(0x11032d79ULL);
    rcx = (rcx & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x17ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x17ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x17ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xf879e080ULL)));
    rdx = (u64)(u32)(rdx*4 + 0x46);
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0x1e13380ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14053E54C;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14053E54C;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    rax = (u64)(u32)(0x1e28500ULL);
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14053E54A;
    rdx = (u64)(u32)(((u32)(rdx)) + 1); zf = ((u32)((u32)(rdx)) == 0);
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rax))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rax))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rax))); sf = ((u32)((((u32)(r8)) - ((u32)(rax)))) >> (31)) & 1; of = 0;
    goto L_14053E54C;
    L_14053E54A:;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    L_14053E54C:;
    *(u16*)(r9 + 0x14) = (u16)((u32)(rdx));
    rbx = (u64)((u64)(&g_rip_1426DFF68));
    rax = (u64)(u32)(0xc22e4507ULL);
    r11 = (u64)(u32)(1ULL);
    rax = (u64)((i32)rax * (i32)((u32)(r8))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(0xfffeae80ULL)));
    *(u16*)(r9 + 0x1c) = (u16)((u32)(rdx));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rax))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1426DFFA0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) { rbx = (u64)(rax); }
    rcx = (u64)(rbx + 4);
    goto L_14053E599;
    L_14053E592:;
    r11 = (u64)(u32)(((u32)(r11)) + 1); zf = ((u32)((u32)(r11)) == 0);
    rcx = (u64)(rcx + 4);
    L_14053E599:;
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_14053E592;
    rcx = (u64)(u32)(r11 - 1);
    rax = (u64)(u32)(0xc22e4507ULL);
    *(u16*)(r9 + 0x10) = (u16)((u32)(rcx));
    rcx = (u64)((long long)(i32)((u32)(r11)));
    rdx = (u64)(u32)((((u32)(rdx)) - (*(u16*)(rbx + rcx*4 - 4))));
    zf = ((u32)((u32)(rdx)) == (u32)(*(u16*)(rbx + rcx*4 - 4))); cf = ((u32)((u32)(rdx)) < (u32)(*(u16*)(rbx + rcx*4 - 4))); sf = ((u32)((((u32)(rdx)) - (*(u16*)(rbx + rcx*4 - 4)))) >> (31)) & 1; of = 0;
    *(u16*)(r9 + 0xc) = (u16)((u32)(rdx));
    rax = (u64)((i32)rax * (i32)(*(u16*)(r10))); rdx = 0;
    rax = (u64)(u32)(0x92492493ULL);
    rdx = (u64)(u32)((((u32)(rdx)) + (*(u16*)(r10))));
    zf = ((u32)((((u32)(rdx)) + (*(u16*)(r10)))) == 0); sf = ((u32)((((u32)(rdx)) + (*(u16*)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(r9 + 0x20) = (u16)(((*(u16*)(r9 + 0x20)) & (0ULL)));
    zf = ((u16)(((*(u16*)(r9 + 0x20)) & (0ULL))) == 0); sf = ((u16)(((*(u16*)(r9 + 0x20)) & (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (0x10ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rdx));
    rdx = (u64)(u32)((((u32)(rdx)) + (4ULL)));
    zf = ((u32)((((u32)(rdx)) + (4ULL))) == 0); sf = ((u32)((((u32)(rdx)) + (4ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rcx)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rcx)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rdx)) >> (2ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_14053E828(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xfe1d7b00ULL)));
    zf = ((u32)((((u32)(rax)) + (0xfe1d7b00ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xfe1d7b00ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)((u32)(rax));
    goto L_14053E835;
    *(u8*)(r9) = (u8)(1ULL);
    L_14053E835:;
    rax = (u64)(u32)((u32)(rdx));
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    *(u16*)(rsp + 0x18) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rcx));
    r14 = (u64)(rdx);
    rsi = (u64)(rcx);
    r10 = (u64)(u32)(0x51eb851fULL);
    rax = (u64)(0x883148f5cb1270b9ULL);
    return rax;
}

u64 sub_14053E864(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax + 0x4ceff748) = (u16)(((*(u16*)(rax + 0x4ceff748)) ^ ((u32)(rcx))));
    zf = ((u16)(((*(u16*)(rax + 0x4ceff748)) ^ ((u32)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rax + 0x4ceff748)) ^ ((u32)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rdi + rdx);
    r8 = (u64)(((long long)(r8) >> (0x18ULL & 0x3F)));
    zf = ((u64)(((long long)(r8) >> (0x18ULL & 0x3F))) == 0); sf = ((u64)(((long long)(r8) >> (0x18ULL & 0x3F))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x3fULL)));
    zf = ((u64)(((rax) >> (0x3fULL))) == 0); sf = ((u64)(((rax) >> (0x3fULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) + (rax)));
    zf = ((u64)(((r8) + (rax))) == 0); sf = ((u64)(((r8) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rbx = (u64)(u32)(r8 + 0x46);
    rcx = (u64)(u32)(rbx + 0x12b);
    rax = (u64)((i32)rax * (i32)((u32)(rcx))); rdx = 0;
    r9 = (u64)(u32)(rbx - 1);
    rcx = (u64)(u32)((u32)(rdx));
    rcx = (u64)(u32)(((i32)((u32)(rcx)) >> (7ULL & 0x3F)));
    zf = ((u32)(((i32)((u32)(rcx)) >> (7ULL & 0x3F))) == 0); sf = ((u32)(((i32)((u32)(rcx)) >> (7ULL & 0x3F))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(u32)((((u32)(rax)) >> (0x1fULL)));
    zf = ((u32)((((u32)(rax)) >> (0x1fULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x1fULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rax))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rax)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((u32)(r10));
    rax = (u64)((i32)rax * (i32)((u32)(r9))); rdx = 0;
    return rax;
}

u64 sub_14053ED28(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rax = F_1405613F8_sub_14053ED28(rcx, rdx, r8, r9);
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_14053ED46;
    rax = F_140536754_sub_14053ED28(rcx, rdx, r8, r9);
    *(u16*)(rax) = (u16)(9ULL);
    L_14053ED40:;
    rax = (u64)(((rax) | (0xffffffffffffffffULL)));
    zf = ((u64)(((rax) | (0xffffffffffffffffULL))) == 0); sf = ((u64)(((rax) | (0xffffffffffffffffULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14053ED99_sub_14053ED28(rcx, rdx, r8, r9);
    L_14053ED46:;
    r9 = (u64)(u32)((u32)(rdi));
    r8 = (u64)(rsp + 0x48);
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02D0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053ED6D;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_14053ED28(rcx, rdx, r8, r9);
    goto L_14053ED40;
    L_14053ED6D:;
    rax = (u64)(*(u16*)(rsp + 0x48));
    { u64 _a = (u64)(rax), _b = (u64)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_14053EDC4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(rsp + 0x20);
    rbx = (u64)(rcx);
    r9 = (u64)(u32)(rdx + 1);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02D0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14053EDEB;
    L_14053EDD9:;
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D0020)))(rcx, rdx, r8, r9);
    rcx = (u64)(u32)((u32)(rax));
    rax = F_1405366E4_sub_14053EDC4(rcx, rdx, r8, r9);
    rax = (u64)(u32)((((u32)(rax)) | (0xffffffffULL)));
    zf = ((u32)((((u32)(rax)) | (0xffffffffULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xffffffffULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_14053EE3A_sub_14053EDC4(rcx, rdx, r8, r9);
    L_14053EDEB:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(rsp + 0x58);
    rdx = (u64)(rsi);
    *(u16*)(rsp + 0x58) = (u16)(rax);
    r9 = (u64)(u32)((u32)(rdi));
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_1425D02D0)))(rcx, rdx, r8, r9);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14053EDD9;
    { u16 _a = (u16)(*(u16*)(rsp + 0x58)), _b = (u16)(0x7fffffffULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

} // namespace wow
