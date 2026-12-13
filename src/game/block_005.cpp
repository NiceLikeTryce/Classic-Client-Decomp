#include "wow/types.h"

namespace wow {

extern u8 g_rip_1425E92C8;
extern u8 g_rip_14287F7A0;
extern u8 g_rip_14294B720;
extern u8 g_rip_14294B724;
extern u8 g_rip_14294B728;
extern u8 g_rip_14294B72C;
u64 F_140167DC0_sub_140167E70(u64, u64, u64, u64);
u64 F_140167E16_sub_140167E70(u64, u64, u64, u64);
extern u8 g_rip_14294B744;
extern u8 g_rip_14294B780;
extern u8 g_rip_14294B798;
extern u8 g_rip_14294B7B0;
u64 F_140167960_sub_1401681C0(u64, u64, u64, u64);
u64 F_1401679C0_sub_1401681C0(u64, u64, u64, u64);
u64 F_140167F20_sub_1401681C0(u64, u64, u64, u64);
u64 F_140167980_sub_140168370(u64, u64, u64, u64);
u64 F_140167990_sub_140168370(u64, u64, u64, u64);
u64 F_1401688A0_sub_140168370(u64, u64, u64, u64);
extern u8 g_rip_14294B7B8;
extern u8 g_rip_14294B7D0;
extern u8 g_rip_14294B7E8;
u64 F_140167960_sub_140168410(u64, u64, u64, u64);
u64 F_1401679C0_sub_140168410(u64, u64, u64, u64);
u64 F_140167F20_sub_140168410(u64, u64, u64, u64);
u64 F_140167980_sub_1401685C0(u64, u64, u64, u64);
u64 F_140167990_sub_1401685C0(u64, u64, u64, u64);
u64 F_140168990_sub_1401685C0(u64, u64, u64, u64);
extern u8 g_rip_14294B830;
extern u8 g_rip_14294B838;
extern u8 g_rip_14294B840;
extern u8 g_rip_14294B848;
extern u8 g_rip_14294B850;
extern u8 g_rip_14294B858;
extern u8 g_rip_14294B860;
extern u8 g_rip_14294B868;
extern u8 g_rip_14294B870;
extern u8 g_rip_14294B878;
extern u8 g_rip_14294B880;
extern u8 g_rip_14294B888;
u64 F_140168760_sub_140168810(u64, u64, u64, u64);
u64 F_14016E424_sub_14016E210(u64, u64, u64, u64);
u64 F_14016E43D_sub_14016E210(u64, u64, u64, u64);
u64 F_14016E90E_sub_14016E210(u64, u64, u64, u64);
u64 F_14016E910_sub_14016E210(u64, u64, u64, u64);
u64 F_140179EFE_sub_140179F60(u64, u64, u64, u64);
u64 F_140179FD0_sub_140179F60(u64, u64, u64, u64);
u64 F_140179D90_sub_140179FD0(u64, u64, u64, u64);
u64 F_140179E60_sub_140179FD0(u64, u64, u64, u64);
u64 F_14017A0D9_sub_140179FD0(u64, u64, u64, u64);
u64 F_14017A082_sub_14017A0BD(u64, u64, u64, u64);
u64 F_14017A218_sub_14017A17A(u64, u64, u64, u64);
u64 F_14017A4C0_sub_14017A4D1(u64, u64, u64, u64);

u64 sub_140167E70(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rdi + 4) = (u16)(xmm[0]);
    xmm[0] = (u64)(*(u16*)(&g_rip_14287F7A0));
    *(u16*)(rdi) = (u16)(xmm[4]);
    rcx = (u64)((long long)(short)(*(u16*)(rbx + 0x18)));
    rax = (u64)(*(u16*)(rbx + 0x10));
    rdx = (u64)(*(u16*)(rax + rcx*8));
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    xmm[1] = (u64)(*(u16*)(rdx));
    { u32 _ua = (u32)(xmm[0]), _ub = (u32)(xmm[1]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_140167EA2;
    { u32 _ua = (u32)(xmm[1]), _ub = (u32)(*(u16*)(&g_rip_14294B72C)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) goto L_140167EA2;
    *(u16*)(rdx) = (u16)((u32)(rcx));
    L_140167EA2:;
    *(u16*)(rbx + 0x18) = (u16)((*(u16*)(rbx + 0x18)) + 1); zf = ((u16)(*(u16*)(rbx + 0x18)) == 0);
    rax = (u64)(u32)(*(u16*)(rbx + 0x18));
    { u32 _a = (u32)((u32)(rax)), _b = (u32)(*(u16*)(rbx + 0x1c)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140167EB0;
    *(u16*)(rbx + 0x18) = (u16)((u32)(rcx));
    L_140167EB0:;
    xmm[6] = (u64)(*(u16*)(rsp + 0x50));
    xmm[7] = (u64)(*(u16*)(rsp + 0x40));
    xmm[8] = (u64)(*(u16*)(rsp + 0x30));
    xmm[9] = (u64)(*(u16*)(rsp + 0x20));
    rsp = (u64)(((rsp) + (0x68ULL)));
    zf = ((u64)(((rsp) + (0x68ULL))) == 0); sf = ((u64)(((rsp) + (0x68ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    rbx = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    { u32 _ua = (u32)(xmm[2]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub; zf = (_fa == _fb); cf = (_fa < _fb); sf = 0; of = 0; }
    if ((cf || zf)) return F_140167DC0_sub_140167E70(rcx, rdx, r8, r9);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_1425E92C8)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[4] = (u64)(xmm[9]);
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(xmm[6]);
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(*(u16*)(&g_rip_14294B728)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[6] = (u64)(([&](){ u32 _ua = (u32)(xmm[6]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14294B724)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa * _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[8]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(xmm[6]); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    xmm[3] = (u64)(([&](){ u32 _ua = (u32)(xmm[3]), _ub = (u32)(*(u16*)(&g_rip_14294B720)); float _fa = *(float*)&_ua, _fb = *(float*)&_ub, _fr = _fa + _fb; return *(u32*)&_fr; })());
    return F_140167E16_sub_140167E70(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_1401681C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_140167F20_sub_1401681C0(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140167960_sub_1401681C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(&g_rip_14294B744));
    rax = F_1401679C0_sub_1401681C0(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xd8) = (u16)(1ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rdx = (u64)(rbx + 0xc8);
    rax = (u64)((u64)(&g_rip_14294B780));
    *(u16*)(rdi + 0x10) = (u16)(rdx);
    *(u16*)(rdi + 0xc8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14294B7B0));
    *(u16*)(rdi + 0xd0) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x90);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(long long)(i32)rax;
    r11 = (u64)((u64)(&g_rip_14294B798));
    *(u16*)(rdi + 0xc0) = (u16)(r11);
    *(u16*)(rdx + rax*8) = (u16)(rcx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0x94ULL)));
    zf = ((u64)(((rdx) + (0x94ULL))) == 0); sf = ((u64)(((rdx) + (0x94ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0x98ULL)));
    zf = ((u64)(((rdx) + (0x98ULL))) == 0); sf = ((u64)(((rdx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0x9cULL)));
    zf = ((u64)(((rdx) + (0x9cULL))) == 0); sf = ((u64)(((rdx) + (0x9cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xa0ULL)));
    zf = ((u64)(((rdx) + (0xa0ULL))) == 0); sf = ((u64)(((rdx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xa4ULL)));
    zf = ((u64)(((rdx) + (0xa4ULL))) == 0); sf = ((u64)(((rdx) + (0xa4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xa8ULL)));
    zf = ((u64)(((rdx) + (0xa8ULL))) == 0); sf = ((u64)(((rdx) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xacULL)));
    zf = ((u64)(((rdx) + (0xacULL))) == 0); sf = ((u64)(((rdx) + (0xacULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xb0ULL)));
    zf = ((u64)(((rdx) + (0xb0ULL))) == 0); sf = ((u64)(((rdx) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rdx = (u64)(*(u16*)(rdi + 8));
    return rax;
}

u64 sub_140168320(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rax + 0x63) = (u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx))));
    zf = ((u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx)))) == 0); sf = ((u8)(((*(u8*)(rax + 0x63)) | ((u8)(rcx)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    rax = (u64)(u32)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xb4ULL)));
    zf = ((u64)(((rdx) + (0xb4ULL))) == 0); sf = ((u64)(((rdx) + (0xb4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rax = (u64)(*(u16*)(rdi + 0x10));
    xmm[1] = (u64)(0);
    rdx = (u64)(((rdx) + (0xb8ULL)));
    zf = ((u64)(((rdx) + (0xb8ULL))) == 0); sf = ((u64)(((rdx) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xbcULL)));
    zf = ((u64)(((rdx) + (0xbcULL))) == 0); sf = ((u64)(((rdx) + (0xbcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140168370(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xc0ULL)));
    zf = ((u64)(((rdx) + (0xc0ULL))) == 0); sf = ((u64)(((rdx) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xc4ULL)));
    zf = ((u64)(((rdx) + (0xc4ULL))) == 0); sf = ((u64)(((rdx) + (0xc4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rdi + 0xdc);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rdi + 0xe0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)(rdi);
    rax = F_140167980_sub_140168370(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    xmm[1] = (u64)(0);
    rax = F_140167990_sub_140168370(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rdx = (u64)(rbx);
    rax = F_1401688A0_sub_140168370(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x48);
    rcx = (u64)(rdi + 0x70);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_1401688A0_sub_140168370(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140168410(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_140167F20_sub_140168410(rcx, rdx, r8, r9);
    rdx = (u64)(u32)(1ULL);
    rcx = (u64)(rdi);
    rax = F_140167960_sub_140168410(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    xmm[1] = (u64)(*(u16*)(&g_rip_14294B744));
    rax = F_1401679C0_sub_140168410(rcx, rdx, r8, r9);
    *(u16*)(rdi + 0xd8) = (u16)(1ULL);
    *(u16*)(rdi + 8) = (u16)(rbx);
    rdx = (u64)(rbx + 0xc8);
    rax = (u64)((u64)(&g_rip_14294B7B8));
    *(u16*)(rdi + 0x10) = (u16)(rdx);
    *(u16*)(rdi + 0xc8) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14294B7E8));
    *(u16*)(rdi + 0xd0) = (u16)(rax);
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    rcx = (u64)(rbx + 0x90);
    *(u16*)(rdi + 0x18) = (u16)((u32)(rax));
    *(u16*)(rdi + 0x1c) = (u16)((u32)(rax));
    rax = (u64)(long long)(i32)rax;
    r11 = (u64)((u64)(&g_rip_14294B7D0));
    *(u16*)(rdi + 0xc0) = (u16)(r11);
    *(u16*)(rdx + rax*8) = (u16)(rcx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0x94ULL)));
    zf = ((u64)(((rdx) + (0x94ULL))) == 0); sf = ((u64)(((rdx) + (0x94ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0x98ULL)));
    zf = ((u64)(((rdx) + (0x98ULL))) == 0); sf = ((u64)(((rdx) + (0x98ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0x9cULL)));
    zf = ((u64)(((rdx) + (0x9cULL))) == 0); sf = ((u64)(((rdx) + (0x9cULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xa0ULL)));
    zf = ((u64)(((rdx) + (0xa0ULL))) == 0); sf = ((u64)(((rdx) + (0xa0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xa4ULL)));
    zf = ((u64)(((rdx) + (0xa4ULL))) == 0); sf = ((u64)(((rdx) + (0xa4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xa8ULL)));
    zf = ((u64)(((rdx) + (0xa8ULL))) == 0); sf = ((u64)(((rdx) + (0xa8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xacULL)));
    zf = ((u64)(((rdx) + (0xacULL))) == 0); sf = ((u64)(((rdx) + (0xacULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xb0ULL)));
    zf = ((u64)(((rdx) + (0xb0ULL))) == 0); sf = ((u64)(((rdx) + (0xb0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xb4ULL)));
    zf = ((u64)(((rdx) + (0xb4ULL))) == 0); sf = ((u64)(((rdx) + (0xb4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rdx = (u64)(*(u16*)(rdi + 8));
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rax = (u64)(*(u16*)(rdi + 0x10));
    xmm[1] = (u64)(0);
    rdx = (u64)(((rdx) + (0xb8ULL)));
    zf = ((u64)(((rdx) + (0xb8ULL))) == 0); sf = ((u64)(((rdx) + (0xb8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xbcULL)));
    zf = ((u64)(((rdx) + (0xbcULL))) == 0); sf = ((u64)(((rdx) + (0xbcULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_1401685C0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) - (0x48ULL) - (cf ? 1 : 0)));
    rdx = (u64)(u32)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xc0ULL)));
    zf = ((u64)(((rdx) + (0xc0ULL))) == 0); sf = ((u64)(((rdx) + (0xc0ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rdx = (u64)(*(u16*)(rdi + 8));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(((rdx) + (0xc4ULL)));
    zf = ((u64)(((rdx) + (0xc4ULL))) == 0); sf = ((u64)(((rdx) + (0xc4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rdi + 0xdc);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x1c)));
    rax = (u64)(*(u16*)(rdi + 0x10));
    rdx = (u64)(rdi + 0xe0);
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x1c) = (u16)((*(u16*)(rdi + 0x1c)) + 1); zf = ((u16)(*(u16*)(rdi + 0x1c)) == 0);
    rcx = (u64)(rdi);
    rax = F_140167980_sub_1401685C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi);
    xmm[1] = (u64)(0);
    rax = F_140167990_sub_1401685C0(rcx, rdx, r8, r9);
    rcx = (u64)(rdi + 0x20);
    rdx = (u64)(rbx);
    rax = F_140168990_sub_1401685C0(rcx, rdx, r8, r9);
    rdx = (u64)(rbx + 0x48);
    rcx = (u64)(rdi + 0x70);
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return F_140168990_sub_1401685C0(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_140168810(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) + (0x27e3013ULL)));
    zf = ((u32)((((u32)(rax)) + (0x27e3013ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x27e3013ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rax = (u64)(rbx + 0x18);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (0x14ULL)));
    zf = ((u64)(((rdx) + (0x14ULL))) == 0); sf = ((u64)(((rdx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_140168760_sub_140168810(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x48) = (u16)(1ULL);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_14294B838));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14294B840));
    r11 = (u64)((u64)(&g_rip_14294B830));
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x18) = (u16)(r11);
    rax = (u64)((u64)(&g_rip_14294B848));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14294B850));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14294B858));
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rax = (u64)(rbx + 0x18);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (0x10ULL)));
    zf = ((u64)(((rdx) + (0x10ULL))) == 0); sf = ((u64)(((rdx) + (0x10ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rdx = (u64)(*(u16*)(rdi));
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (0x14ULL)));
    zf = ((u64)(((rdx) + (0x14ULL))) == 0); sf = ((u64)(((rdx) + (0x14ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rsp = (u64)(((rsp) + (0x20ULL)));
    zf = ((u64)(((rsp) + (0x20ULL))) == 0); sf = ((u64)(((rsp) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    *(u16*)(rsp + 8) = (u16)(rbx);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp = (u64)(((rsp) - (0x20ULL)));
    zf = ((u64)(rsp) == (u64)(0x20ULL)); cf = ((u64)(rsp) < (u64)(0x20ULL)); sf = ((u64)(((rsp) - (0x20ULL))) >> (63)) & 1; of = 0;
    rbx = (u64)(rdx);
    rdi = (u64)(rcx);
    rax = F_140168760_sub_140168810(rcx, rdx, r8, r9);
    *(u16*)(rdi) = (u16)(rbx);
    rcx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rdi + 0x48) = (u16)(1ULL);
    *(u16*)(rdi + 0x14) = (u16)((u32)(rcx));
    *(u16*)(rdi + 0x10) = (u16)((u32)(rcx));
    rax = (u64)((u64)(&g_rip_14294B868));
    *(u16*)(rdi + 0x20) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14294B870));
    r11 = (u64)((u64)(&g_rip_14294B860));
    *(u16*)(rdi + 0x28) = (u16)(rax);
    *(u16*)(rdi + 0x18) = (u16)(r11);
    rax = (u64)((u64)(&g_rip_14294B878));
    *(u16*)(rdi + 0x30) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14294B880));
    *(u16*)(rdi + 0x38) = (u16)(rax);
    rax = (u64)((u64)(&g_rip_14294B888));
    *(u16*)(rdi + 0x40) = (u16)(rax);
    rax = (u64)(rbx + 0x18);
    *(u16*)(rdi + 8) = (u16)(rax);
    *(u16*)(rax) = (u16)(rbx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    rdx = (u64)(((rdx) + (4ULL)));
    zf = ((u64)(((rdx) + (4ULL))) == 0); sf = ((u64)(((rdx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (8ULL)));
    zf = ((u64)(((rdx) + (8ULL))) == 0); sf = ((u64)(((rdx) + (8ULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    rax = (u64)(*(u16*)(rdi + 8));
    rdx = (u64)(((rdx) + (0xcULL)));
    zf = ((u64)(((rdx) + (0xcULL))) == 0); sf = ((u64)(((rdx) + (0xcULL))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rax + rcx*8) = (u16)(rdx);
    *(u16*)(rdi + 0x14) = (u16)((*(u16*)(rdi + 0x14)) + 1); zf = ((u16)(*(u16*)(rdi + 0x14)) == 0);
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x14)));
    rdx = (u64)(*(u16*)(rdi));
    return rax;
}

u64 sub_14016E210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u16*)(rsp + 0x18) = (u16)(rbx);
    *(u16*)(rsp + 0x20) = (u16)(r9);
    *(u16*)(rsp + 0x10) = (u16)((u32)(rdx));
    rsp -= 8; *(u64*)rsp = (u64)(rbp);
    rsp -= 8; *(u64*)rsp = (u64)(rsi);
    rsp -= 8; *(u64*)rsp = (u64)(rdi);
    rsp -= 8; *(u64*)rsp = (u64)(r12);
    rsp -= 8; *(u64*)rsp = (u64)(r13);
    rsp -= 8; *(u64*)rsp = (u64)(r14);
    rsp -= 8; *(u64*)rsp = (u64)(r15);
    r13 = (u64)(u32)((u8)(r8));
    rdi = (u64)(rcx);
    { u64 _r = (u64)(rcx) & (u64)(rcx); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14016E90E_sub_14016E210(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0x5386ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    r10 = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x6c7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6c7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6c7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u16 _a = (u16)((u16)(r10)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14016E90E_sub_14016E210(rcx, rdx, r8, r9);
    rdx = (u64)((long long)(short)(*(u16*)(rcx + 0x3c)));
    rdx = (u64)(((rdx) + (rcx)));
    zf = ((u64)(((rdx) + (rcx))) == 0); sf = ((u64)(((rdx) + (rcx))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_14016E90E_sub_14016E210(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0x3e89ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(rdx));
    rax = (u64)(u32)((((u32)(rax)) + (0x6c7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6c7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6c7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14016E90E_sub_14016E210(rcx, rdx, r8, r9);
    rbx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)(rbx);
    rax = (u64)(*(u16*)(rsp + 0x40));
    r10 = (u64)(u32)(*(u16*)(rdx + rax + 0x88));
    { u32 _r = (u32)((u32)(r10)) & (u32)((u32)(r10)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14016E910_sub_14016E210(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(rdx + rax + 0x8c)), _b = (u16)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (zf) return F_14016E910_sub_14016E210(rcx, rdx, r8, r9);
    rsi = (u64)(u32)(0x10bULL);
    rbp = (u64)(u32)(0xfeffULL);
    { u8 _r = (u8)((u8)(r8)) & (u8)((u8)(r8)); zf = (_r == 0); sf = (_r >> 7) & 1; cf = 0; of = 0; }
    if (zf) return F_14016E43D_sub_14016E210(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0x5386ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(u32)((((u32)(rax)) + (0x6c7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6c7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6c7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14016E364;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x3c)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14016E364;
    *(u16*)(rsp + 0x40) = (u16)(0x3e89ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rdx = (u64)(u32)(*(u16*)(rcx));
    rax = (u64)(u32)((((u32)(rax)) + (0x6c7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6c7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6c7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14016E364;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)(0x4550ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    rdx = (u64)(u32)((u32)(rbx));
    if (!zf) goto L_14016E333;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rsi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rsi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rsi))); sf = ((u16)((((u16)(rax)) - ((u16)(rsi)))) >> (15)) & 1; of = 0;
    { u16 _r = (u16)((u16)(rbp)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14016E333;
    rdx = (u64)(rcx + 0x108);
    L_14016E333:;
    r11 = (u64)(u32)(*(u16*)(rcx + 6));
    r9 = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14016E364;
    L_14016E340:;
    r8 = (u64)(u32)(*(u16*)(rdx + 0xc));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14016E358;
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_14016E424_sub_14016E210(rcx, rdx, r8, r9);
    L_14016E358:;
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14016E340;
    L_14016E364:;
    rax = (u64)(u32)((u32)(rbx));
    { u32 _r = (u32)((u32)(rax)) & (u32)((u32)(rax)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) return F_14016E910_sub_14016E210(rcx, rdx, r8, r9);
    r14 = (u64)(u32)((u32)(rax));
    r14 = (u64)(((r14) + (rdi)));
    zf = ((u64)(((r14) + (rdi))) == 0); sf = ((u64)(((r14) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(*(u16*)(r14 + 0x1c));
    *(u16*)(rsp + 0x40) = (u16)(0x5386ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(rdi));
    rax = (u64)(u32)((((u32)(rax)) + (0x6c7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6c7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6c7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u16 _a = (u16)((u16)(rcx)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) return F_14016E910_sub_14016E210(rcx, rdx, r8, r9);
    r8 = (u64)((long long)(short)(*(u16*)(rdi + 0x3c)));
    r8 = (u64)(((r8) + (rdi)));
    zf = ((u64)(((r8) + (rdi))) == 0); sf = ((u64)(((r8) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) return F_14016E910_sub_14016E210(rcx, rdx, r8, r9);
    *(u16*)(rsp + 0x40) = (u16)(0x3e89ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    rcx = (u64)(u32)(*(u16*)(r8));
    rax = (u64)(u32)((((u32)(rax)) + (0x6c7ULL)));
    zf = ((u32)((((u32)(rax)) + (0x6c7ULL))) == 0); sf = ((u32)((((u32)(rax)) + (0x6c7ULL))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x40) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x40));
    { u32 _a = (u32)((u32)(rcx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) return F_14016E910_sub_14016E210(rcx, rdx, r8, r9);
    { u16 _a = (u16)(*(u16*)(r8)), _b = (u16)(0x4550ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    rdx = (u64)(rbx);
    if (!zf) goto L_14016E3EE;
    rax = (u64)(u32)(*(u16*)(r8 + 0x18));
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rsi))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rsi))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rsi))); sf = ((u16)((((u16)(rax)) - ((u16)(rsi)))) >> (15)) & 1; of = 0;
    { u16 _r = (u16)((u16)(rbp)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (!zf) goto L_14016E3EE;
    rdx = (u64)(r8 + 0x108);
    L_14016E3EE:;
    r11 = (u64)(u32)(*(u16*)(r8 + 6));
    return rax;
}

u64 sub_140178210(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0xcULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    *(u8*)(rax) = (u8)(((*(u8*)(rax)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rax)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(u32)(*(u16*)(rsp + 0x140));
    rax = (u64)(u32)((((u32)(rax)) ^ (0xc5cULL)));
    zf = ((u32)((((u32)(rax)) ^ (0xc5cULL))) == 0); sf = ((u32)((((u32)(rax)) ^ (0xc5cULL))) >> (31)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140178AC8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(*(u16*)(rsp + 0x88));
    rcx = (u64)(rsp + 0x30);
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140178AD8(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) ^ (0x4cULL)));
    zf = ((u8)((((u8)(rax)) ^ (0x4cULL))) == 0); sf = ((u8)((((u8)(rax)) ^ (0x4cULL))) >> (7)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x28) = (u16)((u32)(rbp));
    rdi = (u64)(*(u16*)(rax + r12));
    return rax;
}

u64 sub_140178AE0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    { u8 _a = (u8)((u8)(rax)), _b = (u8)(0x20ULL), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 7) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 7) & 1; }
    rdi = (u64)(((rdi) >> (0x20ULL)));
    zf = ((u64)(((rdi) >> (0x20ULL))) == 0); sf = ((u64)(((rdi) >> (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdi = (u64)(u32)((((u32)(rdi)) - ((u32)(rdx))));
    zf = ((u32)((u32)(rdi)) == (u32)((u32)(rdx))); cf = ((u32)((u32)(rdi)) < (u32)((u32)(rdx))); sf = ((u32)((((u32)(rdi)) - ((u32)(rdx)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((u32)(rdx));
    rdi = (u64)(((rdi) << (0x20ULL)));
    zf = ((u64)(((rdi) << (0x20ULL))) == 0); sf = ((u64)(((rdi) << (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    rdx = (u64)(((rdx) & (r15)));
    zf = ((u64)(((rdx) & (r15))) == 0); sf = ((u64)(((rdx) & (r15))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140178FE4(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (rcx & ~0xFFULL) | (u8)(2ULL);
    rdx = (u64)(u32)((u32)(r10));
    return rax;
}

u64 sub_140178FEA(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(r8);
    rax = (u64)(((rax) >> (0x34ULL)));
    zf = ((u64)(((rax) >> (0x34ULL))) == 0); sf = ((u64)(((rax) >> (0x34ULL))) >> (63)) & 1; cf = 0; of = 0;
    return rax;
}

u64 sub_140178FEE(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)((((u32)(rax)) >> (0x34ULL)));
    zf = ((u32)((((u32)(rax)) >> (0x34ULL))) == 0); sf = ((u32)((((u32)(rax)) >> (0x34ULL))) >> (31)) & 1; cf = 0; of = 0;
    rcx = (u64)(*(u16*)(rax + r15));
    return rax;
}

u64 sub_140178FF2(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rcx = (u64)(u32)(*(u16*)(rax + rdi));
    rcx = (u64)(u32)((((u32)((u32)(rcx)) >> ((3ULL) & 31)) | ((u32)((u32)(rcx)) << ((32 - ((3ULL) & 31)) & 31))));
    r9 = (u64)(u32)(rcx + rcx);
    return rax;
}

u64 sub_140179F60(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x58ULL)));
    zf = ((u8)((((u8)(rax)) & (0x58ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x58ULL))) >> (7)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_140179FC3;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rdx = (u64)(u32)(0x10bULL);
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rdx))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rdx))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rdx))); sf = ((u16)((((u16)(rax)) - ((u16)(rdx)))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)(0xfeffULL);
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_140179F8F;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_140179F96;
    rcx = (u64)(u32)(*(u16*)(rax + 0x14));
    rcx = (u64)(u32)((((u32)(rcx)) - ((u32)(r9))));
    zf = ((u32)((u32)(rcx)) == (u32)((u32)(r9))); cf = ((u32)((u32)(rcx)) < (u32)((u32)(r9))); sf = ((u32)((((u32)(rcx)) - ((u32)(r9)))) >> (31)) & 1; of = 0;
    r8 = (u64)(u32)((((u32)(r8)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(r8)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    return F_140179EFE_sub_140179F60(rcx, rdx, r8, r9);
    L_140179F8F:;
    rdx = (u64)(rcx + 0x108);
    L_140179F96:;
    r11 = (u64)(u32)(*(u16*)(rcx + 6));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_140179FC3;
    L_140179FA3:;
    r8 = (u64)(u32)(*(u16*)(rdx + 0xc));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_140179FB7;
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_140179FD0_sub_140179F60(rcx, rdx, r8, r9);
    L_140179FB7:;
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_140179FA3;
    L_140179FC3:;
    rax = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    return rax;
}

u64 sub_140179FD0(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(r10))));
    zf = ((u32)((((u32)(rax)) + ((u32)(r10)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(r10)))) >> (31)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + (rdi)));
    zf = ((u64)(((rax) + (rdi))) == 0); sf = ((u64)(((rax) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsi) = (u16)(rax);
    goto L_14017A084;
    rcx = (u64)(((rcx) + (4ULL)));
    zf = ((u64)(((rcx) + (4ULL))) == 0); sf = ((u64)(((rcx) + (4ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r12), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if ((!cf && !zf)) goto L_14017A084;
    rbx = (u64)(u32)(*(u16*)(rsi));
    rcx = (u64)(*(u16*)(rsp + 0x60));
    rbx = (u64)(u32)((((u32)(rbx)) + ((u32)(rcx))));
    zf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) == 0); sf = ((u32)((((u32)(rbx)) + ((u32)(rcx)))) >> (31)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x58) = (u16)(0x5a4dULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    r10 = (u64)(u32)((u32)(rbx));
    r10 = (u64)(u32)((((u32)(r10)) - ((u32)(rdi))));
    zf = ((u32)((u32)(r10)) == (u32)((u32)(rdi))); cf = ((u32)((u32)(r10)) < (u32)((u32)(rdi))); sf = ((u32)((((u32)(r10)) - ((u32)(rdi)))) >> (31)) & 1; of = 0;
    *(u16*)(rsi) = (u16)((u32)(rbx));
    { u16 _a = (u16)(*(u16*)(rdi)), _b = (u16)((u16)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 15) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 15) & 1; }
    if (!zf) goto L_14017A080;
    rcx = (u64)((long long)(short)(*(u16*)(rdi + 0x3c)));
    rcx = (u64)(((rcx) + (rdi)));
    zf = ((u64)(((rcx) + (rdi))) == 0); sf = ((u64)(((rcx) + (rdi))) >> (63)) & 1; cf = 0; of = 0;
    if (zf) goto L_14017A080;
    rdx = (u64)(u32)(*(u16*)(rcx));
    *(u16*)(rsp + 0x58) = (u16)(0x4550ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x58));
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rax)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (!zf) goto L_14017A080;
    rax = (u64)(u32)(*(u16*)(rcx + 0x18));
    rdx = (u64)(u32)(0x10bULL);
    rax = (rax & ~0xFFFFULL) | (u16)((((u16)(rax)) - ((u16)(rdx))));
    zf = ((u16)((u16)(rax)) == (u16)((u16)(rdx))); cf = ((u16)((u16)(rax)) < (u16)((u16)(rdx))); sf = ((u16)((((u16)(rax)) - ((u16)(rdx)))) >> (15)) & 1; of = 0;
    rdx = (u64)(u32)(0xfeffULL);
    { u16 _r = (u16)((u16)(rdx)) & (u16)((u16)(rax)); zf = (_r == 0); sf = (_r >> 15) & 1; cf = 0; of = 0; }
    if (zf) goto L_14017A048;
    rdx = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    goto L_14017A04F;
    L_14017A048:;
    rdx = (u64)(rcx + 0x108);
    L_14017A04F:;
    r11 = (u64)(u32)(*(u16*)(rcx + 6));
    r9 = (u64)(u32)(0); zf = 1; sf = 0; cf = 0; of = 0;
    { u32 _r = (u32)((u32)(r11)) & (u32)((u32)(r11)); zf = (_r == 0); sf = (_r >> 31) & 1; cf = 0; of = 0; }
    if (zf) goto L_14017A080;
    L_14017A060:;
    r8 = (u64)(u32)(*(u16*)(rdx + 0xc));
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(r8)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) goto L_14017A074;
    rcx = (u64)(u32)(*(u16*)(rdx + 8));
    rcx = (u64)(u32)((((u32)(rcx)) + ((u32)(r8))));
    zf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) == 0); sf = ((u32)((((u32)(rcx)) + ((u32)(r8)))) >> (31)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(r10)), _b = (u32)((u32)(rcx)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_14017A0D9_sub_140179FD0(rcx, rdx, r8, r9);
    L_14017A074:;
    rdx = (u64)(((rdx) + (0x28ULL)));
    zf = ((u64)(((rdx) + (0x28ULL))) == 0); sf = ((u64)(((rdx) + (0x28ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(u32)(((u32)(r9)) + 1); zf = ((u32)((u32)(r9)) == 0);
    { u32 _a = (u32)((u32)(r9)), _b = (u32)((u32)(r11)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if ((sf != of)) goto L_14017A060;
    L_14017A080:;
    rax = (u64)(u32)((u32)(rdi));
    *(u16*)(rsi) = (u16)((u32)(rax));
    L_14017A084:;
    rbp = (u64)(u32)(((u32)(rbp)) + 1); zf = ((u32)((u32)(rbp)) == 0);
    r14 = (u64)(((r14) + (2ULL)));
    zf = ((u64)(((r14) + (2ULL))) == 0); sf = ((u64)(((r14) + (2ULL))) >> (63)) & 1; cf = 0; of = 0;
    { u32 _a = (u32)((u32)(rbp)), _b = (u32)((u32)(r15)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    if (cf) return F_140179E60_sub_140179FD0(rcx, rdx, r8, r9);
    rsi = (u64)(*(u16*)(rsp + 0x68));
    rax = (u64)(u32)(*(u16*)(r13 + 4));
    rbx = (u64)(u32)(0xfeffULL);
    r13 = (u64)(((r13) + (rax)));
    zf = ((u64)(((r13) + (rax))) == 0); sf = ((u64)(((r13) + (rax))) >> (63)) & 1; cf = 0; of = 0;
    r10 = (u64)(u32)(0x10bULL);
    { u64 _a = (u64)(r13), _b = (u64)(rsi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_140179D90_sub_140179FD0(rcx, rdx, r8, r9);
    r14 = (u64)(*(u16*)(rsp + 0x10));
    rbp = (u64)(*(u16*)(rsp + 0x28));
    return rax;
}

u64 sub_14017A0BD(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    r15 = (u64)(*(u16*)(rsp + 8));
    rsi = (u64)(*(u16*)(rsp + 0x20));
    rbx = (u64)(*(u16*)(rsp + 0x30));
    r13 = (u64)(*(u16*)(rsp + 0x18));
    rsp = (u64)(((rsp) + (0x38ULL)));
    zf = ((u64)(((rsp) + (0x38ULL))) == 0); sf = ((u64)(((rsp) + (0x38ULL))) >> (63)) & 1; cf = 0; of = 0;
    r12 = (u64)(*(u64*)rsp); rsp += 8;
    rdi = (u64)(*(u64*)rsp); rsp += 8;
    return rax;
    rax = (u64)(u32)(*(u16*)(rdx + 0x14));
    rax = (u64)(u32)((((u32)(rax)) - ((u32)(r8))));
    zf = ((u32)((u32)(rax)) == (u32)((u32)(r8))); cf = ((u32)((u32)(rax)) < (u32)((u32)(r8))); sf = ((u32)((((u32)(rax)) - ((u32)(r8)))) >> (31)) & 1; of = 0;
    rax = (u64)(u32)((((u32)(rax)) + ((u32)(rbx))));
    zf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) == 0); sf = ((u32)((((u32)(rax)) + ((u32)(rbx)))) >> (31)) & 1; cf = 0; of = 0;
    return F_14017A082_sub_14017A0BD(rcx, rdx, r8, r9);
    return rax;
}

u64 sub_14017A17A(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    rax = (rax & ~0xFFULL) | (u8)((((u8)(rax)) & (0x70ULL)));
    zf = ((u8)((((u8)(rax)) & (0x70ULL))) == 0); sf = ((u8)((((u8)(rax)) & (0x70ULL))) >> (7)) & 1; cf = 0; of = 0;
    rax = (u64)(((rax) + ((u64)(long long)(-0x457LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0x457LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    rax = (u64)(((rax) + ((u64)(long long)(-0xc36LL))));
    zf = ((u64)(((rax) + ((u64)(long long)(-0xc36LL)))) == 0); sf = ((u64)(((rax) + ((u64)(long long)(-0xc36LL)))) >> (63)) & 1; cf = 0; of = 0;
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rax = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x70) = (u16)(rax);
    rsi = (u64)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x70) = (u16)(0x60ULL);
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    *(u16*)(rsp + 0x70) = (u16)((u32)(rax));
    rax = (u64)(u32)(*(u16*)(rsp + 0x70));
    rdi = (u64)(*(u16*)(rax));
    { u64 _r = (u64)(rdi) & (u64)(rdi); zf = (_r == 0); sf = (_r >> 63) & 1; cf = 0; of = 0; }
    if (zf) return F_14017A218_sub_14017A17A(rcx, rdx, r8, r9);
    rdi = (u64)(*(u16*)(rdi + 0x18));
    rdi = (u64)(((rdi) + (0x20ULL)));
    zf = ((u64)(((rdi) + (0x20ULL))) == 0); sf = ((u64)(((rdi) + (0x20ULL))) >> (63)) & 1; cf = 0; of = 0;
    r9 = (u64)(*(u16*)(rdi));
    { u64 _a = (u64)(r9), _b = (u64)(rdi), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (zf) return F_14017A218_sub_14017A17A(rcx, rdx, r8, r9);
    r8 = (u64)(u32)(*(u16*)(r9 + 0x48));
    r11 = (u64)(r9 - 0x10);
    return rax;
}

u64 sub_14017A4D1(u64 a1, u64 a2, u64 a3, u64 a4) {
    u8 stk[2048] = {}; u64 rsp = (u64)(stk + 1536);
    u64 rax = 0, rcx = a1, rdx = a2, r8 = a3, r9 = a4, rbx = 0, rbp = 0, rsi = 0, rdi = 0, r10 = 0, r11 = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0; u64 xmm[16] = {};
    bool zf = 0, sf = 0, cf = 0, of = 0;
    *(u8*)(rcx) = (u8)(((*(u8*)(rcx)) + ((u8)(rax))));
    zf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) == 0); sf = ((u8)(((*(u8*)(rcx)) + ((u8)(rax)))) >> (7)) & 1; cf = 0; of = 0;
    { u64 _a = (u64)(rcx), _b = (u64)(r8), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 63) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 63) & 1; }
    if (cf) return F_14017A4C0_sub_14017A4D1(rcx, rdx, r8, r9);
    { u32 _a = (u32)((u32)(rdx)), _b = (u32)((u32)(rbp)), _r = _a - _b; zf = (_r == 0); cf = (_a < _b); sf = (_r >> 31) & 1; of = (((_a ^ _b) & (_a ^ _r)) >> 31) & 1; }
    return rax;
}

} // namespace wow
