#include "wow/types.h"

namespace wow {

extern void T_sub_141A91410(void*);
void sub_141A91410(u8* p) { T_sub_141A91410(p + (188)); }
extern void T_sub_141AA3FE0(void*);
void sub_141AA3FE0(u8* p) { T_sub_141AA3FE0(p + (8)); }

extern void T_sub_141AADC50(void*);
void sub_141AADC50(u8* p) { T_sub_141AADC50(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x10) + 0x48)); }

extern void T_sub_141AADDB0(void*);
void sub_141AADDB0(u8* p) { T_sub_141AADDB0(*reinterpret_cast<void**>(*reinterpret_cast<u8**>(p + 0x10) + 0x48)); }

extern void A_sub_141A83920(u32, u32, u32, u32, u8);
void sub_141A83920(u32 a, u8 b) { A_sub_141A83920(0, 0, 0, a, b); }

extern void A_sub_141AA4740(void*, void*); extern void B_sub_141AA4740(void*, void*);
void sub_141AA4740(u8* p) { void* d = *reinterpret_cast<void**>(p + 0x90); *reinterpret_cast<void**>(p + 0x90) = 0; if (d) A_sub_141AA4740(p + 0x90, d); d = *reinterpret_cast<void**>(p + 0x98); *reinterpret_cast<void**>(p + 0x98) = 0; if (d) B_sub_141AA4740(p + 0x98, d); *reinterpret_cast<u64*>(p + 0xa0) = 0; }

extern void A_sub_141A83940(u32, u32, u32, u32, u8);

extern void* g_sub_141AA9B60; extern void A_sub_141AA9B60(void*, u8); extern void F1_sub_141AA9B60(), F2_sub_141AA9B60(), F3_sub_141AA9B60(), F4_sub_141AA9B60(), F5_sub_141AA9B60(), F6_sub_141AA9B60(), F7_sub_141AA9B60(), F8_sub_141AA9B60(), F9_sub_141AA9B60(), F10_sub_141AA9B60(), T_sub_141AA9B60();
void sub_141AA9B60() { if (g_sub_141AA9B60) { A_sub_141AA9B60(&g_sub_141AA9B60, 1); g_sub_141AA9B60 = 0; } F1_sub_141AA9B60(); F2_sub_141AA9B60(); F3_sub_141AA9B60(); F4_sub_141AA9B60(); F5_sub_141AA9B60(); F6_sub_141AA9B60(); F7_sub_141AA9B60(); F8_sub_141AA9B60(); F9_sub_141AA9B60(); F10_sub_141AA9B60(); T_sub_141AA9B60(); }

extern void A_sub_141A92F10(void*);
void sub_141A92F10(u64* p) { A_sub_141A92F10(reinterpret_cast<u8*>(p) + 0x30030); u64 r8 = p[0]; if (r8) { u64 rdx = p[1]; u64* rcx; if ((rdx & 1) || !rdx) rcx = reinterpret_cast<u64*>(rdx & ~1ULL); else rcx = reinterpret_cast<u64*>(rdx + (i32)((u32)(u64)p - *reinterpret_cast<u32*>(r8 + 8))); *rcx = r8; *reinterpret_cast<u64*>(p[0] + 8) = p[1]; p[0] = 0; p[1] = 0; } }

extern i32 g1_sub_141A939B0; extern u8 g2_sub_141A939B0; extern void A_sub_141A939B0(u32, void*); extern void B_sub_141A939B0(u32, void*); extern void C_sub_141A939B0(u32, void*); extern void D_sub_141A939B0(void*); extern void E_sub_141A939B0(void*, u8); extern void F_sub_141A939B0(void*); extern void T_sub_141A939B0(void*);

extern void A_sub_141A92EB0(void*); void sub_141A92EB0(u8* p) { A_sub_141A92EB0(p + 0x36030); u8* r8 = *reinterpret_cast<u8**>(p); if (r8) { u64 rdx = *reinterpret_cast<u64*>(p + 8); u64 rcx = (rdx & 1) || !rdx ? (rdx & ~1ULL) : (u64)(long long)(i32)((u32)(u64)p - *reinterpret_cast<u32*>(r8 + 8)) + rdx; *reinterpret_cast<void**>(rcx) = r8; *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u64*>(p + 8); *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; } }

u8* sub_141A83780(u8* p) { *reinterpret_cast<u64*>(p + 0x20) = 0; *reinterpret_cast<u64*>(p + 0x28) = 0; *reinterpret_cast<u64*>(p + 4) = 0; *reinterpret_cast<u32*>(p + 0xc) = 0; *reinterpret_cast<u64*>(p + 0x10) = 0; *reinterpret_cast<u64*>(p + 0x18) = 0; return p; }




u8 sub_141A91400(u32* p) { return (p[0xb8/4] >> 8) & 1; }



extern void A_sub_141AB3580(u8*, void*, u32); extern void B_sub_141AB3580(u8*, void*, u32); extern void C_sub_141AB3580(u8*); void sub_141AB3580(void* a, void* b) { u8 buf[0x150]; A_sub_141AB3580(buf, a, 0); B_sub_141AB3580(buf, b, 0); C_sub_141AB3580(buf); }

extern void A_sub_141A83940(u32, u32, u8, u32, u8); void sub_141A83940(u32 c, u8 d) { A_sub_141A83940(0, c, d, 0, 1); }

extern void T_sub_141A8E060(u8*); void sub_141A8E060(u8* p, u32 d, u32 e) { T_sub_141A8E060(*reinterpret_cast<u8**>((*reinterpret_cast<u8***>(p + 0x70 + (u64)d * 8))[e] + 0x78)); }


extern u8 a_sub_141A97DA0; extern u8 b_sub_141A97DA0; extern void T_sub_141A97DA0(void*); void sub_141A97DA0() { T_sub_141A97DA0(&a_sub_141A97DA0); T_sub_141A97DA0(&b_sub_141A97DA0); }


extern void A_sub_141A90680(u32, u64); extern void B_sub_141A90680(u64); void sub_141A90680(u8* p) { u64 v = *reinterpret_cast<u64*>(p + 0x1c0); if (v) A_sub_141A90680(1, v); *reinterpret_cast<u64*>(p + 0x1c0) = 0; u32 n = *reinterpret_cast<u32*>(p + 0x190); if (n) { for (u64 i = 0; i < n; ++i) { u64 x = *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p + 0x180) + i * 8); if (x) B_sub_141A90680(x); } } }

extern void A_sub_141A92F70(u8*); void sub_141A92F70(u8* p) { A_sub_141A92F70(p + 0x7030); u8* a = *reinterpret_cast<u8**>(p); if (a) { u64 b = *reinterpret_cast<u64*>(p + 8); u8* dst = (!(b & 1) && b) ? reinterpret_cast<u8*>(b + (i32)((u32)(u64)p - *reinterpret_cast<u32*>(a + 8))) : reinterpret_cast<u8*>(b & ~1ULL); *reinterpret_cast<u8**>(dst) = a; *reinterpret_cast<u64*>(*reinterpret_cast<u8**>(p) + 8) = *reinterpret_cast<u64*>(p + 8); } *reinterpret_cast<u64*>(p) = 0; *reinterpret_cast<u64*>(p + 8) = 0; }

extern i32 g_sub_141A939B0; extern u8 a_sub_141A939B0, b_sub_141A939B0, c_sub_141A939B0, d_sub_141A939B0; extern void A_sub_141A939B0(u8*, u32); extern void B_sub_141A939B0(u8*, u32); extern void C_sub_141A939B0(u8*, u32); extern void D_sub_141A939B0(u8*); extern void E_sub_141A939B0(u8*, u8); extern void F_sub_141A939B0(u8*); extern void G_sub_141A939B0(u8*); void sub_141A939B0(u8* p) { if (--g_sub_141A939B0 == 0) { A_sub_141A939B0(&a_sub_141A939B0, 0); B_sub_141A939B0(&b_sub_141A939B0, 0); C_sub_141A939B0(&c_sub_141A939B0, 0); D_sub_141A939B0(&d_sub_141A939B0); } E_sub_141A939B0(p + 0x28, 1); F_sub_141A939B0(p + 0xc0); G_sub_141A939B0(p + 0x50); }

extern u8* A_sub_141A89E90(u32); u8* sub_141A89E90(u8* p, u8* dst, u64 n) { u8* src = p + 0xd0; if (!*src) return A_sub_141A89E90(*reinterpret_cast<u32*>(p + 0x1d4)); u8* d = dst; if (n) { if (--n) { while (1) { u8 c = *src++; *d++ = c; if (!c) return dst; if (--n == 0) break; } } *d = 0; } return dst; }

extern i32 g_sub_141A9CAE0; extern u8 a_sub_141A9CAE0, b_sub_141A9CAE0, c_sub_141A9CAE0, d_sub_141A9CAE0; extern void A_sub_141A9CAE0(u8*, u32); extern void B_sub_141A9CAE0(u8*, u32); extern void C_sub_141A9CAE0(u8*, u32); extern void D_sub_141A9CAE0(u8*); void sub_141A9CAE0() { if (--g_sub_141A9CAE0 == 0) { A_sub_141A9CAE0(&a_sub_141A9CAE0, 0); B_sub_141A9CAE0(&b_sub_141A9CAE0, 0); C_sub_141A9CAE0(&c_sub_141A9CAE0, 0); D_sub_141A9CAE0(&d_sub_141A9CAE0); } }

extern void A_sub_141AB2190(u8*); void sub_141AB2190(u8* p, u32 a, u32 b) { u8** arr = reinterpret_cast<u8**>(p + 0x28); for (u32 i = 0; i < 0x18; ++i) { u8* q = arr[i]; if (q && *reinterpret_cast<u32*>(q + 0x7c) == a) { if (q != arr[0]) { q[0x84] &= 0xfb; if (b) q[0x84] |= 4; A_sub_141AB2190(p); } return; } } }

void F1_sub_141AAE740(u8*, u32);
void sub_141AAE740(u8* c) { F1_sub_141AAE740(c, 0); }

extern u8 g_rip_142BC45C0;
extern u8 g_rip_142BC45E0;
extern u8 g_rip_142BABA5D;
u64 F_141A83580_sub_141A81CF5(u64, u64, u64, u64);
u64 F_14116B770_sub_141A856F0(u64, u64, u64, u64);
u64 F_141A6F9F0_sub_141A856F0(u64, u64, u64, u64);
u64 F_141AB17D0_sub_141A856F0(u64, u64, u64, u64);
u64 F_141B07450_sub_141A856F0(u64, u64, u64, u64);
u64 F_141A87C40_sub_141A87C62(u64, u64, u64, u64);
u64 F_141A87CB0_sub_141A87C62(u64, u64, u64, u64);
u64 F_141A88080_sub_141A87C62(u64, u64, u64, u64);
u64 F_141A89EE0_sub_141A87C62(u64, u64, u64, u64);
extern u8 g_rip_1432466F8;
u64 F_1401FE120_sub_141A8934B(u64, u64, u64, u64);
u64 F_141B074F0_sub_141A8934B(u64, u64, u64, u64);
u64 F_141A89BEB_sub_141A89C00(u64, u64, u64, u64);
u64 F_141B243E0_sub_141A8BDD0(u64, u64, u64, u64);
u64 F_140996090_sub_141A8EEF4(u64, u64, u64, u64);
u64 F_141B04840_sub_141A8EEF4(u64, u64, u64, u64);
u64 F_140209E60_sub_141A8EF50(u64, u64, u64, u64);
u64 F_141A8EE10_sub_141A8EF50(u64, u64, u64, u64);
u64 F_141B06270_sub_141A8F350(u64, u64, u64, u64);
u64 F_141B262F0_sub_141A8F350(u64, u64, u64, u64);
u64 F_1401FE120_sub_141A8F570(u64, u64, u64, u64);
u64 F_141A8FC48_sub_141A8FC49(u64, u64, u64, u64);
u64 F_141B27F30_sub_141A90380(u64, u64, u64, u64);
u64 F_141B28490_sub_141A91130(u64, u64, u64, u64);
extern u8 g_rip_1401FE120;
extern u8 g_rip_141A97830;
extern u8 g_rip_14324672C;
u64 F_1403E77E0_sub_141A92100(u64, u64, u64, u64);
u64 F_1403E7870_sub_141A92100(u64, u64, u64, u64);
u64 F_1405B74A0_sub_141A92100(u64, u64, u64, u64);
u64 F_1414C1AA0_sub_141A92100(u64, u64, u64, u64);
extern u8 g_rip_142C3CB00;
u64 F_14020AD90_sub_141A93250(u64, u64, u64, u64);
u64 F_140255BC0_sub_141A93250(u64, u64, u64, u64);
u64 F_141A931F2_sub_141A93250(u64, u64, u64, u64);
u64 F_140255BC0_sub_141A933D0(u64, u64, u64, u64);
u64 F_140255BC0_sub_141A93530(u64, u64, u64, u64);
extern u8 g_rip_141A97950;
extern u8 g_rip_141A97DC0;
extern u8 g_rip_141A9AD70;
extern u8 g_rip_143246730;
u64 F_1403E4700_sub_141A93950(u64, u64, u64, u64);
u64 F_1403E7E00_sub_141A93950(u64, u64, u64, u64);
u64 F_1403E7E20_sub_141A93950(u64, u64, u64, u64);
u64 F_1414EDC50_sub_141A93950(u64, u64, u64, u64);
u64 F_141A93290_sub_141A93950(u64, u64, u64, u64);
u64 F_141A93710_sub_141A93950(u64, u64, u64, u64);
extern u8 g_rip_141A97A20;
extern u8 g_rip_141A97DD0;
extern u8 g_rip_141A9ADA0;
extern u8 g_rip_143246720;
u64 F_1403E4700_sub_141A939C2(u64, u64, u64, u64);
u64 F_1403E7E00_sub_141A939C2(u64, u64, u64, u64);
u64 F_1403E7E20_sub_141A939C2(u64, u64, u64, u64);
u64 F_1414C5480_sub_141A939C2(u64, u64, u64, u64);
u64 F_1414EDC50_sub_141A939C2(u64, u64, u64, u64);
u64 F_141A93130_sub_141A93A03(u64, u64, u64, u64);
u64 F_141A93710_sub_141A93A03(u64, u64, u64, u64);
u64 F_14089DE10_sub_141A93D40(u64, u64, u64, u64);
u64 F_14089DE10_sub_141A9414F(u64, u64, u64, u64);
u64 F_14089DE10_sub_141A94663(u64, u64, u64, u64);
u64 F_14089DE10_sub_141A94768(u64, u64, u64, u64);
u64 F_1403E7870_sub_141A95DEC(u64, u64, u64, u64);
extern u8 g_rip_142830190;
u64 F_1414FD0C0_sub_141A97890(u64, u64, u64, u64);
u64 F_140209E60_sub_141A97C80(u64, u64, u64, u64);
u64 F_142399810_sub_141A97C80(u64, u64, u64, u64);
u64 F_14239D470_sub_141A97C80(u64, u64, u64, u64);
extern u8 g_rip_1425E72E0;
extern u8 g_rip_142C3C9F8;
u64 F_14020AD90_sub_141A9FF57(u64, u64, u64, u64);
extern u8 g_rip_143246780;
extern u8 g_rip_143246788;
u64 F_141AA3D40_sub_141AA3FCA(u64, u64, u64, u64);
extern u8 g_rip_141AA4BC0;
extern u8 g_rip_141AA5610;
u64 F_1403E7E00_sub_141AA4700(u64, u64, u64, u64);
u64 F_1403E7E20_sub_141AA4700(u64, u64, u64, u64);
u64 F_1414EDC50_sub_141AA4700(u64, u64, u64, u64);
u64 F_141AA4BC0_sub_141AA4700(u64, u64, u64, u64);
u64 F_141B2F460_sub_141AA4BC0(u64, u64, u64, u64);
u64 F_141B390F0_sub_141AA4BC0(u64, u64, u64, u64);
u64 F_141AA3840_sub_141AA4D10(u64, u64, u64, u64);
u64 F_141AA5390_sub_141AA4D10(u64, u64, u64, u64);
u64 F_141AA66E0_sub_141AA4D10(u64, u64, u64, u64);
u64 F_1403E2DA0_sub_141AA67E9(u64, u64, u64, u64);
u64 F_1403E29D0_sub_141AA68DA(u64, u64, u64, u64);
u64 F_1404FEE30_sub_141AA7020(u64, u64, u64, u64);
extern u8 g_rip_142C3CCA0;
u64 F_14020AD90_sub_141AA7032(u64, u64, u64, u64);
u64 F_1404FF610_sub_141AA7032(u64, u64, u64, u64);
extern u8 g_rip_1432467CC;
u64 F_1414C1810_sub_141AA9E30(u64, u64, u64, u64);
extern u8 g_rip_142830838;
u64 F_14026FD80_sub_141AAA135(u64, u64, u64, u64);
extern u8 g_rip_142C3D5D8;
u64 F_14020AD90_sub_141AAAAFE(u64, u64, u64, u64);
u64 F_1408A3D40_sub_141AAAEA5(u64, u64, u64, u64);
u64 F_141AAFBB0_sub_141AAB9B0(u64, u64, u64, u64);
u64 F_141A66A10_sub_141AAC9C8(u64, u64, u64, u64);
u64 F_141AB0F40_sub_141AAC9C8(u64, u64, u64, u64);
u64 F_141B49D00_sub_141AAC9C8(u64, u64, u64, u64);
u64 F_141B45AD0_sub_141AAEB7A(u64, u64, u64, u64);
u64 F_141AAEC1A_sub_141AAEC2D(u64, u64, u64, u64);
u64 F_141AAF0B2_sub_141AAF16C(u64, u64, u64, u64);
u64 F_141AAF820_sub_141AAF978(u64, u64, u64, u64);
extern u8 g_rip_142C3D280;
extern u8 g_rip_141A6F030;
u64 F_141A68300_sub_141AB0BC0(u64, u64, u64, u64);
u64 F_141A683A0_sub_141AB0BC0(u64, u64, u64, u64);
u64 F_141B2B810_sub_141AB0BC0(u64, u64, u64, u64);
u64 F_141B2C540_sub_141AB0BC0(u64, u64, u64, u64);
u64 F_141B2B810_sub_141AB0C60(u64, u64, u64, u64);
u64 F_141AB229B_sub_141AB22B0(u64, u64, u64, u64);
extern u8 g_rip_142C3D220;
u64 F_1401FE120_sub_141AB2469(u64, u64, u64, u64);
u64 F_140209E60_sub_141AB2469(u64, u64, u64, u64);
u64 F_14020AD90_sub_141AB2469(u64, u64, u64, u64);
u64 F_1414C5480_sub_141AB2469(u64, u64, u64, u64);
u64 F_141AB2410_sub_141AB2469(u64, u64, u64, u64);
u64 F_141B4E0D0_sub_141AB2469(u64, u64, u64, u64);
u64 F_141B4E2C0_sub_141AB2469(u64, u64, u64, u64);
u64 F_141A842F0_sub_141AB2750(u64, u64, u64, u64);
u64 F_141AAB630_sub_141AB2750(u64, u64, u64, u64);
u64 F_141AB0590_sub_141AB2750(u64, u64, u64, u64);
u64 F_141B4BE70_sub_141AB2750(u64, u64, u64, u64);
u64 F_141B4BF40_sub_141AB2750(u64, u64, u64, u64);
u64 F_141A6E3B0_sub_141AB5C30(u64, u64, u64, u64);
u64 F_141B04CB0_sub_141AB64C0(u64, u64, u64, u64);
u64 F_141A85570_sub_141ABD0A0(u64, u64, u64, u64);
u64 F_141A8F630_sub_141ABE8C0(u64, u64, u64, u64);

u64 sub_141A800B2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdi) = (u16)(r14);
    *(u16*)(rdi + 8) = (u16)(r14);
    r9 = (u64)(*(u16*)(rdi + 0x10));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A80105;
    r8 = (u64)(*(u16*)(rdi + 0x18));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A800E7;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A800E7;
    rax = (u64)(u32)(rdi + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141A800EE;
    L_141A800E7:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141A800EE:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdi + 0x10));
    rax = (u64)(*(u16*)(rdi + 0x18));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdi + 0x10) = (u16)(r14);
    *(u16*)(rdi + 0x18) = (u16)(r14);
    L_141A80105:;
    *(u16*)(rdi + 0x20) = (u16)(r14);
    *(u16*)(&g_rip_142BC45E0) = (u16)((*(u16*)(&g_rip_142BC45E0)) - 1); zf = ((u16)(*(u16*)(&g_rip_142BC45E0)) == 0);
    rax = (u64)(*(u16*)(&g_rip_142BC45C0));
    rcx = (u64)((u64)(&g_rip_142BC45C0));
    rdx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax)))(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A80527(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75))));
    zf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) == 0); sf = ((u8)((((u8)(rcx)) | (*(u8*)(rax - 0x75)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141A81CF5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdi));
    r8 = (r8 & ~0xFFULL) | (u8)(1ULL);
    rdx = (u64)(*(u16*)(rsi + 0x48));
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x130)))(rcx, rdx, r8, r9);
    r8 = (u64)(rbx + 0x30);
    r9 = (u64)(r12);
    rdx = (u64)(rbp);
    rcx = (u64)(rdi);
    rax = F_141A83580_sub_141A81CF5(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u8*)(&g_rip_142BABA5D));
    r8 = (u64)(u32)(1ULL);
    r10 = (u64)(*(u16*)(rdi));
    rcx = (u64)(rdi);
    r9 = (u64)(u32)(*(u16*)(rbx + 0x70));
    rdx = (u64)(u32)(*(u16*)(rbx + 0x74));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r13));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r13));
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r10 + 0x140)))(rcx, rdx, r8, r9);
    r14 = (u64)(((r14) + (8ULL)));
    zf = ((u64)(((r14) + (8ULL))) == 0); sf = ((u64)(((r14) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(r14), _b = (u64)(r15), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141A82171(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbp = (u64)(r8);
    rbx = (u64)(rcx);
    { u8 _r = (u8)((u8)(rax)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141A82330(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rbp + 0x88));
    rdi = (u64)(u32)((u32)(r12));
    rax = (u64)(u32)(*(u16*)(rbp + 0x80));
    return rax;
}

u64 sub_141A82A9B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r14);
    r9 = (u64)(u32)(*(u8*)(rdi + 0x59));
    rbp = (rbp & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    r8 = (u64)(u32)((long long)(signed char)(*(u8*)(rdi + 0x58)));
    return rax;
}

u64 sub_141A837A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0x10ULL)));
    zf = ((u64)(((rcx) + (0x10ULL))) == 0); sf = ((u64)(((rcx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141A856F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x18));
    rbx = (u64)(rcx);
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + 0x10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8571C;
    { u16 _a = (u16)(*(u16*)(rcx + 0x430)), _b = (u16)(rbx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141A8571C;
    *(u16*)(rcx + 0x430) = (u16)(rdi);
    L_141A8571C:;
    rcx = (u64)(rbx);
    rax = F_141A6F9F0_sub_141A856F0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x18));
    rdx = (u64)(rbx);
    rax = F_141AB17D0_sub_141A856F0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x48));
    *(u16*)(rbx + 0x18) = (u16)(rdi);
    rcx = (u64)(r8);
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A85755;
    { u16 _a = (u16)(*(u16*)(r8 + 0x10)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141A8575A;
    rax = (u64)(*(u16*)(r8));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0xd8)))(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rbx + 0x48));
    L_141A85755:;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A85791;
    L_141A8575A:;
    *(u8*)(rcx + 0xc) = (u8)(((*(u8*)(rcx + 0xc)) & (0xfdULL)));
    zf = ((u8)(((*(u8*)(rcx + 0xc)) & (0xfdULL))) == 0); sf = ((u8)(((*(u8*)(rcx + 0xc)) & (0xfdULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0xffffULL);
    *(u16*)(rcx + 0x3ac) = (u16)(((*(u16*)(rcx + 0x3ac)) & (0xffffff7fULL)));
    zf = ((u16)(((*(u16*)(rcx + 0x3ac)) & (0xffffff7fULL))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3ac)) & (0xffffff7fULL))) >> (15)) & 1; cf = 0; of = 0;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    *(u16*)(rcx + 0x3b0) = (u16)((u16)(rax));
    *(u8*)(rcx + 0xd) = (u8)((u8)(rdi));
    *(u16*)(rcx + 0x318) = (u16)(rdi);
    *(u16*)(rcx + 0x320) = (u16)(rdi);
    rax = F_14116B770_sub_141A856F0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(rdi);
    L_141A85791:;
    *(u16*)(rbx + 0x10) = (u16)(((*(u16*)(rbx + 0x10)) & (0xffffffbfULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x10)) & (0xffffffbfULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x10)) & (0xffffffbfULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    *(u16*)(rbx + 0x3c) = (u16)(((*(u16*)(rbx + 0x3c)) & (0xffff7fffULL)));
    zf = ((u16)(((*(u16*)(rbx + 0x3c)) & (0xffff7fffULL))) == 0); sf = ((u16)(((*(u16*)(rbx + 0x3c)) & (0xffff7fffULL))) >> (15)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B07450_sub_141A856F0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A85BB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A87C62(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rax + 0x48));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_141A89EE0_sub_141A87C62(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A87C7E;
    { u8 _r = (u8)(*(u8*)(rax + 0x28)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A87C83;
    L_141A87C7E:;
    rbx = (u64)(rsi);
    return F_141A87C40_sub_141A87C62(rcx, rdx, r8, r9);
    L_141A87C83:;
    r8 = (u64)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A87CB0_sub_141A87C62(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rsp = (u64)(((rsp) + (0xa0ULL)));
    zf = ((u64)(((rsp) + (0xa0ULL))) == 0); sf = ((u64)(((rsp) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A88080_sub_141A87C62(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A8934B(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 1) = (u16)(((i32)(*(u16*)(rbx + 1)) >> ((u8)(rcx) & 0x3F)));
    zf = ((u16)(((i32)(*(u16*)(rbx + 1)) >> ((u8)(rcx) & 0x3F))) == 0); sf = ((u16)(((i32)(*(u16*)(rbx + 1)) >> ((u8)(rcx) & 0x3F))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 0x10) = (u16)(((*(u16*)(rax + 0x10)) & (0xffefffffULL)));
    zf = ((u16)(((*(u16*)(rax + 0x10)) & (0xffefffffULL))) == 0); sf = ((u16)(((*(u16*)(rax + 0x10)) & (0xffefffffULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(&g_rip_1432466F8));
    rax = F_141B074F0_sub_141A8934B(rcx, rdx, r8, r9);
    *(u16*)(&g_rip_1432466F8) = (u16)(0ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_1401FE120_sub_141A8934B(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A89C00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(r13 + 0x68) = (u16)(((*(u16*)(r13 + 0x68)) | (2ULL)));
    zf = ((u16)(((*(u16*)(r13 + 0x68)) | (2ULL))) == 0); sf = ((u16)(((*(u16*)(r13 + 0x68)) | (2ULL))) >> (15)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141A89BEB_sub_141A89C00(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A8B0D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8B0F4;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8B0F4;
    L_141A8B0E0:;
    rax = (u64)(u32)((u32)(rcx));
    rax = (u64)(((rax) << (6ULL)));
    zf = ((u64)(((rax) << (6ULL))) == 0); sf = ((u64)(((rax) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rax + r8 + 4)), _b = (u16)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141A8B0F7;
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rdx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141A8B0E0;
    L_141A8B0F4:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    L_141A8B0F7:;
    rax = (u64)(u32)(1ULL);
    return rax;
    return rax;
}

u64 sub_141A8BDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8BE06;
    { u8 _r = (u8)(*(u8*)(rcx + 0x28)) & (u8)(0x48ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A8BE06;
    rax = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(u32)((u16)(r10));
    r9 = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(r11);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x68));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rax = F_141B243E0_sub_141A8BDD0(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    L_141A8BE06:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141A8EDD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x1f0) = (u16)((u32)(rcx));
    *(u16*)(rbx + 0x1f8) = (u16)(rcx);
    *(u16*)(rbx + 0x200) = (u16)(rcx);
    *(u16*)(rbx + 0x208) = (u16)(rcx);
    *(u16*)(rbx + 0x210) = (u16)(rcx);
    return rax;
}

u64 sub_141A8EEF4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x1c0f641ULL);
    if (!zf) goto L_141A8EF10;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8EF10;
    rax = (u64)(u32)(rbx + 0x60);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141A8EF17;
    L_141A8EF10:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141A8EF17:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rbx + 0x60));
    rax = (u64)(*(u16*)(rbx + 0x68));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx + 0x60) = (u16)(rdi);
    *(u16*)(rbx + 0x68) = (u16)(rdi);
    rcx = (u64)(rbx + 0x18);
    rax = F_140996090_sub_141A8EEF4(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B04840_sub_141A8EEF4(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A8EF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(u32)((u32)(rdx));
    rdi = (u64)(rcx);
    rax = F_141A8EE10_sub_141A8EF50(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8EF76;
    rdx = (u64)(u32)(0x240ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141A8EF50(rcx, rdx, r8, r9);
    L_141A8EF76:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(rdi);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141A8F350(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x30) = (u16)((u32)(rdi));
    L_141A8F354:;
    rax = F_141B06270_sub_141A8F350(rcx, rdx, r8, r9);
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(rsi);
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_141B262F0_sub_141A8F350(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsi + 0x180));
    *(u16*)(rcx + rbx*8) = (u16)(rdi);
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(*(u16*)(rsi + 0x190)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141A8F354;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    return rax;
}

u64 sub_141A8F540(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdx = (u64)(*(u16*)(rcx + 0x1c0));
    return rax;
}

u64 sub_141A8F570(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x190));
    rsi = (u64)(rcx);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8F5C9;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_141A8F5A0:;
    rax = (u64)(*(u16*)(rsi + 0x180));
    rcx = (u64)(*(u16*)(rbx + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8F5B5;
    rax = F_1401FE120_sub_141A8F570(rcx, rdx, r8, r9);
    L_141A8F5B5:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141A8F5A0;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141A8F5C9:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A8F805(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((((u32)(rdx)) << ((u8)(rcx))));
    zf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) << ((u8)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(r9 + rax*4);
    return rax;
}

u64 sub_141A8FC49(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(u32)(*(u16*)(rsp + 0x98));
    rsi = (u64)(*(u16*)(rsp + 0x90));
    rbx = (u64)(*(u16*)(rsp + 0xa0));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return F_141A8FC48_sub_141A8FC49(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A90380(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(rcx);
    if (zf) goto L_141A903C7;
    rbp = (u64)(u32)(*(u16*)(rcx + 0x190));
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbp)) & (u32)((u32)(rbp)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A903C3;
    rdi = (u64)(u32)((u32)(rbx));
    L_141A903A0:;
    rax = (u64)(*(u16*)(rsi + 0x180));
    rcx = (u64)(*(u16*)(rdi + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A903B9;
    rax = F_141B27F30_sub_141A90380(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A903C7;
    L_141A903B9:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141A903A0;
    L_141A903C3:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141A903C9;
    L_141A903C7:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141A903C9:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A90C7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A90DEB(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    return rax;
}

u64 sub_141A9110D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rdi));
    rdi = (u64)(u32)((u32)(rax));
    rax = (u64)(*(u16*)(rsi + 0x180));
    return rax;
}

u64 sub_141A91130(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)((u16)(rbp));
    r8 = (u64)(u32)((u32)(r14));
    rdx = (u64)(u32)((u32)(r15));
    rax = F_141B28490_sub_141A91130(rcx, rdx, r8, r9);
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141A9143A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + rcx*4 - 0x68) = (u8)(((*(u8*)(rbx + rcx*4 - 0x68)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x68)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rbx + rcx*4 - 0x68)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (*(u8*)(rax))));
    zf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) == 0); sf = ((u8)((((u8)(rax)) + (*(u8*)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141A92100(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(rsp + 0x38);
    *(u16*)(rsp + 0x70) = (u16)(0x82004ULL);
    rdx = (u64)(*(u16*)(rsp + 0x70));
    r8 = (u64)(rsp + 0x30);
    *(u16*)(rsp + 0x38) = (u16)(rax);
    rax = (u64)(rsp + 0x38);
    *(u8*)(rsp + 0x28) = (u8)((u8)(rdi));
    *(u16*)(rsp + 0x40) = (u16)(rax);
    *(u16*)(rsp + 0x48) = (u16)(rdi);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rdi));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_1414C1AA0_sub_141A92100(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rax = (u64)(u32)(*(u16*)(&g_rip_14324672C));
    rcx = (u64)(u32)((u32)(rax));
    rax = (u64)(u32)(((u32)(rax)) + 1); zf = ((u32)((u32)(rax)) == 0);
    *(u16*)(&g_rip_14324672C) = (u16)((u32)(rax));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A92176;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141A97830));
    rax = F_1403E77E0_sub_141A92100(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_1401FE120));
    rax = F_1403E7870_sub_141A92100(rcx, rdx, r8, r9);
    L_141A92176:;
    rcx = (u64)(rsp + 0x30);
    rax = F_1405B74A0_sub_141A92100(rcx, rdx, r8, r9);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x78));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A93250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)((u64)(&g_rip_142C3CB00));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141A93250(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    return F_141A931F2_sub_141A93250(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x28);
    rax = F_140255BC0_sub_141A93250(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140255BC0_sub_141A93250(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A933D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140255BC0_sub_141A933D0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A93530(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140255BC0_sub_141A93530(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A93950(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141A93988;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141A97950));
    rax = F_1403E7E00_sub_141A93950(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141A97DC0));
    rax = F_1403E7E20_sub_141A93950(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141A9AD70));
    rax = F_1414EDC50_sub_141A93950(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_143246730));
    rax = F_1403E4700_sub_141A93950(rcx, rdx, r8, r9);
    L_141A93988:;
    rcx = (u64)(rbx + 0x98);
    rax = F_141A93290_sub_141A93950(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A93710_sub_141A93950(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A939C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141A97A20));
    rax = F_1403E7E00_sub_141A939C2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141A97DD0));
    rax = F_1403E7E20_sub_141A939C2(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141A9ADA0));
    rax = F_1414EDC50_sub_141A939C2(rcx, rdx, r8, r9);
    rcx = (u64)((u64)(&g_rip_143246720));
    rax = F_1403E4700_sub_141A939C2(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rax = F_1414C5480_sub_141A939C2(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A93A03(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rbx + 0xc0);
    rax = F_141A93130_sub_141A93A03(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x50);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A93710_sub_141A93A03(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A93D40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(rax + 4));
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
    rax = F_14089DE10_sub_141A93D40(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x18));
    rax = (u64)(u32)(*(u8*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141A94034(u64 a1, u64 a2, u64 a3, u64 a4) {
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
}

u64 sub_141A9414F(u64 a1, u64 a2, u64 a3, u64 a4) {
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
    rax = F_14089DE10_sub_141A9414F(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A94614(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x160));
    r9 = (u64)(u32)(0x40ULL);
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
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
    return rax;
}

u64 sub_141A94663(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    rbx = (u64)(*(u16*)(rax + rbx));
    rbx = (u64)(((rbx) << ((u8)(rcx))));
    zf = ((u64)(((rbx) << ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) << ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r9));
    rbx = (u64)(((rbx) >> ((u8)(rcx))));
    zf = ((u64)(((rbx) >> ((u8)(rcx)))) == 0); sf = ((u64)(((rbx) >> ((u8)(rcx)))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_14089DE10_sub_141A94663(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x150));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A9470E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rsi + 0x15c));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A9471F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A9472D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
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

u64 sub_141A94768(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_14089DE10_sub_141A94768(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x38));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A9511E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A9572E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x60));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A95DEC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsi - 2) = (u16)(((*(u16*)(rsi - 2)) ^ (0x48ULL)));
    zf = ((u16)(((*(u16*)(rsi - 2)) ^ (0x48ULL))) == 0); sf = ((u16)(((*(u16*)(rsi - 2)) ^ (0x48ULL))) >> (15)) & 1; cf = 0; of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) + (0x28ULL)));
    zf = ((u32)((((u32)(rsp)) + (0x28ULL))) == 0); sf = ((u32)((((u32)(rsp)) + (0x28ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_1403E7870_sub_141A95DEC(rcx, rdx, r8, r9);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141A97880(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141A97890(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbp + 0x1c) = (u16)(7ULL);
    *(u16*)(rbp - 0x18) = (u16)((u32)(rax));
    *(u8*)(rbp - 0x13) = (u8)((u8)(rax));
    rax = (u64)(*(u16*)(rbp + 0x18));
    rdx = (u64)(u32)(rcx + 6);
    *(u16*)(rbp + 0x18) = (u16)((u32)(rcx));
    *(u16*)(rbp - 0x20) = (u16)(rax);
    *(u16*)(rbp + 0x18) = (u16)(0xdULL);
    *(u8*)(rbp + 0x1a) = (u8)(0xfULL);
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    *(u16*)(rbp + 0x18) = (u16)((u32)(rcx));
    *(u8*)(rbp + 0x1a) = (u8)(1ULL);
    *(u16*)(rbp - 0x30) = (u16)((u32)(rcx));
    *(u16*)(rbp - 0x2c) = (u16)((u16)(rcx));
    *(u16*)(rbp - 0xc) = (u16)((u32)(rcx));
    rcx = (u64)(rbp + 0x18);
    *(u16*)(rbp - 0x24) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rbp + 0x18));
    *(u16*)(rbp - 0x28) = (u16)((u32)(rax));
    *(u8*)(rbp - 0x2a) = (u8)(3ULL);
    *(u16*)(rbp - 8) = (u16)(0xdbULL);
    rax = F_1414FD0C0_sub_141A97890(rcx, rdx, r8, r9);
    rdx = (u64)((u64)(&g_rip_142830190));
    rcx = (u64)(u32)(*(u16*)(rax));
    *(u16*)(rbp - 0x18) = (u16)((u32)(rcx));
    return rax;
}

u64 sub_141A97B5F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    *(u16*)(rbp + 0x40) = (u16)(0ULL);
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A97C80(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rcx));
    rsi = (u64)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    rbp = (u64)(rbx + rax*8);
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141A97CE3;
    *(u16*)(rsp + 0x30) = (u16)(rdi);
    L_141A97C97:;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_14239D470_sub_141A97C80(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A97CBC;
    rcx = (u64)(rdi);
    rax = F_142399810_sub_141A97C80(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xc0ULL);
    rcx = (u64)(rdi);
    rax = F_140209E60_sub_141A97C80(rcx, rdx, r8, r9);
    L_141A97CBC:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rbx), _b = (u64)(rbp), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141A97C97;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsi + 8) = (u16)(rax);
    *(u16*)(rsi + 0x24) = (u16)((u32)(rax));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141A97CE3:;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rcx + 0x24) = (u16)((u32)(rax));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A9C2D0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(rax + 0x178)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A9DCE6(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((long long)(short)(*(u16*)(rax + 0xf)));
    *(u8*)(&g_rip_1425E72E0) = (u8)(((*(u8*)(&g_rip_1425E72E0)) - ((u8)(rax))));
    zf = ((u8)(*(u8*)(&g_rip_1425E72E0)) == (u8)((u8)(rax))); cf = ((u8)(*(u8*)(&g_rip_1425E72E0)) < (u8)((u8)(rax))); sf = ((u8)(((*(u8*)(&g_rip_1425E72E0)) - ((u8)(rax)))) >> (7)) & 1; of = 0;
    rax = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_141A9FF57(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(rax);
    rax = (u64)(r10 + rcx*8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141A9FF87;
    L_141A9FF70:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    rdx = (u64)(rdx + 8);
    { u64 _a = (u64)(r10), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141A9FF70;
    r10 = (u64)(*(u16*)(rbx + 0x38));
    L_141A9FF87:;
    rax = (u64)(*(u16*)(rbx + 0x48));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (sf) goto L_141A9FFAA;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3C9F8));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141A9FF57(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rbx + 0x48));
    L_141A9FFAA:;
    rax = (u64)(((rax) & (r12)));
    zf = ((u64)(((rax) & (r12))) == 0); sf = ((u64)(((rax) & (r12))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rdi);
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    rax = (u64)(rdi + rbp*8);
    { u64 _a = (u64)(rbp), _b = (u64)(rcx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    return rax;
}

u64 sub_141AA0430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rcx - 0x20));
    *(u16*)(rcx - 0x20) = (u16)(rsi);
    *(u16*)(rdx - 0x18) = (u16)(rax);
    return rax;
}

u64 sub_141AA3BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rdi = (u64)(rcx);
    rcx = (u64)(*(u16*)(&g_rip_143246780));
    rbx = (u64)(*(u16*)(&g_rip_143246788));
    rax = (u64)(rcx);
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rdx = (u64)(rcx + rbx*8);
    { u64 _a = (u64)(rcx), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141AA3BFF;
    L_141AA3BF1:;
    { u16 _a = (u16)(*(u16*)(rax)), _b = (u16)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141AA3BFF;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141AA3BF1;
    L_141AA3BFF:;
    rsi = (u64)(rax);
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141AA3C2D;
    L_141AA3C07:;
    rcx = (u64)(*(u16*)(rax));
    { u64 _a = (u64)(rcx), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141AA3C16;
    *(u16*)(rsi) = (u16)(rcx);
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AA3C16:;
    rax = (u64)(((rax) + (8ULL)));
    zf = ((u64)(((rax) + (8ULL))) == 0); sf = ((u64)(((rax) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141AA3C07;
    rbx = (u64)(*(u16*)(&g_rip_143246788));
    rcx = (u64)(*(u16*)(&g_rip_143246780));
    L_141AA3C2D:;
    rbx = (u64)(rbx*8);
    rdx = (u64)(rbx + rcx);
    return rax;
}

u64 sub_141AA3EF0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x3a8));
    rbx = (u64)(*(u16*)(rsp + 0x3a0));
    rsp = (u64)(((rsp) + (0x380ULL)));
    zf = ((u64)(((rsp) + (0x380ULL))) == 0); sf = ((u64)(((rsp) + (0x380ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AA3FCA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(0x27ef3e36ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rcx = (u64)(((rcx) + (8ULL)));
    zf = ((u64)(((rcx) + (8ULL))) == 0); sf = ((u64)(((rcx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141AA3D40_sub_141AA3FCA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AA4700(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) | (0xfffffe4bULL)));
    zf = ((u32)((((u32)(rax)) | (0xfffffe4bULL))) == 0); sf = ((u32)((((u32)(rax)) | (0xfffffe4bULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = F_1403E7E00_sub_141AA4700(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141AA4BC0));
    rax = F_1403E7E20_sub_141AA4700(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)((u64)(&g_rip_141AA5610));
    rax = F_1414EDC50_sub_141AA4700(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_141AA4BC0_sub_141AA4700(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AA4BA0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rsi) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AA4BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbp);
    *(u16*)(rsp + 0x50) = (u16)(r14);
    rax = F_141B390F0_sub_141AA4BC0(rcx, rdx, r8, r9);
    rax = F_141B2F460_sub_141AA4BC0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(&g_rip_143246780));
    return rax;
}

u64 sub_141AA4D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rbp);
    *(u16*)(rsp + 0x18) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x400ULL)));
    zf = ((u64)(rsp) == (u64)(0x400ULL)); cf = ((u64)(rsp) < (u64)(0x400ULL)); sf = ((u64)(((rsp) - (0x400ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rdi = (u64)(r9);
    rsi = (u64)(r8);
    rbp = (u64)(rdx);
    rbx = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x20)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141AA4DA3;
    rcx = (u64)(rsp + 0x50);
    rax = F_141AA3840_sub_141AA4D10(rcx, rdx, r8, r9);
    rax = (u64)(rsp + 0x40);
    *(u16*)(rsp + 0x40) = (u16)(0ULL);
    *(u16*)(rsp + 0x30) = (u16)(rax);
    rdx = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x28) = (u16)(rdi);
    r9 = (u64)(rbp);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(rsi);
    rcx = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    rax = F_141AA5390_sub_141AA4D10(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rsp + 0x430));
    rax = (u64)(rsp + 0x50);
    r8 = (u64)(rdi);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    rdx = (u64)(rbx);
    rcx = (u64)(rbx);
    rax = F_141AA66E0_sub_141AA4D10(rcx, rdx, r8, r9);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    *(u16*)(rbx + 0x20) = (u16)((u32)(rax));
    L_141AA4DA3:;
    r11 = (u64)(rsp + 0x400);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rbp = (u64)(*(u16*)(r11 + 0x18));
    rsi = (u64)(*(u16*)(r11 + 0x20));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AA67E9(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = F_1403E2DA0_sub_141AA67E9(rcx, rdx, r8, r9);
    rcx = (u64)(rbp + 0x98);
    r8 = (u64)(*(u16*)(rax));
    *(u16*)(rax) = (u16)(0ULL);
    return rax;
}

u64 sub_141AA68DA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_1403E29D0_sub_141AA68DA(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AA7020(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsi + rax*8);
    rax = F_1404FEE30_sub_141AA7020(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(r15 + 8));
    r8 = (u64)(r14);
    r8 = (u64)(((r8) - (rax)));
    zf = ((u64)(r8) == (u64)(rax)); cf = ((u64)(r8) < (u64)(rax)); sf = ((u64)(((r8) - (rax))) >> (63)) & 1; of = 0;
    return rax;
}

u64 sub_141AA7032(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(((r8) << (3ULL)));
    zf = ((u64)(((r8) << (3ULL))) == 0); sf = ((u64)(((r8) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi + rax*8);
    rax = F_1404FF610_sub_141AA7032(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(r15));
    rdx = (u64)((u64)(&g_rip_142C3CCA0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141AA7032(rcx, rdx, r8, r9);
    *(u16*)(r15 + 0x10) = (u16)(((*(u16*)(r15 + 0x10)) & (0xfULL)));
    zf = ((u16)(((*(u16*)(r15 + 0x10)) & (0xfULL))) == 0); sf = ((u16)(((*(u16*)(r15 + 0x10)) & (0xfULL))) >> (15)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(r15 + 0x10));
    *(u16*)(r15) = (u16)(rsi);
    rsi = (u64)(*(u16*)(rsp + 0x50));
    *(u16*)(r15 + 8) = (u16)(r14);
    r14 = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(*(u16*)(r15 + 0x18));
    rbx = (u64)(rax + rcx);
    rcx = (u64)(*(u16*)(r15 + 8));
    return rax;
}

u64 sub_141AA7362(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141AA7EE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(((rdx) << (3ULL)));
    zf = ((u64)(((rdx) << (3ULL))) == 0); sf = ((u64)(((rdx) << (3ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) - ((u32)(rcx))));
    zf = ((u32)((u32)(r8)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(r8)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(r8)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    r14 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(rcx + 8);
    *(u16*)(rcx + rdx) = (u16)(0xddddddddULL);
    rax = (u64)(((rax) + (rdx)));
    zf = ((u64)(((rax) + (rdx))) == 0); sf = ((u64)(((rax) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + 8) = (u16)(r14);
    *(u16*)(rax) = (u16)(rax);
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + rdx + 0x10) = (u16)(rax);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141AA8DB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbx + 0x38) = (u16)(rbp);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    return rax;
}

u64 sub_141AA9420(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx + 0x4808084b) = (u8)(((*(u8*)(rbx + 0x4808084b)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbx + 0x4808084b)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbx + 0x4808084b)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(((rsp) - (0x28ULL)));
    zf = ((u64)(rsp) == (u64)(0x28ULL)); cf = ((u64)(rsp) < (u64)(0x28ULL)); sf = ((u64)(((rsp) - (0x28ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rbp);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rsi);
    rsi = (u64)(rcx);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rbp));
    { u16 _a = (u16)(*(u16*)(rcx)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    return rax;
}

u64 sub_141AA9D10(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(&g_rip_1432467CC) = (u16)(1ULL);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141AA9E30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsp + 0x28) = (u8)((u8)(rbp));
    *(u16*)(rsp + 0x20) = (u16)(1ULL);
    rax = F_1414C1810_sub_141AA9E30(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0x550));
    *(u16*)(rcx + rbx*8) = (u16)(rax);
    return rax;
}

u64 sub_141AAA048(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((u32)(rbx));
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AAA120(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rcx + 0x160) = (u16)((u32)(r12));
    *(u16*)(rcx + 0x168) = (u16)((u32)(r12));
    *(u16*)(rcx + 0x148) = (u16)((u32)(r12));
    return rax;
}

u64 sub_141AAA135(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(rsi);
    *(u16*)(rdi + 8) = (u16)(r12);
    *(u16*)(rsi + 0x10) = (u16)(rbx);
    *(u16*)(rsi) = (u16)(0xddddddddULL);
    *(u16*)(rdi) = (u16)(rdi);
    rax = F_14026FD80_sub_141AAA135(rcx, rdx, r8, r9);
    *(u16*)(rsi + 0x10) = (u16)(rbx);
    rax = (u64)((u64)(&g_rip_142830838));
    *(u16*)(rsi + 8) = (u16)(rdi);
    *(u16*)(rsi) = (u16)(0xc0ULL);
    rsi = (u64)(r14 + 0x180);
    *(u16*)(r14 + 0x170) = (u16)(0xffffffffULL);
    rdi = (u64)(rsi + 8);
    *(u16*)(r14 + 0x174) = (u16)(0x80000000ULL);
    return rax;
}

u64 sub_141AAAAFE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)(rsi - 6);
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3D5D8));
    rax = F_14020AD90_sub_141AAAAFE(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x518) = (u16)(rsi);
    return rax;
}

u64 sub_141AAAEA5(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rdx);
    rbx = (u64)(rcx - 0x1c);
    rsi = (u64)(rcx);
    rax = F_1408A3D40_sub_141AAAEA5(rcx, rdx, r8, r9);
    r9 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141AAB501(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdx = (u64)(u32)(*(u16*)(rsi + 0x15c));
    r9 = (u64)(u32)(0x40ULL);
    r9 = (u64)(u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160))));
    zf = ((u32)((u32)(r9)) == (u32)(*(u16*)(rsi + 0x160))); cf = ((u32)((u32)(r9)) < (u32)(*(u16*)(rsi + 0x160))); sf = ((u32)((((u32)(r9)) - (*(u16*)(rsi + 0x160)))) >> (31)) & 1; of = 0;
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
    return rax;
}

u64 sub_141AAB887(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x48000002ULL);
    rdx = (u64)(u32)((((u32)(rdx)) + ((u32)(rbp))));
    zf = ((u32)((((u32)(rdx)) + ((u32)(rbp)))) == 0); sf = ((u32)((((u32)(rdx)) + ((u32)(rbp)))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AAB8D7;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AAB8B3;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AAB8B3;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AAB8BA;
    L_141AAB8B3:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AAB8BA:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(0ULL);
    *(u16*)(rdx + 8) = (u16)(0ULL);
    L_141AAB8D7:;
    r9 = (u64)(rsi + 0x270);
    *(u16*)(rdx) = (u16)(r9);
    rax = (u64)(*(u16*)(rsi + 0x278));
    *(u16*)(rdx + 8) = (u16)(rax);
    rcx = (u64)(*(u16*)(r9 + 8));
    return rax;
}

u64 sub_141AAB904(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!sf) goto L_141AAB910;
    rax = (u64)(*(u16*)(r9));
    r8 = (u64)(u32)((u32)(r9));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_141AAB910:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    *(u16*)(rax + rcx) = (u16)(rdx);
    *(u16*)(rsi + 0x278) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rdx);
    *(u16*)(rsi + 0x278) = (u16)(rbp);
    rbp = (u64)(*(u16*)(rsp + 0x70));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xebULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    return rax;
}

u64 sub_141AAB9B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = F_141AAFBB0_sub_141AAB9B0(rcx, rdx, r8, r9);
    *(u16*)(rbp + 0xd8) = (u16)((u32)(rbx));
    rax = (u64)(*(u16*)(rdi));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    *(u16*)(rbp + 0xdc) = (u16)(rax);
    *(u16*)(rbp + 0x18) = (u16)(rsi);
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AABA39(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rsp + 0xb8));
    r9 = (u64)(rbp);
    rax = (u64)(*(u16*)(rsp + 0x90));
    r8 = (u64)(rbx);
    *(u16*)(rsp + 0x48) = (u16)((u32)(rcx));
    rdx = (u64)(rdi);
    rcx = (u64)(*(u16*)(rsp + 0xb0));
    return rax;
}

u64 sub_141AAC8B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)((u32)(rcx));
    rax = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rax) = (u16)((u32)(rbx));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AAC9C8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x9751851) = (u8)(((*(u8*)(rcx + 0x9751851)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + 0x9751851)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + 0x9751851)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x10));
    rax = F_141A66A10_sub_141AAC9C8(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(rdx - 1);
    rax = F_141B49D00_sub_141AAC9C8(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141AB0F40_sub_141AAC9C8(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AAEB7A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbx - 0x6f24cc16) = (u8)(((*(u8*)(rbx - 0x6f24cc16)) - ((u8)(rcx))));
    zf = ((u8)(*(u8*)(rbx - 0x6f24cc16)) == (u8)((u8)(rcx))); cf = ((u8)(*(u8*)(rbx - 0x6f24cc16)) < (u8)((u8)(rcx))); sf = ((u8)(((*(u8*)(rbx - 0x6f24cc16)) - ((u8)(rcx)))) >> (7)) & 1; of = 0;
    L_141AAEB80:;
    rcx = (u64)(*(u16*)(rdi));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AAEB9D;
    rcx = (u64)(((rcx) + (0x568ULL)));
    zf = ((u64)(((rcx) + (0x568ULL))) == 0); sf = ((u64)(((rcx) + (0x568ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(rsi);
    rdx = (u64)(u32)((u32)(rbp));
    rax = F_141B45AD0_sub_141AAEB7A(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AAEBBF;
    L_141AAEB9D:;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    rdi = (u64)(((rdi) + (8ULL)));
    zf = ((u64)(((rdi) + (8ULL))) == 0); sf = ((u64)(((rdi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_141AAEB80;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141AAEBAA:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141AAEBBF:;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    goto L_141AAEBAA;
    return rax;
}

u64 sub_141AAEC2D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141AAEC1A_sub_141AAEC2D(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AAF16C(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rax));
    *(u16*)(rbp - 0x28) = (u16)(rax);
    r9 = (u64)(r10);
    return F_141AAF0B2_sub_141AAF16C(rcx, rdx, r8, r9);
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    return rax;
}

u64 sub_141AAF660(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rbp = (u64)(rsp);
    rsp = (u64)(((rsp) - (0x50ULL)));
    zf = ((u64)(rsp) == (u64)(0x50ULL)); cf = ((u64)(rsp) < (u64)(0x50ULL)); sf = ((u64)(((rsp) - (0x50ULL))) >> (63)) & 1; of = 0;
    r11 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rax = (u64)(rbp - 0x28);
    return rax;
}

u64 sub_141AAF978(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(r9);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r12);
    *(u16*)(rdx + 8) = (u16)(r12);
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(r8);
    *(u16*)(r10 + 8) = (u16)(rdx);
    return F_141AAF820_sub_141AAF978(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x48));
    return rax;
}

u64 sub_141AAFA24(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AAFA3A;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AAFA3A;
    rcx = (u64)(u32)((((u32)(rcx)) - (*(u16*)(rdx + 8))));
    zf = ((u32)((u32)(rcx)) == (u32)(*(u16*)(rdx + 8))); cf = ((u32)((u32)(rcx)) < (u32)(*(u16*)(rdx + 8))); sf = ((u32)((((u32)(rcx)) - (*(u16*)(rdx + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rcx)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AAFA41;
    L_141AAFA3A:;
    rcx = (u64)(rax);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AAFA41:;
    *(u16*)(rcx) = (u16)(rdx);
    rcx = (u64)(*(u16*)(rbp - 0x28));
    rax = (u64)(*(u16*)(rbp - 0x20));
    *(u16*)(rcx + 8) = (u16)(rax);
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AAFF50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AAFF62;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AAFF69;
    L_141AAFF62:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AAFF69:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r15);
    *(u16*)(rdx + 8) = (u16)(r15);
    return rax;
}

u64 sub_141AAFFB0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(rcx);
    return rax;
}

u64 sub_141AB00BE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB00C5;
    *(u16*)(rax + 0x20) = (u16)((*(u16*)(rax + 0x20)) - 1); zf = ((u16)(*(u16*)(rax + 0x20)) == 0);
    L_141AB00C5:;
    rax = (u64)(u32)((u32)(r9));
    rcx = (u64)(rax + rax*2);
    rax = (u64)(*(u16*)(rdi + 0x30));
    rdx = (u64)((long long)(short)(*(u16*)(rax + rcx*8)));
    r10 = (u64)(rax + rcx*8);
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB011C;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB0100;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0100;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB0107;
    L_141AB0100:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB0107:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r15);
    *(u16*)(rdx + 8) = (u16)(r15);
    L_141AB011C:;
    rcx = (u64)(*(u16*)(r10 + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(r10 + 8) = (u16)(rdx);
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 8)));
    rdx = (u64)(((rdx) + (rbp)));
    zf = ((u64)(((rdx) + (rbp))) == 0); sf = ((u64)(((rdx) + (rbp))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB017B;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB015F;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB015F;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB0166;
    L_141AB015F:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB0166:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r15);
    *(u16*)(rdx + 8) = (u16)(r15);
    L_141AB017B:;
    rcx = (u64)(*(u16*)(rdi + 0x10));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbp);
    *(u16*)(rdi + 0x10) = (u16)(rdx);
    *(u16*)(rbp + 0x20) = (u16)(rdi);
    *(u16*)(rdi + 0x20) = (u16)((*(u16*)(rdi + 0x20)) + 1); zf = ((u16)(*(u16*)(rdi + 0x20)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141AB03BC(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(u32)((((u32)(rsp)) - (0x30ULL)));
    zf = ((u32)((u32)(rsp)) == (u32)(0x30ULL)); cf = ((u32)((u32)(rsp)) < (u32)(0x30ULL)); sf = ((u32)((((u32)(rsp)) - (0x30ULL))) >> (31)) & 1; of = 0;
    r9 = (u64)(u32)((((u32)(r9)) | (8ULL)));
    zf = ((u32)((((u32)(r9)) | (8ULL))) == 0); sf = ((u32)((((u32)(r9)) | (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(r8));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r9));
    r8 = (u64)((u64)(&g_rip_142C3D280));
    return rax;
}

u64 sub_141AB04C2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 0x13) = (u16)(((*(u16*)(rbp + 0x13)) + ((u32)(rsi))));
    zf = ((u16)(((*(u16*)(rbp + 0x13)) + ((u32)(rsi)))) == 0); sf = ((u16)(((*(u16*)(rbp + 0x13)) + ((u32)(rsi)))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB04D8;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB04DF;
    L_141AB04D8:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB04DF:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rsi);
    *(u16*)(rdx + 8) = (u16)(rsi);
    rcx = (u64)(rdi + 8);
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    r9 = (u64)(*(u16*)(rcx + 8));
    r8 = (u64)(u32)(*(u16*)(rdi));
    { u8 _r = (u8)((u8)(r9)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB052C;
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB052C;
    { u32 _r = (u32)((u32)(r8)) & (u32)((u32)(r8)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141AB0524;
    rax = (u64)(*(u16*)(rcx));
    r8 = (u64)(u32)((u32)(rcx));
    r8 = (u64)(u32)((((u32)(r8)) - (*(u16*)(rax + 8))));
    zf = ((u32)((u32)(r8)) == (u32)(*(u16*)(rax + 8))); cf = ((u32)((u32)(r8)) < (u32)(*(u16*)(rax + 8))); sf = ((u32)((((u32)(r8)) - (*(u16*)(rax + 8)))) >> (31)) & 1; of = 0;
    L_141AB0524:;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rax = (u64)(((rax) + (r9)));
    zf = ((u64)(((rax) + (r9))) == 0); sf = ((u64)(((rax) + (r9))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB0533;
    L_141AB052C:;
    rax = (u64)(r9);
    rax = (u64)(((rax) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rax) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rax) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB0533:;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    *(u16*)(rax) = (u16)(rdx);
    rax = (u64)(rbx);
    *(u16*)(rcx + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AB0BC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)((u64)(&g_rip_141A6F030));
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rdx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)(rdx);
    rdx = (u64)(u32)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_141A68300_sub_141AB0BC0(rcx, rdx, r8, r9);
    goto L_141AB0C34;
    *(u16*)(rsp + 0x48) = (u16)((u32)(rsi));
    rdx = (u64)(r10);
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)((u64)(&g_rip_141A6F030));
    *(u16*)(rsp + 0x38) = (u16)(1ULL);
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x28) = (u16)(rax);
    rax = (u64)(rsp + 0x60);
    *(u16*)(rsp + 0x20) = (u16)(rax);
    *(u16*)(rsp + 0x68) = (u16)(rsi);
    *(u16*)(rsp + 0x60) = (u16)(rbx);
    rax = F_141A683A0_sub_141AB0BC0(rcx, rdx, r8, r9);
    L_141AB0C34:;
    *(u16*)(rbx + 0x48) = (u16)(rax);
    rcx = (u64)(rbx);
    { u8 _r = (u8)(*(u8*)(rax + 8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0CC0;
    rax = F_141B2C540_sub_141AB0BC0(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 0x4e8)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0C91;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB0C75;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0C75;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB0C7C;
    L_141AB0C75:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB0C7C:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rsi);
    *(u16*)(rdx + 8) = (u16)(rsi);
    L_141AB0C91:;
    rcx = (u64)(*(u16*)(rdi + 0x4f0));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(rdi + 0x4f0) = (u16)(rdx);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141AB0CC0:;
    rax = F_141B2B810_sub_141AB0BC0(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 0x4d0)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0D10;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB0CF4;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0CF4;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB0CFB;
    L_141AB0CF4:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB0CFB:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rsi);
    *(u16*)(rdx + 8) = (u16)(rsi);
    L_141AB0D10:;
    rcx = (u64)(*(u16*)(rdi + 0x4d8));
    r11 = (u64)(rsp + 0x70);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    *(u16*)(rdi + 0x4d8) = (u16)(rdx);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AB0C60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    if (!zf) goto L_141AB0C75;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0C75;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB0C7C;
    L_141AB0C75:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB0C7C:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rsi);
    *(u16*)(rdx + 8) = (u16)(rsi);
    rcx = (u64)(*(u16*)(rdi + 0x4f0));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(rdi + 0x4f0) = (u16)(rdx);
    r11 = (u64)(rsp + 0x70);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    rsi = (u64)(*(u16*)(r11 + 0x18));
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = F_141B2B810_sub_141AB0C60(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rdi + 0x4d0)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0D10;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB0CF4;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB0CF4;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB0CFB;
    L_141AB0CF4:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB0CFB:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rsi);
    *(u16*)(rdx + 8) = (u16)(rsi);
    L_141AB0D10:;
    rcx = (u64)(*(u16*)(rdi + 0x4d8));
    r11 = (u64)(rsp + 0x70);
    rsi = (u64)(*(u16*)(r11 + 0x18));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    rbx = (u64)(*(u16*)(r11 + 0x10));
    *(u16*)(rdi + 0x4d8) = (u16)(rdx);
    rsp = (u64)(r11);
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AB0E50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)(*(u16*)(rsp + 0x50));
    rax = (u64)(rax + rcx*2);
    rcx = (u64)(u32)(((u32)(rcx)) + 1); zf = ((u32)((u32)(rcx)) == 0);
    *(u16*)(rdi) = (u16)((u32)(rcx));
    rcx = (u64)(u32)(*(u16*)(r14));
    rdi = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(rax) = (u16)((u16)(rcx));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AB1250(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    rax = (u64)(*(u16*)(rcx + 0x190));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r14 = (u64)(u32)((u32)(r9));
    return rax;
}

u64 sub_141AB1A54(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(r9 + 0x28);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r11 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r11 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r11 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r11 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB1A6B;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB1A6B:;
    *(u16*)(rcx) = (u16)(r11);
    rcx = (u64)(*(u16*)(r9 + 0x28));
    rax = (u64)(*(u16*)(r9 + 0x30));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(r9 + 0x28) = (u16)(rbx);
    return rax;
}

u64 sub_141AB229D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbp = (u64)(*(u16*)(rsp + 0x38));
    rsi = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AB22B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    return F_141AB229B_sub_141AB22B0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AB2469(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0xde8b4800ULL)));
    zf = ((u32)((((u32)(rax)) + (0xde8b4800ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0xde8b4800ULL))) >> (31)) & 1; cf = 0; of = 0;
    return F_141AB2410_sub_141AB2469(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdi + 0x2d8)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141AB24D5;
    rsi = (u64)(r14);
    { u16 _a = (u16)(*(u16*)(rdi + 0x2d0)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141AB24D5;
    L_141AB2490:;
    rax = (u64)(*(u16*)(rdi + 0x2d8));
    rcx = (u64)(*(u16*)(rax + rsi*8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB24C5;
    L_141AB24A0:;
    rbx = (u64)(*(u16*)(rcx));
    rdx = (u64)((u64)(&g_rip_142C3D220));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141AB2469(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB24A0;
    rax = (u64)(*(u16*)(rdi + 0x2d8));
    L_141AB24C5:;
    *(u16*)(rax + rsi*8) = (u16)(r14);
    rsi = (u64)((rsi) + 1); zf = ((u64)(rsi) == 0);
    { u64 _a = (u64)(rsi), _b = (u64)(*(u16*)(rdi + 0x2d0)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141AB2490;
    L_141AB24D5:;
    *(u16*)(rdi + 0x2e0) = (u16)(r14);
    { u16 _a = (u16)(*(u16*)(rdi + 0x530)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141AB24FA;
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rdi + 0x530);
    rax = F_1414C5480_sub_141AB2469(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0x530) = (u16)(r14);
    L_141AB24FA:;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_1401FE120_sub_141AB2469(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(1ULL);
    rax = F_1401FE120_sub_141AB2469(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rdi + 0xe8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB2544;
    rax = F_141B4E2C0_sub_141AB2469(rcx, rdx, r8, r9);
    rbx = (u64)(*(u16*)(rdi + 0xe8));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB253D;
    rcx = (u64)(rbx);
    rax = F_141B4E0D0_sub_141AB2469(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(0xe8ULL);
    rcx = (u64)(rbx);
    rax = F_140209E60_sub_141AB2469(rcx, rdx, r8, r9);
    L_141AB253D:;
    *(u16*)(rdi + 0xe8) = (u16)(r14);
    L_141AB2544:;
    rbx = (u64)(*(u16*)(rdi + 0x1e0));
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141AB2750(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(*(u16*)(rcx + 0x1e0));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB277E;
    { u8 _r = (u8)(*(u8*)(rdx + 0x10)) & (u8)(0x80ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(*(u16*)(rdx + 0xdc));
    if (zf) goto L_141AB2774;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141AB277E;
    rax = F_141B4BF40_sub_141AB2750(rcx, rdx, r8, r9);
    goto L_141AB277E;
    L_141AB2774:;
    { u32 _a = (u32)((u32)(rax)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_141AB277E;
    rax = F_141B4BE70_sub_141AB2750(rcx, rdx, r8, r9);
    L_141AB277E:;
    { u16 _r = (u16)(*(u16*)(rbx + 0x3c)) & (u16)(0x1000000ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB27A0;
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rax = F_141AB0590_sub_141AB2750(rcx, rdx, r8, r9);
    { u8 _r = (u8)(*(u8*)(rbx + 0x3c)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB27A0;
    rcx = (u64)(rbx);
    rax = F_141A842F0_sub_141AB2750(rcx, rdx, r8, r9);
    L_141AB27A0:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(u32)(0x7470b6f1ULL);
    r8 = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x230ULL)));
    zf = ((u64)(((rcx) + (0x230ULL))) == 0); sf = ((u64)(((rcx) + (0x230ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(1ULL);
    return F_141AAB630_sub_141AB2750(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AB5C30(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((u32)(rsi));
    rax = (u64)(u32)((((u32)(rax)) & (1ULL)));
    zf = ((u32)((((u32)(rax)) & (1ULL))) == 0); sf = ((u32)((((u32)(rax)) & (1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)((((u32)(rax)) << (0x19ULL)));
    zf = ((u32)((((u32)(rax)) << (0x19ULL))) == 0); sf = ((u32)((((u32)(rax)) << (0x19ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x3c) = (u16)(((*(u16*)(rcx + 0x3c)) | ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rcx + 0x3c)) | ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rcx + 0x3c)) | ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rdi + 0x10));
    rcx = (u64)(*(u16*)(rdi));
    rax = F_141A6E3B0_sub_141AB5C30(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    return rax;
}

u64 sub_141AB64C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B04CB0_sub_141AB64C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AB7E87(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rbp + 8) = (u16)((u32)(rbx));
    *(u16*)(rbp + 0x28) = (u16)(rbx);
    *(u16*)(rbp + 0x10) = (u16)(rbx);
    return rax;
}

u64 sub_141ABC569(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) - (0x58ULL)));
    zf = ((u64)(rsp) == (u64)(0x58ULL)); cf = ((u64)(rsp) < (u64)(0x58ULL)); sf = ((u64)(((rsp) - (0x58ULL))) >> (63)) & 1; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x98));
    return rax;
}

u64 sub_141ABD0A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A85570_sub_141ABD0A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141ABE8C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[512] = {}; u64 rsp = (u64)(stk + 384);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    L_141ABE8C0:;
    rdx = (u64)(u32)(*(u16*)(rbx));
    r8 = (u64)(u32)((u32)(rbp));
    rcx = (u64)(rsi);
    rax = F_141A8F630_sub_141ABE8C0(rcx, rdx, r8, r9);
    rbx = (u64)(rbx + 2);
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141ABE8C0;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

extern u8 g_rip_14282FF60;
extern u8 g_rip_142BABA56;
extern u8 g_rip_143246638;
extern u8 g_rip_143246648;
extern u8 g_rip_143246650;
extern u8 g_rip_143246658;
extern u8 g_rip_143246660;
extern u8 g_rip_143246664;
extern u8 g_rip_143246668;
extern u8 g_rip_143246670;
extern u8 g_rip_143246674;
extern u8 g_rip_143246678;
extern u8 g_rip_143246680;
extern u8 g_rip_143246688;
extern u8 g_rip_143246690;
extern u8 g_rip_143246698;
extern u8 g_rip_14324669C;
extern u8 g_rip_1432466A0;
extern u8 g_rip_1432466A8;
extern u8 g_rip_1432466AC;
extern u8 g_rip_1432466B0;
u64 F_1414FAD00_sub_141A833E0(u64, u64, u64, u64);
u64 F_141B0E280_sub_141A833E0(u64, u64, u64, u64);
u64 F_141A89EE0_sub_141A857B0(u64, u64, u64, u64);
extern u8 g_rip_1425E1615;
extern u8 g_rip_142D16140;
u64 F_1408634B0_sub_141A86480(u64, u64, u64, u64);
u64 F_14099C830_sub_141A86480(u64, u64, u64, u64);
u64 F_141A84AD0_sub_141A86480(u64, u64, u64, u64);
u64 F_141A89EE0_sub_141A86480(u64, u64, u64, u64);
u64 F_141AB43E0_sub_141A86480(u64, u64, u64, u64);
u64 F_141B27DC0_sub_141A86480(u64, u64, u64, u64);
extern u8 g_rip_1428300E8;
u64 F_14020ACA0_sub_141A88240(u64, u64, u64, u64);
u64 F_141A8B100_sub_141A88240(u64, u64, u64, u64);
u64 F_141B04820_sub_141A88240(u64, u64, u64, u64);
extern u8 g_rip_143248258;
u64 F_14026CF60_sub_141A88620(u64, u64, u64, u64);
u64 F_14026FD80_sub_141A88620(u64, u64, u64, u64);
u64 F_141A88490_sub_141A88620(u64, u64, u64, u64);
u64 F_141A88560_sub_141A88620(u64, u64, u64, u64);
u64 F_141A88D90_sub_141A88620(u64, u64, u64, u64);
u64 F_141B04840_sub_141A88620(u64, u64, u64, u64);
u64 F_141A8BB20_sub_141A8BB50(u64, u64, u64, u64);
u64 F_141B24340_sub_141A8BB50(u64, u64, u64, u64);
u64 F_1414C35A0_sub_141A8E080(u64, u64, u64, u64);
u64 F_141B27D00_sub_141A8F5E0(u64, u64, u64, u64);
u64 F_141A91840_sub_141A91820(u64, u64, u64, u64);
u64 F_1403E1E00_sub_141A92E40(u64, u64, u64, u64);
extern u8 g_rip_142C3CC20;
u64 F_14020AD90_sub_141A92FD0(u64, u64, u64, u64);
u64 F_140255BC0_sub_141A92FD0(u64, u64, u64, u64);
u64 F_1403E1E00_sub_141A92FD0(u64, u64, u64, u64);
u64 F_14022D4A0_sub_141A93FC0(u64, u64, u64, u64);
u64 F_140863340_sub_141A93FC0(u64, u64, u64, u64);
u64 F_14089DE10_sub_141A93FC0(u64, u64, u64, u64);
u64 F_14020ACA0_sub_141A9FF00(u64, u64, u64, u64);
extern u8 g_rip_142C3CD20;
extern u8 g_rip_143246790;
u64 F_14020ACA0_sub_141AA372D(u64, u64, u64, u64);
u64 F_14020AD90_sub_141AA372D(u64, u64, u64, u64);
extern u8 g_rip_1428306B8;
extern u8 g_rip_1428307D8;
extern u8 g_rip_1428307F8;
extern u8 g_rip_142BE4C50;
extern u8 g_rip_142C2B9D0;
extern u8 g_rip_142C3D010;
extern u8 g_rip_142C3D070;
u64 F_1401FE120_sub_141AA95A0(u64, u64, u64, u64);
u64 F_14020AD90_sub_141AA95A0(u64, u64, u64, u64);
u64 F_140255CA0_sub_141AA95A0(u64, u64, u64, u64);
u64 F_14026CF60_sub_141AA95A0(u64, u64, u64, u64);
u64 F_14026FD80_sub_141AA95A0(u64, u64, u64, u64);
u64 F_1414C5480_sub_141AA95A0(u64, u64, u64, u64);
u64 F_141AA9430_sub_141AA95A0(u64, u64, u64, u64);
u64 F_141AA9500_sub_141AA95A0(u64, u64, u64, u64);
u64 F_141B04840_sub_141AA95A0(u64, u64, u64, u64);
u64 F_141B469C0_sub_141AA95A0(u64, u64, u64, u64);
extern u8 g_rip_142830880;
extern u8 g_rip_142830881;
extern u8 g_rip_142BC44A8;
u64 F_14020ACA0_sub_141AAC2F0(u64, u64, u64, u64);
u64 F_141AA91A0_sub_141AAC2F0(u64, u64, u64, u64);
u64 F_141B48700_sub_141AAC2F0(u64, u64, u64, u64);
u64 F_14238B170_sub_141AAC2F0(u64, u64, u64, u64);
u64 F_141A8F020_sub_141AAC430(u64, u64, u64, u64);
u64 F_141AAC4B0_sub_141AAC430(u64, u64, u64, u64);
u64 F_141A4F780_sub_141AADC60(u64, u64, u64, u64);
u64 F_141A71B50_sub_141AADC60(u64, u64, u64, u64);
u64 F_141A90860_sub_141AADC60(u64, u64, u64, u64);
u64 F_141A90BC0_sub_141AB1500(u64, u64, u64, u64);
u64 F_141AB14F1_sub_141AB1500(u64, u64, u64, u64);
u64 F_141B19440_sub_141AB1500(u64, u64, u64, u64);
u64 F_141A6E3B0_sub_141AB5F60(u64, u64, u64, u64);
u64 F_141AB5E86_sub_141AB5F60(u64, u64, u64, u64);
u64 F_17B8A2AB4_sub_141ABB5A0(u64, u64, u64, u64);

u64 sub_141A833E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) & (0x800ULL)));
    zf = ((u32)((((u32)(rbx)) & (0x800ULL))) == 0); sf = ((u32)((((u32)(rbx)) & (0x800ULL))) >> (31)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    cf = ((u32)((u32)(r10)) >> ((0xaULL) & 31)) & 1;
    if (!cf) goto L_141A833FB;
    { u8 _a = (u8)(*(u8*)(&g_rip_142BABA56)), _b = (u8)((u8)(r9)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    r9 = (r9 & ~0xFFULL) | (u8)(((!cf && !zf) ? 1 : 0));
    L_141A833FB:;
    rcx = (u64)((u64)(&g_rip_14282FF60));
    r8 = (u64)(u32)(*(u16*)(rcx + rax*8 + 4));
    rdx = (u64)(u32)(*(u16*)(rcx + rax*8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rsp + 0xb8)), _b = (u16)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rax = (u64)(u32)(*(u16*)(rsp + 0xb0));
    if (!zf) { rcx = (u64)(u32)((u32)(r8)); }
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(rax + rcx*2);
    rax = (u64)(u32)(r11 + rcx*2);
    *(u16*)(rsp + 0xa0) = (u16)((u32)(rax));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rbx)) & (u32)((u32)(rbx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (rax & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    rcx = (u64)(u32)(rax + r9*2);
    rcx = (u64)(u32)(((i32)((u32)(rcx)) * (i32)((u32)(r8))));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(rdx))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(rdx)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rcx)) * (i32)(0xeULL)));
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rdi))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rdi)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(rax*2 + 1);
    *(u16*)(rsp + 0xb0) = (u16)((u32)(rax));
    { u8 _r = (u8)((u8)(r10)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A83484;
    rbp = (u64)((u64)(&g_rip_143246658));
    rsi = (u64)((u64)(&g_rip_143246690));
    r12 = (u64)((u64)(&g_rip_143246668));
    r14 = (u64)((u64)(&g_rip_1432466A0));
    r13 = (u64)((u64)(&g_rip_143246678));
    r15 = (u64)((u64)(&g_rip_1432466B0));
    goto L_141A834E0;
    L_141A83484:;
    { u8 _r = (u8)((u8)(r10)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A834B6;
    rbp = (u64)((u64)(&g_rip_143246650));
    rsi = (u64)((u64)(&g_rip_143246688));
    r12 = (u64)((u64)(&g_rip_143246664));
    r14 = (u64)((u64)(&g_rip_14324669C));
    r13 = (u64)((u64)(&g_rip_143246674));
    r15 = (u64)((u64)(&g_rip_1432466AC));
    goto L_141A834E0;
    L_141A834B6:;
    rbp = (u64)((u64)(&g_rip_143246648));
    rsi = (u64)((u64)(&g_rip_143246680));
    r12 = (u64)((u64)(&g_rip_143246660));
    r14 = (u64)((u64)(&g_rip_143246698));
    r13 = (u64)((u64)(&g_rip_143246670));
    r15 = (u64)((u64)(&g_rip_1432466A8));
    L_141A834E0:;
    rdi = (u64)(*(u16*)(&g_rip_143246638));
    { u8 _r = (u8)((u8)(r10)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rax = (u64)(u32)(0x13ULL);
    rbx = (u64)(u32)(6ULL);
    if (!zf) { rbx = (u64)(u32)((u32)(rax)); }
    rax = F_141B0E280_sub_141A833E0(rcx, rdx, r8, r9);
    rcx = (u64)(u32)(*(u16*)(rsp + 0xb8));
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(*(u16*)(rsp + 0xb0));
    rcx = (u64)(rdi);
    rdx = (u64)(u32)(*(u16*)(rsp + 0xa0));
    if (zf) { r15 = (u64)(r13); }
    *(u16*)(rsp + 0x48) = (u16)(0ULL);
    if (zf) { r14 = (u64)(r12); }
    *(u16*)(rsp + 0x40) = (u16)((u32)(rbx));
    if (zf) { rsi = (u64)(rbp); }
    *(u8*)(rsp + 0x38) = (u8)(3ULL);
    r11 = (u64)(u32)(*(u16*)(r15));
    r10 = (u64)(u32)(*(u16*)(r14));
    r9 = (u64)(*(u16*)(rsi));
    *(u8*)(rsp + 0x30) = (u8)((u8)(rax));
    *(u16*)(rsp + 0x28) = (u16)((u32)(r11));
    *(u16*)(rsp + 0x20) = (u16)((u32)(r10));
    rax = F_1414FAD00_sub_141A833E0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rsp + 0x90));
    rdx = (u64)(rax);
    r8 = (u64)(*(u16*)(rcx));
    rbx = (u64)(*(u16*)(rsp + 0x98));
    rsp = (u64)(((rsp) + (0x50ULL)));
    zf = ((u64)(((rsp) + (0x50ULL))) == 0); sf = ((u64)(((rsp) + (0x50ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8 + 0x88)))(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A84266(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rdx = (u64)(u32)(*(u8*)(r9 + 1));
    rax = (u64)(u32)(*(u8*)(r11 + 2));
    r8 = (u64)(u32)(*(u8*)(r9));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(rcx))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(rcx))); cf = ((u32)((u32)(rax)) < (u32)((u32)(rcx))); sf = ((u32)((((u32)(rax)) - ((u32)(rcx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)(((i32)((u32)(rax)) * (i32)((u32)(r10))));
    rax = (u64)(u32)((((u32)(rax)) >> (8ULL)));
    zf = ((u32)((((u32)(rax)) >> (8ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + ((u8)(rcx))));
    zf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) == 0); sf = ((u8)((((u8)(rax)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141A84A60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rbp = (u64)(u32)(0xc1f1bfULL);
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rsp)); rsp = (u64)(u32)(_xt); }
    rax = (u64)(u32)((((u32)(rax)) ^ (0x9623f45ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x9623f45ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x9623f45ULL))) >> (31)) & 1; cf = 0; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x30));
    r10 = (u64)(rdx);
    r9 = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A84A89;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A84A89;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_141A84A8E;
    L_141A84A89:;
    rdx = (u64)(u32)(1ULL);
    L_141A84A8E:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { rax = (u64)(r8); }
    L_141A84A96:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A84AC3;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A84AC3;
    rcx = (u64)((long long)(short)(*(u16*)(r9 + 0x20)));
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)(*(u8*)(rax + 8)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A84AB6;
    rax = (u64)(*(u16*)(rcx + 8));
    goto L_141A84A96;
    L_141A84AB6:;
    rax = (u64)(*(u16*)(rax + 0x18));
    *(u16*)(r10) = (u16)(rax);
    rax = (u64)(u32)(1ULL);
    return rax;
    L_141A84AC3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
    return rax;
}

u64 sub_141A857B0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    r8 = (u64)(*(u16*)(rcx + 0x30));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(u32)((u32)(rdx));
    rbp = (u64)(rcx);
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A857D3;
    r9 = (u64)(u32)((u32)(rax));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A857D9;
    L_141A857D3:;
    r9 = (u64)(u32)(1ULL);
    L_141A857D9:;
    { u32 _r = (u32)((u32)(r9)) & (u32)((u32)(r9)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    if (zf) { rax = (u64)(r8); }
    L_141A857F0:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A85846;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A85846;
    rcx = (u64)((long long)(short)(*(u16*)(rbp + 0x20)));
    rdi = (u64)(*(u16*)(rcx + rax + 8));
    rcx = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)(*(u8*)(rcx + 8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A85846;
    rbx = (u64)(*(u16*)(rcx + 0x18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rcx + 0x48));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx + 0x58));
    rax = F_141A89EE0_sub_141A857B0(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8583A;
    { u8 _r = (u8)(*(u8*)(rax + 0x28)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8583F;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A85846;
    { u16 _r = (u16)(*(u16*)(rbx + 0x10)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A85846;
    L_141A8583A:;
    rax = (u64)(rdi);
    goto L_141A857F0;
    L_141A8583F:;
    rax = (u64)(u32)(1ULL);
    goto L_141A85848;
    L_141A85846:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141A85848:;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A86480(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x1b9ULL)));
    zf = ((u32)((((u32)(rax)) + (0x1b9ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x1b9ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x48ULL)));
    zf = ((u8)((((u8)(rax)) & (0x48ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x48ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x50) = (u16)(rbp);
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    if (zf) { r8 = (u64)(rax); }
    *(u16*)(rsp + 0x20) = (u16)(rdi);
    L_141A864A0:;
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A865DD;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A865DD;
    rbx = (u64)(*(u16*)(r8 + 8));
    rax = (u64)((long long)(short)(*(u16*)(r14 + 0x20)));
    { u8 _r = (u8)(*(u8*)(rbx + 8)) & (u8)(0x20ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rsi = (u64)(*(u16*)(rax + r8 + 8));
    if (zf) goto L_141A864F0;
    rdi = (u64)(*(u16*)(rbx + 0x18));
    { u16 _r = (u16)(*(u16*)(rdi + 0x10)) & (u16)(0x200ULL); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A864F0;
    rbp = (u64)(*(u16*)(rdi + 0x58));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(*(u16*)(rbx + 0x48));
    rcx = (u64)(rbp);
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A89EE0_sub_141A86480(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A864F5;
    L_141A864F0:;
    r8 = (u64)(rsi);
    goto L_141A864A0;
    L_141A864F5:;
    rsi = (u64)((u64)(&g_rip_1425E1615));
    *(u16*)(r15) = (u16)(rsi);
    rdx = (u64)(u32)(*(u16*)(rax + 0x2c));
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) >> (7ULL)));
    zf = ((u32)((((u32)(rax)) >> (7ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (7ULL))) >> (31)) & 1; cf = 0; of = 0;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A86539;
    { u8 _r = (u8)((u8)(rdx)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!sf) goto L_141A86515;
    rax = (u64)(u32)(*(u16*)(rcx + 0x24));
    goto L_141A8651A;
    L_141A86515:;
    rax = (u64)(u32)(0xffffULL);
    L_141A8651A:;
    rcx = (u64)(*(u16*)(rcx + 0x18));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)((u16)(rax));
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = F_141A89EE0_sub_141A86480(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141A84AD0_sub_141A86480(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rax));
    goto L_141A8653D;
    L_141A86539:;
    r9 = (u64)(u32)(*(u16*)(rcx + 0x34));
    L_141A8653D:;
    rax = (u64)(*(u16*)(rbp + 0x1e8));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(*(u16*)(rdi + 0x170));
    rdx = (u64)(u32)(*(u16*)(rax + 0x20));
    rax = F_141B27DC0_sub_141A86480(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A865D6;
    rax = (u64)((long long)(short)(*(u16*)(rax)));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A86579;
    { u8 _a = (u8)(*(u8*)(rcx + rax)), _b = (u8)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdx = (u64)(rcx + rax);
    if (zf) goto L_141A86579;
    *(u16*)(r15) = (u16)(rdx);
    rax = (u64)(u32)(1ULL);
    goto L_141A865DF;
    L_141A86579:;
    rbx = (u64)(rcx + 4);
    rcx = (u64)(rbx);
    rax = F_14099C830_sub_141A86480(rcx, rdx, r8, r9);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A86597;
    rcx = (u64)(rbx);
    rax = F_14099C830_sub_141A86480(rcx, rdx, r8, r9);
    rax = (u64)(u32)((u16)(rax));
    goto L_141A865A4;
    L_141A86597:;
    rcx = (u64)(*(u16*)(r14 + 0x18));
    rdx = (u64)(r14 + 0x74);
    rax = F_141AB43E0_sub_141A86480(rcx, rdx, r8, r9);
    L_141A865A4:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A865D6;
    r9 = (u64)(rsp + 0x40);
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)(u32)((u32)(rax));
    rcx = (u64)((u64)(&g_rip_142D16140));
    rax = F_1408634B0_sub_141A86480(rcx, rdx, r8, r9);
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A865D6;
    rcx = (u64)((long long)(short)(*(u16*)(rax + 4)));
    rax = (u64)(((rax) + (4ULL)));
    zf = ((u64)(((rax) + (4ULL))) == 0); sf = ((u64)(((rax) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A865D3;
    rsi = (u64)(rax + rcx);
    L_141A865D3:;
    *(u16*)(r15) = (u16)(rsi);
    L_141A865D6:;
    rax = (u64)(u32)(1ULL);
    goto L_141A865DF;
    L_141A865DD:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141A865DF:;
    rdi = (u64)(*(u16*)(rsp + 0x20));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A88240(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(rcx)) - (cf ? 1 : 0)));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffeULL);
    rdi = (u64)(rdx);
    rcx = (u64)(((rcx) + (0x360ULL)));
    zf = ((u64)(((rcx) + (0x360ULL))) == 0); sf = ((u64)(((rcx) + (0x360ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(r9 + 8);
    rax = F_14020ACA0_sub_141A88240(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rbx = (u64)(rax);
    rax = F_141B04820_sub_141A88240(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rax = (u64)((u64)(&g_rip_1428300E8));
    rcx = (u64)(rbx);
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rsi);
    *(u16*)(rbx + 0x20) = (u16)(rsi);
    *(u16*)(rbx + 0x28) = (u16)(rsi);
    *(u16*)(rbx + 0x30) = (u16)(rsi);
    *(u16*)(rbx + 0x38) = (u16)(rsi);
    *(u16*)(rbx + 0x40) = (u16)(rsi);
    *(u16*)(rbx + 0x48) = (u16)((u32)(rsi));
    *(u16*)(rbx + 0x9c) = (u16)(rsi);
    *(u16*)(rbx + 0xa4) = (u16)(rsi);
    *(u16*)(rbx + 0xac) = (u16)(rsi);
    *(u16*)(rbx + 0xb8) = (u16)(rsi);
    *(u16*)(rbx + 0xc0) = (u16)(rsi);
    *(u16*)(rbx + 0xc8) = (u16)(rsi);
    rax = F_141A8B100_sub_141A88240(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rdi)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141A88620(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = F_14026CF60_sub_141A88620(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_141A88490_sub_141A88620(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14026FD80_sub_141A88620(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A88685;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A88665;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A88665;
    rax = (u64)(u32)(rbx + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141A8866C;
    L_141A88665:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141A8866C:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_141A88685:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp = (u64)(u32)((((u32)(rsp)) - (*(u16*)(rdx + 0x7e)) - (cf ? 1 : 0)));
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428300E8));
    rbx = (u64)(rcx);
    *(u16*)(rcx) = (u16)(rax);
    rax = F_141A88D90_sub_141A88620(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(&g_rip_143248258));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A886B9;
    rcx = (u64)(rbx);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(rax))(rcx, rdx, r8, r9);
    L_141A886B9:;
    rcx = (u64)(rbx + 0x18);
    rax = F_141A88560_sub_141A88620(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B04840_sub_141A88620(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A8A510(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(r8 + 0x90));
    rcx = (u64)(r10 + r10*2);
    { u8 _r = (u8)(*(u8*)(rax + rcx*8 + 0x16)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    rdx = (u64)(rax + rcx*8);
    if (zf) goto L_141A8A52C;
    rax = (u64)(u32)(*(u16*)(rdx + 0xa));
    goto L_141A8A530;
    L_141A8A52C:;
    rax = (u64)(u32)(*(u8*)(rdx + 0x17));
    L_141A8A530:;
    rax = (u64)(u32)((u16)(rax));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(r9 + 0x350)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141A8A541;
    rax = (u64)(u32)(0xffffffffULL);
    L_141A8A541:;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) ^ (0x45d594c1ULL)));
    zf = ((u32)((((u32)(rax)) ^ (0x45d594c1ULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0x45d594c1ULL))) >> (31)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)(*(u8*)(0x48b9af136f5a9224));
    *(u16*)(rsp + 8) = (u16)((u32)(rbx));
    { u8 _r = (u8)(*(u8*)(rcx + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r10 = (u64)(rdx);
    rbx = (u64)(rcx);
    if (!zf) goto L_141A8A569;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    goto L_141A8A590;
    L_141A8A569:;
    rax = (u64)(*(u16*)(rbx + 0x70));
    rcx = (u64)(u32)((u32)(r8));
    r9 = (u64)(*(u16*)(rax + rcx*8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A8A581;
    r8 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r9 = (u64)(u32)((u32)(r8));
    goto L_141A8A590;
    L_141A8A581:;
    { u8 _r = (u8)(*(u8*)(r9 + 0x10)) & (u8)(0x40ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    r8 = (u64)(u32)(0ULL);
    if (zf) { r9 = (u64)(r8); }
    L_141A8A590:;
    rax = (u64)(u32)(*(u16*)(r9 + 0x10));
    *(u16*)(rdx) = (u16)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) & (0x40ULL)));
    zf = ((u32)((((u32)(rax)) & (0x40ULL))) == 0); sf = ((u32)((((u32)(rax)) & (0x40ULL))) >> (31)) & 1; cf = 0; of = 0;
    if (zf) goto L_141A8A5F8;
    r11 = (u64)(u32)(*(u16*)(r9 + 0x19c));
    rdx = (u64)(*(u16*)(r9 + 0x90));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8A5F8;
    rdx = (u64)(((rdx) + (0x16ULL)));
    zf = ((u64)(((rdx) + (0x16ULL))) == 0); sf = ((u64)(((rdx) + (0x16ULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141A8A5B3:;
    { u16 _a = (u16)(*(u16*)(rdx - 6)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141A8A5EC;
    { u8 _r = (u8)(*(u8*)(rdx)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8A5C5;
    rax = (u64)(u32)(*(u16*)(rdx - 0xc));
    goto L_141A8A5C9;
    L_141A8A5C5:;
    rax = (u64)(u32)(*(u8*)(rdx + 1));
    L_141A8A5C9:;
    rcx = (u64)(u32)((u16)(rax));
    rax = (u64)(*(u16*)(rbx + 0x2b0));
    rcx = (u64)(((rcx) << (6ULL)));
    zf = ((u64)(((rcx) << (6ULL))) == 0); sf = ((u64)(((rcx) << (6ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u16 _a = (u16)(*(u16*)(rcx + rax + 4)), _b = (u16)(0x10ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141A8A5EC;
    rcx = (u64)(u32)(*(u16*)(r10));
    rax = (u64)(u32)(rcx + 1);
    *(u16*)(r10) = (u16)((u32)(rax));
    *(u16*)(r10 + rcx*4 + 4) = (u16)((u32)(r8));
    L_141A8A5EC:;
    r8 = (u64)(u32)(((u32)(r8)) + 1); zf = ((u32)((u32)(r8)) == 0);
    rdx = (u64)(((rdx) + (0x18ULL)));
    zf = ((u64)(((rdx) + (0x18ULL))) == 0); sf = ((u64)(((rdx) + (0x18ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r8)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141A8A5B3;
    L_141A8A5F8:;
    rbx = (u64)(*(u16*)(rsp + 8));
    return rax;
    return rax;
}

u64 sub_141A8BB50(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    r14 = (u64)(u32)(*(u16*)(rsi + 0x308));
    r15 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) { r15 = (u64)(rcx); }
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u8 _r = (u8)(*(u8*)(rsi + 0x358)) & (u8)(8ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8BB82;
    rax = (u64)(*(u16*)(rsi + 0x1e8));
    rax = (u64)(u32)(*(u8*)(rax + 0x3e));
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8BB80;
    rax = (rax & ~0xFFULL) | (u8)(((u8)(rax)) - 1); zf = ((u8)((u8)(rax)) == 0);
    goto L_141A8BB82;
    L_141A8BB80:;
    rax = (rax & ~0xFFULL) | (u8)(2ULL);
    L_141A8BB82:;
    rsi = (u64)(((rsi) + (0x70ULL)));
    zf = ((u64)(((rsi) + (0x70ULL))) == 0); sf = ((u64)(((rsi) + (0x70ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(u32)((u8)(rax));
    rbp = (u64)((rbp) + 1); zf = ((u64)(rbp) == 0);
    L_141A8BB90:;
    { u32 _r = (u32)((u32)(r14)) & (u32)((u32)(r14)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8BBBB;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(r14);
    L_141A8BBA0:;
    rax = (u64)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rbx + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8BBB1;
    rax = F_141B24340_sub_141A8BB50(rcx, rdx, r8, r9);
    L_141A8BBB1:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141A8BBA0;
    L_141A8BBBB:;
    rsi = (u64)(((rsi) + (8ULL)));
    zf = ((u64)(((rsi) + (8ULL))) == 0); sf = ((u64)(((rsi) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbp = (u64)(((rbp) - (1ULL)));
    zf = ((u64)(rbp) == (u64)(1ULL)); cf = ((u64)(rbp) < (u64)(1ULL)); sf = ((u64)(((rbp) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141A8BB90;
    rsi = (u64)(r15);
    return F_141A8BB20_sub_141A8BB50(rcx, rdx, r8, r9);
    r15 = (u64)(*(u16*)(rsp + 0x40));
    rbx = (u64)(*(u16*)(rsp + 0x48));
    rbp = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
}

u64 sub_141A8E080(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsi = (u64)(rcx);
    { u16 _a = (u16)(*(u16*)(rcx + 0x350)), _b = (u16)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((cf || zf)) goto L_141A8E0E4;
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    L_141A8E0A1:;
    rax = (u64)(u32)((u32)(rbp));
    rdi = (u64)(u32)(6ULL);
    rbx = (u64)(((long long)(rax) * (long long)(0x38ULL)));
    L_141A8E0B0:;
    rax = (u64)(*(u16*)(rsi + 0x2c0));
    rcx = (u64)(*(u16*)(rax + rbx + 8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8E0C6;
    rax = F_1414C35A0_sub_141A8E080(rcx, rdx, r8, r9);
    L_141A8E0C6:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141A8E0B0;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)(*(u16*)(rsi + 0x350)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141A8E0A1;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    L_141A8E0E4:;
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A8EF83(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    return rax;
    *(u16*)(rsi) = (u16)(((*(u16*)(rsi)) ^ (0xe0416b7fULL)));
    zf = ((u16)(((*(u16*)(rsi)) ^ (0xe0416b7fULL))) == 0); sf = ((u16)(((*(u16*)(rsi)) ^ (0xe0416b7fULL))) >> (15)) & 1; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(((*(u16*)(rbx)) << ((u8)(rcx))));
    zf = ((u16)(((*(u16*)(rbx)) << ((u8)(rcx)))) == 0); sf = ((u16)(((*(u16*)(rbx)) << ((u8)(rcx)))) >> (15)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141A8F5E0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rsi + rax*2 + 0x48) = (u8)(((*(u8*)(rsi + rax*2 + 0x48)) << (0x89ULL)));
    zf = ((u8)(((*(u8*)(rsi + rax*2 + 0x48)) << (0x89ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rax*2 + 0x48)) << (0x89ULL))) >> (7)) & 1; cf = 0; of = 0;
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x30ULL)));
    zf = ((u8)((((u8)(rax)) & (0x30ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x30ULL))) >> (7)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rdi);
    rdi = (u64)(u32)((u32)(rax));
    L_141A8F600:;
    rax = (u64)(*(u16*)(rsi + 0x180));
    rcx = (u64)(*(u16*)(rbx + rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A8F615;
    rax = F_141B27D00_sub_141A8F5E0(rcx, rdx, r8, r9);
    L_141A8F615:;
    rbx = (u64)(((rbx) + (8ULL)));
    zf = ((u64)(((rbx) + (8ULL))) == 0); sf = ((u64)(((rbx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(((rdi) - (1ULL)));
    zf = ((u64)(rdi) == (u64)(1ULL)); cf = ((u64)(rdi) < (u64)(1ULL)); sf = ((u64)(((rdi) - (1ULL))) >> (63)) & 1; of = 0;
    if (!zf) goto L_141A8F600;
    rdi = (u64)(*(u16*)(rsp + 0x38));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A8F810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rbp - 0x7b) = (u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rbp - 0x7b)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rsi + rcx + 0x41) = (u8)(((*(u8*)(rsi + rcx + 0x41)) << (0xf7ULL)));
    zf = ((u8)(((*(u8*)(rsi + rcx + 0x41)) << (0xf7ULL))) == 0); sf = ((u8)(((*(u8*)(rsi + rcx + 0x41)) << (0xf7ULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rbx + 0 - 0x30) = (u8)((((u8)(*(u8*)(rbx + 0 - 0x30)) << (((u8)(rcx)) & 7)) | ((u8)(*(u8*)(rbx + 0 - 0x30)) >> ((8 - (((u8)(rcx)) & 7)) & 7))));
    *(u16*)(rcx + 0x1c8) = (u16)((u32)(r10));
    return rax;
    rax = (u64)(u32)((((u32)(rax)) | ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rcx + 0x1c8) = (u16)((u32)(rax));
    return rax;
    return rax;
}

u64 sub_141A90A79(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + 0x140) = (u8)(((*(u8*)(rcx + 0x140)) + ((u8)(rax)) + (cf ? 1 : 0)));
    return rax;
}

u64 sub_141A91820(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rdi) = (u8)(((*(u8*)(rdi)) ^ ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rdi)) ^ ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rbx + 0x160) = (u16)(((*(u16*)(rbx + 0x160)) + ((u32)(rcx)) + (cf ? 1 : 0)));
    rsp = (u64)(((rsp) + (0x60ULL)));
    zf = ((u64)(((rsp) + (0x60ULL))) == 0); sf = ((u64)(((rsp) + (0x60ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A91840_sub_141A91820(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A92E40(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u64*)rsp); rsp += 8;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    r13 = (u64)(*(u64*)rsp); rsp += 8;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) + (0xe7ULL) + (cf ? 1 : 0)));
    rcx = (u64)(*(u64*)rsp); rsp += 8;
    *(u16*)(0x20ec83485340da56) = (u16)((u32)(rax));
    rbx = (u64)(rcx);
    rcx = (u64)(((rcx) + (0xa030ULL)));
    zf = ((u64)(((rcx) + (0xa030ULL))) == 0); sf = ((u64)(((rcx) + (0xa030ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = F_1403E1E00_sub_141A92E40(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A92EA7;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A92E89;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A92E89;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141A92E90;
    L_141A92E89:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141A92E90:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(*(u16*)(rbx));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx) = (u16)(rax);
    *(u16*)(rbx + 8) = (u16)(rax);
    L_141A92EA7:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A92FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x10) = (u16)(rbx);
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)(*(u16*)(rcx + 0x38));
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r10 = (u64)(u32)(1ULL);
    rdi = (u64)(rcx);
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A92FFA;
    rcx = (u64)(u32)((u32)(rbp));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A92FFD;
    L_141A92FFA:;
    rcx = (u64)(u32)((u32)(r10));
    L_141A92FFD:;
    { u32 _r = (u32)((u32)(rcx)) & (u32)((u32)(rcx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rdx = (u64)(rbp);
    if (zf) { rdx = (u64)(rax); }
    L_141A93006:;
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A93072;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A93072;
    r9 = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rdi + 0x18) = (u16)((*(u16*)(rdi + 0x18)) - 1); zf = ((u16)(*(u16*)(rdi + 0x18)) == 0);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    r8 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A93056;
    rcx = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A9303D;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A9303D;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rax = (u64)(long long)(i32)rax;
    rcx = (u64)(((rcx) + (rax)));
    zf = ((u64)(((rcx) + (rax))) == 0); sf = ((u64)(((rcx) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141A93041;
    L_141A9303D:;
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141A93041:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(rbp);
    *(u16*)(rdx + 8) = (u16)(rbp);
    L_141A93056:;
    rcx = (u64)(*(u16*)(rdi + 8));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rdx);
    *(u16*)(rdi + 8) = (u16)(rdx);
    rdx = (u64)(r9);
    goto L_141A93006;
    L_141A93072:;
    rax = (u64)(*(u16*)(rdi + 0x10));
    { u8 _r = (u8)((u8)(r10)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A93083;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A93083;
    r10 = (u64)(u32)((u32)(rbp));
    L_141A93083:;
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rsi);
    rbx = (u64)(rbp);
    if (zf) { rbx = (u64)(rax); }
    L_141A93092:;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A93107;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A93107;
    rsi = (u64)(*(u16*)(rbx + 8));
    rcx = (u64)(rbx + 0xa030);
    rax = F_1403E1E00_sub_141A92FD0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A930EC;
    rdx = (u64)(*(u16*)(rbx + 8));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A930D0;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A930D0;
    rax = (u64)(u32)((u32)(rbx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141A930D7;
    L_141A930D0:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141A930D7:;
    *(u16*)(rcx) = (u16)(r8);
    rcx = (u64)(*(u16*)(rbx));
    rax = (u64)(*(u16*)(rbx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rbx) = (u16)(rbp);
    *(u16*)(rbx + 8) = (u16)(rbp);
    L_141A930EC:;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3CC20));
    rcx = (u64)(rbx);
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141A92FD0(rcx, rdx, r8, r9);
    rbx = (u64)(rsi);
    goto L_141A93092;
    L_141A93107:;
    rcx = (u64)(rdi + 0x28);
    rax = F_140255BC0_sub_141A92FD0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140255BC0_sub_141A92FD0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141A93FC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x40ULL)));
    zf = ((u64)(rsp) == (u64)(0x40ULL)); cf = ((u64)(rsp) < (u64)(0x40ULL)); sf = ((u64)(((rsp) - (0x40ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rcx);
    rax = F_14089DE10_sub_141A93FC0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rax + 0x140));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A94185;
    rdx = (u64)(u32)(*(u16*)(r8 + 0x40));
    rax = (u64)(rbx);
    rdx = (u64)(u32)(((i32)((u32)(rdx)) * (i32)(*(u16*)(r8 + 0x30))));
    rax = (u64)(((rax) - (*(u16*)(r8 + 8))));
    zf = ((u64)(rax) == (u64)(*(u16*)(r8 + 8))); cf = ((u64)(rax) < (u64)(*(u16*)(r8 + 8))); sf = ((u64)(((rax) - (*(u16*)(r8 + 8)))) >> (63)) & 1; of = 0;
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141A94185;
    *(u16*)(rsp + 0x58) = (u16)(rsi);
    rax = F_14089DE10_sub_141A93FC0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rax + 0x10));
    rcx = (u64)(u32)(*(u16*)(rsi + 0x80));
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141A9414A;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141A940D0;
    rcx = (u64)(u32)((((u32)(rcx)) - (1ULL)));
    zf = ((u32)((u32)(rcx)) == (u32)(1ULL)); cf = ((u32)((u32)(rcx)) < (u32)(1ULL)); sf = ((u32)((((u32)(rcx)) - (1ULL))) >> (31)) & 1; of = 0;
    if (zf) goto L_141A94083;
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)(2ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141A94034;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141A94034:;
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
    L_141A94083:;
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
    rax = F_14089DE10_sub_141A93FC0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rdx = (u64)(u32)((u32)(rbx));
    rax = (u64)(*(u16*)(rax + 0x28));
    rcx = (u64)(*(u16*)(rax + 0x78));
    rax = (u64)(u32)(*(u16*)(rcx + rdx*4));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141A940D0:;
    *(u16*)(rsp + 0x60) = (u16)(rdi);
    rax = F_14089DE10_sub_141A93FC0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rax);
    rax = F_140863340_sub_141A93FC0(rcx, rdx, r8, r9);
    rbx = (u64)(u32)((u32)(rax));
    rax = F_14089DE10_sub_141A93FC0(rcx, rdx, r8, r9);
    r8 = (u64)(rsp + 0x50);
    *(u16*)(rsp + 0x50) = (u16)((u32)(rbx));
    rdx = (u64)(rsp + 0x20);
    rdi = (u64)(*(u16*)(rax + 0x58));
    rcx = (u64)(rdi + 0xc8);
    rax = F_14022D4A0_sub_141A93FC0(rcx, rdx, r8, r9);
    rax = (u64)(*(u16*)(rdi + 0xd0));
    rcx = (u64)(*(u16*)(rdi + 0xc8));
    rdi = (u64)(*(u16*)(rsp + 0x60));
    rdx = (u64)(rax + rcx*8);
    rax = (u64)(*(u16*)(rsp + 0x28));
    { u64 _a = (u64)(rax), _b = (u64)(rdx), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141A9413C;
    rax = (u64)(u32)(*(u16*)(rsi + 0x84));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141A9413C:;
    rax = (u64)(u32)(*(u16*)(rax + 4));
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141A9414A:;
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
    L_141A94185:;
    rax = F_14089DE10_sub_141A93FC0(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(rax + 8));
    rax = (u64)(*(u16*)(rcx + 0x20));
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    rax = (u64)(u32)(*(u16*)(rcx + rbx));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A9592E(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u8)(rdx)); rdx = (rdx & ~0xFFULL) | (u8)(*(u8*)(rcx + rax)); *(u8*)(rcx + rax) = (u8)(_xt); }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u16*)(rsp + 0x58));
    rsp = (u64)(((rsp) + (0x40ULL)));
    zf = ((u64)(((rsp) + (0x40ULL))) == 0); sf = ((u64)(((rsp) + (0x40ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141A9FF00(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u8*)(&g_rip_142C3C9F8));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141A9FF26;
    L_141A9FF10:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141A9FF10;
    L_141A9FF26:;
    rcx = (u64)(rdx*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(r14));
    rdx = (u64)(u32)(0xbULL);
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    r8 = (u64)((u64)(&g_rip_142C3C9F8));
    rax = F_14020ACA0_sub_141A9FF00(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(rbx + 0x38));
    rdi = (u64)(rax);
    rcx = (u64)(*(u16*)(rbx + 0x40));
    return rax;
}

u64 sub_141AA056F(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx + rcx*4 + 0x43) = (u8)(((*(u8*)(rcx + rcx*4 + 0x43)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x43)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx + rcx*4 + 0x43)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0xccULL)));
    zf = ((u8)((((u8)(rax)) ^ (0xccULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0xccULL))) >> (7)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(*(u16*)(rdi + 8));
    rdx = (u64)(u32)((u32)(rsi));
    r10 = (u64)(u32)(*(u16*)(rdi + 0xc));
    return rax;
}

u64 sub_141AA1AC0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x1cULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!cf) { r8 = (u64)(u32)((u32)(rax)); }
    rax = (u64)((long long)(i32)((u32)(r11)));
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(r9))));
    zf = ((u32)((((u32)(r8)) + ((u32)(r9)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rdx = (u64)(u32)(*(u16*)(rax + r15));
    rdx = (u64)(u32)((((u32)((u32)(rdx)) << ((2ULL) & 31)) | ((u32)((u32)(rdx)) >> ((32 - ((2ULL) & 31)) & 31))));
    rax = (u64)((long long)(i32)((u32)(r10)));
    rcx = (u64)(u32)(*(u16*)(rax + r15));
    rax = (u64)((long long)(i32)((u32)(rbx)));
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(r11))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(r11)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(r11)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((3ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((3ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + r15));
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(r10))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)((long long)(i32)((u32)(r8)));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) << ((1ULL) & 31)) | ((u32)((u32)(rcx)) >> ((32 - ((1ULL) & 31)) & 31))));
    rdx = (u64)(u32)((((u32)(rdx)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rdx)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) << (8ULL)));
    zf = ((u32)((((u32)(rbx)) << (8ULL))) == 0); sf = ((u32)((((u32)(rbx)) << (8ULL))) >> (31)) & 1; cf = 0; of = 0;
    rbx = (u64)(u32)((((u32)(rbx)) | ((u32)(r8))));
    zf = ((u32)((((u32)(rbx)) | ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rbx)) | ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rsi);
    rdx = (u64)(u32)((((u32)(rdx)) ^ (*(u16*)(rax + r15))));
    zf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rax + r15)))) == 0); sf = ((u32)((((u32)(rdx)) ^ (*(u16*)(rax + r15)))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_141AA332A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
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
    return rax;
}

u64 sub_141AA372D(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u64 _xt = (u64)((u32)(rax)); rax = (u64)(u32)((u32)(rbp)); rbp = (u64)(u32)(_xt); }
    *(u16*)(rcx) = (u16)(((*(u16*)(rcx)) - ((u32)(rax)) - (cf ? 1 : 0)));
    *(u16*)(&g_rip_143246790) = (u16)(r8);
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AA3756;
    L_141AA3740:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AA3740;
    L_141AA3756:;
    rcx = (u64)(r10*8);
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    r8 = (u64)((u64)(&g_rip_142C3CD20));
    *(u16*)(rsp + 0x20) = (u16)(0xfffffffaULL);
    rdx = (u64)(u32)(0xbULL);
    rax = F_14020ACA0_sub_141AA372D(rcx, rdx, r8, r9);
    r10 = (u64)(*(u16*)(&g_rip_143246780));
    rdi = (u64)(rax);
    rdx = (u64)(rax);
    rax = (u64)(*(u16*)(&g_rip_143246788));
    r9 = (u64)(r10 + rax*8);
    { u64 _a = (u64)(r10), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) goto L_141AA37C1;
    L_141AA37A0:;
    rcx = (u64)(*(u16*)(r10));
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rdx) = (u16)(rcx);
    rdx = (u64)(rdx + 8);
    { u64 _a = (u64)(r10), _b = (u64)(r9), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!zf) goto L_141AA37A0;
    rax = (u64)(*(u16*)(&g_rip_143246788));
    r10 = (u64)(*(u16*)(&g_rip_143246780));
    L_141AA37C1:;
    rcx = (u64)(*(u16*)(&g_rip_143246790));
    cf = ((u64)(rcx) >> ((0x3fULL) & 63)) & 1;
    if (cf) goto L_141AA37F3;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3CD20));
    rcx = (u64)(r10);
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141AA372D(rcx, rdx, r8, r9);
    rcx = (u64)(*(u16*)(&g_rip_143246790));
    rax = (u64)(*(u16*)(&g_rip_143246788));
    L_141AA37F3:;
    rcx = (u64)(((rcx) & (r15)));
    zf = ((u64)(((rcx) & (r15))) == 0); sf = ((u64)(((rcx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(&g_rip_143246780) = (u16)(rdi);
    *(u16*)(&g_rip_143246790) = (u16)(rcx);
    { u64 _a = (u64)(rsi), _b = (u64)(rax), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (!cf) goto L_141AA380F;
    rcx = (u64)(*(u16*)(rdi + rsi*8));
    goto L_141AA3812;
    L_141AA380F:;
    rcx = (u64)(rbx);
    L_141AA3812:;
    *(u16*)(rdi + rax*8) = (u16)(rcx);
    rax = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x58));
    *(u16*)(&g_rip_143246788) = (u16)((*(u16*)(&g_rip_143246788)) + 1); zf = ((u16)(*(u16*)(&g_rip_143246788)) == 0);
    return rax;
}

u64 sub_141AA95A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rsi = (u64)(u32)(*(u16*)(rsp + 0x40));
    rbp = (u64)(*(u16*)(rsp + 0x38));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AA95C5;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3D010));
    r8 = (u64)(u32)(r9 - 2);
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return F_14020AD90_sub_141AA95A0(rcx, rdx, r8, r9);
    L_141AA95C5:;
    rsp = (u64)(((rsp) + (0x28ULL)));
    zf = ((u64)(((rsp) + (0x28ULL))) == 0); sf = ((u64)(((rsp) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
    rsp = (u64)(u32)(0x69ed525fULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (*(u8*)(rax + 0x53)) - (cf ? 1 : 0)));
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428306B8));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = F_14026CF60_sub_141AA95A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_141AA9430_sub_141AA95A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14026FD80_sub_141AA95A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AA9645;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AA9625;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AA9625;
    rax = (u64)(u32)(rbx + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AA962C;
    L_141AA9625:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AA962C:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_141AA9645:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rsp -= 8; *(u64*)rsp = (u64)(0x38d2f7eULL);
    rsp -= 8; *(u64*)rsp = (u64)(rbx);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rax = (u64)((u64)(&g_rip_1428307D8));
    rdx = (u64)(u32)(1ULL);
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    rax = F_14026CF60_sub_141AA95A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x28);
    rax = F_141AA9500_sub_141AA95A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 8);
    rax = F_14026FD80_sub_141AA95A0(rcx, rdx, r8, r9);
    r8 = (u64)(*(u16*)(rbx + 0x10));
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AA96C5;
    rdx = (u64)(*(u16*)(rbx + 0x18));
    { u8 _r = (u8)((u8)(rdx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AA96A5;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AA96A5;
    rax = (u64)(u32)(rbx + 0x10);
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r8 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r8 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r8 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r8 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (rdx)));
    zf = ((u64)(((rcx) + (rdx))) == 0); sf = ((u64)(((rcx) + (rdx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AA96AC;
    L_141AA96A5:;
    rcx = (u64)(rdx);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AA96AC:;
    *(u16*)(rcx) = (u16)(r8);
    rax = (u64)(*(u16*)(rbx + 0x18));
    rcx = (u64)(*(u16*)(rbx + 0x10));
    *(u16*)(rcx + 8) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rbx + 0x10) = (u16)(rax);
    *(u16*)(rbx + 0x18) = (u16)(rax);
    L_141AA96C5:;
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)((((u32)(rax)) + (0xdc38129aULL) + (cf ? 1 : 0)));
    *(u16*)(rsp + 8) = (u16)(rbx);
    *(u16*)(rsp + 0x10) = (u16)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rsi = (u64)(*(u16*)(rcx + 0x558));
    rax = (u64)((u64)(&g_rip_1428307F8));
    rdi = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rcx) = (u16)(rax);
    rbx = (u64)(rcx);
    { u64 _r = (u64)(rsi) & (u64)(rsi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AA971B;
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141AA9700:;
    rax = (u64)(*(u16*)(rbx + 0x550));
    rdx = (rdx & ~0xFFULL) | (u8)(1ULL);
    rcx = (u64)(rax + rcx*8);
    rax = F_1414C5480_sub_141AA95A0(rcx, rdx, r8, r9);
    rdi = (u64)(u32)(((u32)(rdi)) + 1); zf = ((u32)((u32)(rdi)) == 0);
    rcx = (u64)(u32)((u32)(rdi));
    { u64 _a = (u64)(rcx), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) goto L_141AA9700;
    L_141AA971B:;
    rcx = (u64)(rbx + 0x5a8);
    rax = F_141B469C0_sub_141AA95A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x5a0)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141AA9756;
    rcx = (u64)(*(u16*)(rbx + 0x590));
    rdx = (u64)((u64)(&g_rip_142C2B9D0));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141AA95A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x590) = (u16)(0ULL);
    L_141AA9756:;
    rcx = (u64)(rbx + 0x568);
    rax = F_1401FE120_sub_141AA95A0(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x560)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if ((sf != of)) goto L_141AA9791;
    rcx = (u64)(*(u16*)(rbx + 0x550));
    rdx = (u64)((u64)(&g_rip_142BE4C50));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    r8 = (u64)(u32)(r9 - 6);
    rax = F_14020AD90_sub_141AA95A0(rcx, rdx, r8, r9);
    *(u16*)(rbx + 0x550) = (u16)(0ULL);
    L_141AA9791:;
    rcx = (u64)(*(u16*)(rbx + 0x3b8));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AA97B0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdx = (u64)((u64)(&g_rip_142C3D070));
    r8 = (u64)(u32)(r9 - 2);
    rax = F_14020AD90_sub_141AA95A0(rcx, rdx, r8, r9);
    L_141AA97B0:;
    rcx = (u64)(rbx + 0x38);
    rax = F_140255CA0_sub_141AA95A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx + 0x20);
    rax = F_140255CA0_sub_141AA95A0(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsi = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141B04840_sub_141AA95A0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AAC2F0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141AAC2F3:;
    rcx = (u64)(*(u16*)(r10));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AAC300;
    { u16 _a = (u16)(*(u16*)(rcx + 0x7c)), _b = (u16)((u32)(rsi)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141AAC336;
    L_141AAC300:;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    r10 = (u64)(((r10) + (8ULL)));
    zf = ((u64)(((r10) + (8ULL))) == 0); sf = ((u64)(((r10) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r9)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141AAC2F3;
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141AAC310:;
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(0ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) goto L_141AAC349;
    rbx = (u64)(u32)(((u32)(rbx)) + 1); zf = ((u32)((u32)(rbx)) == 0);
    r8 = (u64)(((r8) + (8ULL)));
    zf = ((u64)(((r8) + (8ULL))) == 0); sf = ((u64)(((r8) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)(0x18ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_141AAC310;
    L_141AAC321:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141AAC323:;
    rdi = (u64)(*(u16*)(rsp + 0x58));
    rbx = (u64)(*(u16*)(rsp + 0x50));
    rsp = (u64)(((rsp) + (0x30ULL)));
    zf = ((u64)(((rsp) + (0x30ULL))) == 0); sf = ((u64)(((rsp) + (0x30ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    rbp = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141AAC336:;
    *(u16*)(rcx + 0xc) = (u16)((*(u16*)(rcx + 0xc)) + 1); zf = ((u16)(*(u16*)(rcx + 0xc)) == 0);
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BC44A8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_141AAC323;
    L_141AAC349:;
    { u32 _a = (u32)((u32)(rbx)), _b = (u32)((u64)(long long)(-1LL)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (zf) goto L_141AAC321;
    r9 = (u64)(u32)(0x811c9dc5ULL);
    rcx = (u64)((u64)(&g_rip_142830881));
    rax = (u64)(u32)(0x44ULL);
    L_141AAC360:;
    rax = (u64)(u32)((((u32)(rax)) ^ ((u32)(r9))));
    zf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) == 0); sf = ((u32)((((u32)(rax)) ^ ((u32)(r9)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rcx + 1);
    r9 = (u64)(u32)(((i32)((u32)(rax)) * (i32)(0x1000193ULL)));
    rax = (u64)(u32)(*(u8*)(rcx - 1));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AAC360;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rax));
    r8 = (u64)((u64)(&g_rip_142830880));
    rdx = (u64)(u32)(rax + 0x27);
    *(u16*)(rsp + 0x20) = (u16)(0x315ULL);
    rcx = (u64)(u32)(0x7f8ULL);
    rax = F_14020ACA0_sub_141AAC2F0(rcx, rdx, r8, r9);
    rcx = (u64)(rax);
    rax = F_141AA91A0_sub_141AAC2F0(rcx, rdx, r8, r9);
    r9 = (u64)(u32)((u32)(rsi));
    r8 = (u64)(rbp);
    rdx = (u64)(r14);
    rcx = (u64)(rax);
    rdi = (u64)(rax);
    rax = F_141B48700_sub_141AAC2F0(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AAC3D2;
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AAC321;
    r8 = (u64)(*(u16*)(rdi));
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(r8)))(rcx, rdx, r8, r9);
    goto L_141AAC321;
    L_141AAC3D2:;
    *(u16*)(rdi + 0xc) = (u16)((*(u16*)(rdi + 0xc)) + 1); zf = ((u16)(*(u16*)(rdi + 0xc)) == 0);
    *(u16*)(rbp + rbx*8 + 0x28) = (u16)(rdi);
    rax = (u64)(*(u16*)(rbp + 0x10));
    rcx = (u64)(*(u16*)(rax + 0x28));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AAC3F2;
    r8 = (u64)(u32)((u32)(rbx));
    rdx = (u64)(u32)((u32)(rsi));
    rax = F_14238B170_sub_141AAC2F0(rcx, rdx, r8, r9);
    L_141AAC3F2:;
    rcx = (rcx & ~0xFFULL) | (u8)(1ULL);
    rax = (*(u64(__fastcall*)(u64,u64,u64,u64))(*(u16*)(&g_rip_142BC44A8)))(rcx, rdx, r8, r9);
    rax = (u64)(u32)(1ULL);
    goto L_141AAC323;
    return rax;
}

u64 sub_141AAC430(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(rsp + 0x30);
    *(u16*)(rsp + 0x34) = (u16)((u32)(rax));
    rdx = (u64)(rdi);
    rax = (u64)(((rax) << (0x20ULL)));
    zf = ((u64)(((rax) << (0x20ULL))) == 0); sf = ((u64)(((rax) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) | (1ULL)));
    zf = ((u64)(((rax) | (1ULL))) == 0); sf = ((u64)(((rax) | (1ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x30) = (u16)(1ULL);
    r8 = (u64)(rax);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(((r8) ^ (rax)));
    zf = ((u64)(((r8) ^ (rax))) == 0); sf = ((u64)(((r8) ^ (rax))) >> (63)) & 1; cf = 0; of = 0;
    rax = (u64)(0xff51afd7ed558ccdULL);
    r8 = (u64)(((long long)(r8) * (long long)(rax)));
    rax = (u64)(0xc4ceb9fe1a85ec53ULL);
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) >> (0x21ULL)));
    zf = ((u64)(((rcx) >> (0x21ULL))) == 0); sf = ((u64)(((rcx) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((rcx) ^ (r8)));
    zf = ((u64)(((rcx) ^ (r8))) == 0); sf = ((u64)(((rcx) ^ (r8))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(((long long)(rcx) * (long long)(rax)));
    r8 = (u64)(rcx);
    r8 = (u64)(((r8) >> (0x21ULL)));
    zf = ((u64)(((r8) >> (0x21ULL))) == 0); sf = ((u64)(((r8) >> (0x21ULL))) >> (63)) & 1; cf = 0; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) ^ ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) ^ ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(rbx);
    rax = F_141AAC4B0_sub_141AAC430(rcx, rdx, r8, r9);
    rdx = (u64)(rbx);
    rcx = (u64)(rdi);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_141A8F020_sub_141AAC430(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_141AADC60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    *(u16*)(rsp + 0x38) = (u16)(rsi);
    rdi = (u64)(rcx);
    rbp = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    L_141AADC74:;
    rax = (u64)(*(u16*)(rdi + 0x1f8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADC90;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AADC90;
    rcx = (u64)(rax);
    rax = F_141A4F780_sub_141AADC60(rcx, rdx, r8, r9);
    goto L_141AADC74;
    L_141AADC90:;
    rax = (u64)(*(u16*)(rdi + 0x1d8));
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADCAA;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AADCAA;
    rcx = (u64)(rax);
    rax = F_141A4F780_sub_141AADC60(rcx, rdx, r8, r9);
    goto L_141AADC90;
    L_141AADCAA:;
    rax = (u64)(*(u16*)(rdi + 0x190));
    rsi = (u64)(u32)(1ULL);
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADCC2;
    rdx = (u64)(u32)((u32)(rbp));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADCC4;
    L_141AADCC2:;
    rdx = (u64)(u32)((u32)(rsi));
    L_141AADCC4:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    *(u16*)(rsp + 0x30) = (u16)(rbx);
    rcx = (u64)(rbp);
    if (zf) { rcx = (u64)(rax); }
    L_141AADCD2:;
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rcx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADD1E;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AADD1E;
    rax = (u64)((long long)(short)(*(u16*)(rdi + 0x180)));
    rdx = (u64)(*(u16*)(rax + rcx + 8));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rdx)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADCF4;
    rax = (u64)(u32)((u32)(rbp));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADCF6;
    L_141AADCF4:;
    rax = (u64)(u32)((u32)(rsi));
    L_141AADCF6:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rbx = (u64)(rbp);
    rax = (u64)(u32)(*(u16*)(rcx + 0xc));
    if (zf) { rbx = (u64)(rdx); }
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((zf || (sf != of))) goto L_141AADD14;
    L_141AADD08:;
    rax = (rax & ~0xFFFFULL) | (u16)(((u16)(rax)) - 1); zf = ((u16)((u16)(rax)) == 0);
    { u16 _r = (u16)((u16)(rax)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if ((!zf && (sf == of))) goto L_141AADD08;
    *(u16*)(rcx + 0xc) = (u16)((u16)(rax));
    L_141AADD14:;
    rax = F_141A90860_sub_141AADC60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_141AADCD2;
    L_141AADD1E:;
    rax = (u64)(*(u16*)(rdi + 0x278));
    { u8 _r = (u8)((u8)(rsi)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADD31;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AADD31;
    rsi = (u64)(u32)((u32)(rbp));
    L_141AADD31:;
    { u32 _r = (u32)((u32)(rsi)) & (u32)((u32)(rsi)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rcx = (u64)(rbp);
    rsi = (u64)(*(u16*)(rsp + 0x38));
    if (zf) { rcx = (u64)(rax); }
    L_141AADD40:;
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADD9F;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AADD9F;
    r8 = (u64)((long long)(short)(*(u16*)(rdi + 0x268)));
    r8 = (u64)(((r8) + (rcx)));
    zf = ((u64)(((r8) + (rcx))) == 0); sf = ((u64)(((r8) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(r8));
    rbx = (u64)(*(u16*)(r8 + 8));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AADD95;
    { u8 _r = (u8)((u8)(rbx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AADD79;
    { u64 _r = (u64)(rbx) & (u64)(rbx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AADD79;
    rax = (u64)(u32)((u32)(r8));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rdx = (u64)((long long)(i32)((u32)(rax)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AADD80;
    L_141AADD79:;
    rdx = (u64)(rbx);
    rdx = (u64)(((rdx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rdx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AADD80:;
    *(u16*)(rdx) = (u16)(r9);
    rdx = (u64)(*(u16*)(r8));
    rax = (u64)(*(u16*)(r8 + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(r8) = (u16)(rbp);
    *(u16*)(r8 + 8) = (u16)(rbp);
    L_141AADD95:;
    rax = F_141A71B50_sub_141AADC60(rcx, rdx, r8, r9);
    rcx = (u64)(rbx);
    goto L_141AADD40;
    L_141AADD9F:;
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AB1500(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rax) = (u16)(((*(u16*)(rax)) + ((u32)(rax))));
    zf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) == 0); sf = ((u16)(((*(u16*)(rax)) + ((u32)(rax)))) >> (15)) & 1; cf = 0; of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) + ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    { u16 _r = (u16)(*(u16*)(rax + 0x48000001)) & (u16)((u32)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    rcx = (u64)(u32)(*(u16*)(rax + rbx + 8));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB151C;
    rax = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB1521;
    L_141AB151C:;
    rax = (u64)(u32)(1ULL);
    L_141AB1521:;
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rsi = (u64)(r14);
    rax = (u64)(*(u16*)(rbx + 0x58));
    if (zf) { rsi = (u64)(rcx); }
    { u8 _r = (u8)(*(u8*)(rax + 0x358)) & (u8)(2ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB15FC;
    rcx = (u64)(rbx);
    rax = F_141A90BC0_sub_141AB1500(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rbx + 0x78)), _b = (u16)(r14), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_141AB15B1;
    rdx = (u64)((long long)(short)(*(u16*)(rbp + 0x200)));
    rdx = (u64)(((rdx) + (rbx)));
    zf = ((u64)(((rdx) + (rbx))) == 0); sf = ((u64)(((rdx) + (rbx))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdx));
    { u64 _r = (u64)(r9) & (u64)(r9); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB1594;
    r8 = (u64)(*(u16*)(rdx + 8));
    { u8 _r = (u8)((u8)(r8)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB1578;
    { u64 _r = (u64)(r8) & (u64)(r8); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB1578;
    rax = (u64)(u32)((u32)(rdx));
    rax = (u64)(u32)((((u32)(rax)) - (*(u16*)(r9 + 8))));
    zf = ((u32)((u32)(rax)) == (u32)(*(u16*)(r9 + 8))); cf = ((u32)((u32)(rax)) < (u32)(*(u16*)(r9 + 8))); sf = ((u32)((((u32)(rax)) - (*(u16*)(r9 + 8)))) >> (31)) & 1; of = 0;
    rcx = (u64)((long long)(i32)((u32)(rax)));
    rcx = (u64)(((rcx) + (r8)));
    zf = ((u64)(((rcx) + (r8))) == 0); sf = ((u64)(((rcx) + (r8))) >> (63)) & 1; cf = 0; of = 0;
    goto L_141AB157F;
    L_141AB1578:;
    rcx = (u64)(r8);
    rcx = (u64)(((rcx) & (0xfffffffffffffffeULL)));
    zf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) == 0); sf = ((u64)(((rcx) & (0xfffffffffffffffeULL))) >> (63)) & 1; cf = 0; of = 0;
    L_141AB157F:;
    *(u16*)(rcx) = (u16)(r9);
    rcx = (u64)(*(u16*)(rdx));
    rax = (u64)(*(u16*)(rdx + 8));
    *(u16*)(rcx + 8) = (u16)(rax);
    *(u16*)(rdx) = (u16)(r14);
    *(u16*)(rdx + 8) = (u16)(r14);
    L_141AB1594:;
    rcx = (u64)(*(u16*)(rbp + 0x208));
    *(u16*)(rdx) = (u16)(rcx);
    rax = (u64)(*(u16*)(rcx + 8));
    *(u16*)(rdx + 8) = (u16)(rax);
    *(u16*)(rcx + 8) = (u16)(rbx);
    *(u16*)(rbp + 0x208) = (u16)(rdx);
    L_141AB15B1:;
    rcx = (u64)(*(u16*)(rbx + 0xa0));
    { u8 _r = (u8)((u8)(rcx)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB15C5;
    rdx = (u64)(u32)((u32)(r14));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB15CA;
    L_141AB15C5:;
    rdx = (u64)(u32)(1ULL);
    L_141AB15CA:;
    { u32 _r = (u32)((u32)(rdx)) & (u32)((u32)(rdx)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    rax = (u64)(r14);
    if (zf) { rax = (u64)(rcx); }
    L_141AB15D3:;
    { u8 _r = (u8)((u8)(rax)) & (u8)(1ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (!zf) goto L_141AB15FC;
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB15FC;
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x90)));
    rdi = (u64)(*(u16*)(rcx + rax + 8));
    rcx = (u64)(*(u16*)(rax + 8));
    { u8 _r = (u8)(*(u8*)(rcx + 8)) & (u8)(4ULL); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB15F7;
    rax = F_141B19440_sub_141AB1500(rcx, rdx, r8, r9);
    L_141AB15F7:;
    rax = (u64)(rdi);
    goto L_141AB15D3;
    L_141AB15FC:;
    rbx = (u64)(rsi);
    return F_141AB14F1_sub_141AB1500(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rbp = (u64)(*(u16*)(rsp + 0x40));
    rdi = (u64)(*(u16*)(rsp + 0x48));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r14 = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AB1830(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx - 0x75) = (u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rcx - 0x75)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(r11) = (u8)(((*(u8*)(r11)) | ((u8)(rsi))));
    zf = ((u8)(((*(u8*)(r11)) | ((u8)(rsi)))) == 0); sf = ((u8)(((*(u8*)(r11)) | ((u8)(rsi)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rcx - 0x77) = (u8)((((u8)(*(u8*)(rcx - 0x77)) >> ((0ULL) & 7)) | ((u8)(*(u8*)(rcx - 0x77)) << ((8 - ((0ULL) & 7)) & 7))));
    *(u16*)(r8 + 8) = (u16)(rax);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141AB5F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(r8 + 0xf) = (u8)(((*(u8*)(r8 + 0xf)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rdx = (u64)(u32)(0x10731be0ULL);
    rax = (u64)(*(u16*)(r9 + 0x58));
    { u64 _r = (u64)(rax) & (u64)(rax); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB5F79;
    *(u8*)(rax + 0x358) = (u8)(((*(u8*)(rax + 0x358)) | (0x20ULL)));
    zf = ((u8)(((*(u8*)(rax + 0x358)) | (0x20ULL))) == 0); sf = ((u8)(((*(u8*)(rax + 0x358)) | (0x20ULL))) >> (7)) & 1; cf = 0; of = 0;
    L_141AB5F79:;
    r8 = (u64)(*(u16*)(rbx + 0x10));
    r9 = (u64)(((r9) + (0x1b0ULL)));
    zf = ((u64)(((r9) + (0x1b0ULL))) == 0); sf = ((u64)(((r9) + (0x1b0ULL))) >> (63)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rbx));
    rax = F_141A6E3B0_sub_141AB5F60(rcx, rdx, r8, r9);
    { u8 _r = (u8)((u8)(rax)) & (u8)((u8)(rax)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) goto L_141AB5F98;
    r9 = (u64)(rdi);
    return F_141AB5E86_sub_141AB5F60(rcx, rdx, r8, r9);
    L_141AB5F98:;
    rax = (rax & ~0xFFULL) | (u8)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rdi = (u64)(*(u16*)(rsp + 0x30));
    rax = (rax & ~0xFFULL) | (u8)(1ULL);
    rbx = (u64)(*(u16*)(rsp + 0x38));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rsi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141ABB5A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) - ((u8)(rcx)) - (cf ? 1 : 0)));
    rax = (u64)(*(u64*)rsp); rsp += 8;
    *(u8*)(rax - 0x73) = (u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x73)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    *(u8*)(rax - 0x7d) = (u8)(((*(u8*)(rax - 0x7d)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x7d)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x7d)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    return F_17B8A2AB4_sub_141ABB5A0(rcx, rdx, r8, r9);
    rsp = (u64)(*(u64*)rsp); rsp += 8;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x38ULL)));
    zf = ((u8)((((u8)(rax)) & (0x38ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x38ULL))) >> (7)) & 1; cf = 0; of = 0;
    rcx = (u64)(u32)((u32)(rbx));
    *(u16*)(r10 + 0x748) = (u16)(rbx);
    rcx = (rcx & ~0xFFULL) | (u8)((!zf ? 1 : 0));
    return rax;
}

u64 sub_141ABB8A0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + rax) = (u16)(((*(u16*)(rdi + rax)) | (0ULL)));
    zf = ((u16)(((*(u16*)(rdi + rax)) | (0ULL))) == 0); sf = ((u16)(((*(u16*)(rdi + rax)) | (0ULL))) >> (15)) & 1; cf = 0; of = 0;
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    *(u16*)(rbx + 0x74c) = (u16)((u32)(rax));
    rdx = (u64)(*(u16*)(rbx + 0x770));
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (!zf) { rax = (u64)(u32)((u32)(r8)); }
    *(u16*)(rbx + 0x74c) = (u16)((u32)(rax));
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141ABB8E1;
    rax = (u64)(u32)(*(u16*)(rbx + 0x768));
    *(u16*)(rbx + 0x748) = (u16)((u32)(rax));
    rax = (u64)(u32)((u8)(r8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    L_141ABB8E1:;
    { u64 _r = (u64)(rdx) & (u64)(rdx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) goto L_141ABB8F2;
    rax = (u64)(u32)(*(u16*)(rbx + 0x788));
    *(u16*)(rbx + 0x748) = (u16)((u32)(rax));
    L_141ABB8F2:;
    rax = (u64)(u32)((u8)(r8));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    return rax;
}

u64 sub_141ABE5CD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) + ((u8)(rcx)) + (cf ? 1 : 0)));
    rsp -= 8; *(u64*)rsp = (u64)(0x68894818ULL);
    *(u8*)(rax - 0x77) = (u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax - 0x77)) & ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rsp -= 8; *(u64*)rsp = (u64)(0x6c8b4828ULL);
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x40ULL)));
    zf = ((u8)((((u8)(rax)) & (0x40ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x40ULL))) >> (7)) & 1; cf = 0; of = 0;
    return rax;
}

} // namespace wow
